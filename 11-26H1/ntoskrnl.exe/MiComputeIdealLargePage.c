/*
 * XREFs of MiComputeIdealLargePage
 * Callers:
 *     MiCreateLargePfnList
 * Callees:
 *     MiGetVadPte
 *     MiLockLowestValidPageTableEx
 *     MiLockWorkingSetShared
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 */

char __fastcall MiComputeIdealLargePage(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, __int64 a4)
{
  unsigned int v4; // r10d
  unsigned __int64 v6; // rax
  unsigned __int64 v8; // r14
  _KPROCESS *Process; // rbp
  unsigned __int64 VadPte; // rdi
  __int64 v11; // r11
  unsigned __int64 v12; // r12
  unsigned __int64 v13; // r13
  __int64 v14; // r11
  __int64 p_Blink; // rbp
  __int64 v16; // rbx
  volatile signed __int64 *v17; // r9
  __int64 v18; // r8
  _QWORD *v19; // rcx
  unsigned __int64 *i; // rcx
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rbx
  __int64 v24; // rdx
  int v26; // [rsp+20h] [rbp-68h]
  unsigned __int64 v27; // [rsp+28h] [rbp-60h]
  unsigned __int64 v28; // [rsp+30h] [rbp-58h]
  unsigned __int64 v29[10]; // [rsp+38h] [rbp-50h] BYREF
  char v30; // [rsp+90h] [rbp+8h]

  v4 = *(_DWORD *)(a1 + 48);
  v6 = (v4 >> 17) & 3;
  v8 = MiVadPageSizes[v6];
  if ( v8 >= 0x10 )
  {
    LOBYTE(v6) = v4 & 0x1C;
    if ( (v4 & 0x1C) == 8 || (v4 & 0x200000) != 0 )
    {
      v26 = MiVadPageIndices[(v4 >> 17) & 3];
      Process = KeGetCurrentThread()->ApcState.Process;
      VadPte = MiGetVadPte(a1, a2);
      v12 = v8;
      if ( v8 == 16 )
      {
        v12 = 1LL;
      }
      v13 = v12 * (512LL - (((unsigned int)VadPte >> 3) & 0x1FF));
      v27 = MiGetVadPte(
              v11,
              (*(unsigned int *)(v11 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v11 + 32) << 32)) << 12);
      v6 = MiGetVadPte(
             v14,
             (((*(unsigned int *)(v14 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v14 + 33) << 32)) << 12) | 0xFFF)
           + 1);
      v28 = v6;
      if ( VadPte != v27 || a3 < v13 )
      {
        p_Blink = (__int64)&Process[2].ReadyListHead.Blink;
        v16 = -1LL;
        v30 = MiLockWorkingSetShared(p_Blink);
        v17 = MiLockLowestValidPageTableEx(p_Blink, VadPte, v29, 0);
        if ( v17 == (volatile signed __int64 *)(((VadPte >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) )
        {
          v18 = 128LL;
          v19 = (_QWORD *)VadPte;
          if ( v8 != 16 )
          {
            v18 = 8LL;
          }
          while ( ((unsigned __int16)v19 & 0xFFF) != 0 && v19 != (_QWORD *)v27 )
          {
            v19 = (_QWORD *)((char *)v19 - v18);
            if ( (*v19 & 1) != 0 )
            {
              v16 = ((*v19 >> 12) & 0xFFFFFFFFFFLL) + v12 * ((__int64)(VadPte - (_QWORD)v19) >> 3);
              if ( v16 != -1 )
              {
                goto LABEL_24;
              }
              break;
            }
          }
          if ( a3 < v13 )
          {
            for ( i = (unsigned __int64 *)(VadPte + 8 * (a3 / v12));
                  ((unsigned __int16)i & 0xFFF) != 0 && (unsigned __int64)i < v28;
                  i = (unsigned __int64 *)((char *)i + v18) )
            {
              v21 = *i;
              if ( (*i & 1) != 0 )
              {
                v22 = v12 * ((__int64)((__int64)i - VadPte) >> 3);
                v23 = (v21 >> 12) & 0xFFFFFFFFFFLL;
                if ( v23 < v22 )
                {
                  v16 = -1LL;
                }
                else
                {
                  v16 = v23 - v22;
                }
                break;
              }
            }
          }
        }
LABEL_24:
        MiUnlockPageTableInternal(p_Blink, (unsigned __int64)v17);
        LOBYTE(v24) = v30;
        LOBYTE(v6) = MiUnlockWorkingSetShared(p_Blink, v24);
        if ( v16 != -1 )
        {
          LOBYTE(v6) = v26;
          *(_DWORD *)(a4 + 48) = v26;
          *(_QWORD *)(a4 + 40) = v16;
        }
      }
    }
  }
  return v6;
}
