/*
 * XREFs of MiAgePte
 * Callers:
 *     <none>
 * Callees:
 *     MiAcquirePrcbAgeTrimLists
 *     MiAgePteWorker
 *     MiDemoteCombinedPte
 *     MiGetPagePrivilege
 *     MiLockWorkingSetCoreExclusive
 *     MiPeriodicGoodCitizen
 *     MiPteHasShadow
 *     MiUnlockWorkingSetCoreExclusive
 */

__int64 __fastcall MiAgePte(__int64 a1, unsigned __int64 a2, int a3)
{
  int *v3; // r12
  __int64 v5; // r9
  unsigned __int64 v6; // rax
  __int64 v7; // r15
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r14
  __int64 v10; // r10
  _QWORD *v11; // rdx
  unsigned __int64 v12; // rbx
  _QWORD *v13; // rbp
  __int64 v14; // r8
  unsigned __int64 v15; // rsi
  char v16; // dl
  char v17; // cl
  _KPROCESS *Process; // rcx
  unsigned __int64 KernelWaitTime; // rdx
  __int64 v20; // rcx
  int PagePrivilege; // eax
  _DWORD *v22; // rcx
  int v23; // eax
  unsigned __int64 v24; // rdx
  bool v25; // zf
  int v26; // ecx
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 result; // rax
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // r14
  unsigned __int64 v32; // r14
  __int64 v33; // rcx
  __int64 v34; // rsi
  unsigned int *v35; // rbx
  __int64 v36; // rbx
  __int64 v37; // rcx
  unsigned __int64 v38; // rcx
  unsigned __int64 v39; // rbp
  unsigned int v40; // ebx
  int v41; // esi
  __int64 v42; // r15
  int v43; // eax
  _KPROCESS *v44; // rax
  unsigned __int64 v45; // rcx
  __int64 v46; // r8
  char v47; // al
  __int64 v48; // rcx
  unsigned __int64 v49; // rcx
  _QWORD *v50; // rcx
  __int64 v51; // [rsp+38h] [rbp-50h]
  __int64 v52; // [rsp+48h] [rbp-40h]
  int v55; // [rsp+A8h] [rbp+20h]

  v3 = *(int **)(a1 + 184);
  v5 = *(_QWORD *)(a1 + 32);
  v6 = a2;
  v7 = a1;
  v51 = v5;
  v8 = a2;
  if ( *((_BYTE *)v3 + 6) )
  {
    *((_BYTE *)v3 + 6) = 0;
    v52 = *(_QWORD *)(v5 + 16);
    v30 = *(_QWORD *)(v52 + 32);
    v31 = *(_QWORD *)(v5 + 152);
    if ( v31 <= v30 )
    {
      return 4LL;
    }
    v32 = v31 - v30;
    v33 = 24LL;
    v34 = (unsigned int)v3[3];
    if ( (*v3 & 2) == 0 )
    {
      v33 = 28LL;
    }
    v35 = (unsigned int *)(v33 + *(_QWORD *)(v5 + 16));
    MiLockWorkingSetCoreExclusive(v5);
    v36 = *v35;
    MiUnlockWorkingSetCoreExclusive(v51);
    v37 = 0LL;
    if ( v36 + v32 >= v32 )
    {
      v37 = (unsigned int)v36;
    }
    v38 = v34 * (v32 + v37) / 0x3E8;
    v39 = v38 <= v32 ? v38 : v32 * (unsigned int)v34 / 0x3E8;
    v40 = v3[3];
    v41 = *v3;
    v42 = *(_QWORD *)(v51 + 16);
    MiLockWorkingSetCoreExclusive(v51);
    if ( (v41 & 2) != 0 )
    {
      *(_DWORD *)(v42 + 24) = (v32 + *(unsigned int *)(v42 + 24)) % v40;
    }
    else
    {
      *(_DWORD *)(v42 + 28) = (v32 + *(unsigned int *)(v42 + 28)) % v40;
    }
    MiUnlockWorkingSetCoreExclusive(v51);
    *((_QWORD *)v3 + 6) = v39;
    if ( *((_QWORD *)v3 + 5) >= v39 )
    {
      return 4LL;
    }
    v7 = a1;
    v5 = v51;
    v6 = a2;
  }
  else
  {
    v52 = *(_QWORD *)(v5 + 16);
  }
  v55 = *v3 & 2;
  if ( a3 || (v9 = *(_QWORD *)(v7 + 128), v6 = v6 & 0xFFFFFFFFFFFFF000uLL | 0xFF8, v9 > v6) )
  {
    v9 = v6;
  }
  v10 = 0LL;
  while ( 2 )
  {
    v11 = (_QWORD *)(v5 + 176);
    while ( 1 )
    {
      if ( v8 > v9 )
      {
        goto LABEL_59;
      }
      v12 = *(_QWORD *)v8;
      if ( v8 >= 0xFFFFF6FB7DBED000uLL
        && v8 <= 0xFFFFF6FB7DBED7F8uLL
        && (v12 & 1) != 0
        && ((v12 & 0x20) == 0 || (v12 & 0x42) == 0)
        && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
      {
        Process = KeGetCurrentThread()->ApcState.Process;
        if ( Process->AddressPolicy != 1 )
        {
          if ( Process )
          {
            KernelWaitTime = Process[2].KernelWaitTime;
            if ( KernelWaitTime )
            {
              v20 = *(_QWORD *)(KernelWaitTime + 8 * ((v8 >> 3) & 0x1FF));
              if ( (v20 & 0x20) != 0 )
              {
                v12 |= 0x20uLL;
              }
              if ( (v20 & 0x42) != 0 )
              {
                v12 |= 0x42uLL;
              }
            }
            v11 = (_QWORD *)(v5 + 176);
          }
        }
      }
      if ( (v12 & 1) == 0 )
      {
        goto LABEL_23;
      }
      if ( a3 || (v12 & 0x800000000000000LL) == 0 )
      {
        break;
      }
      v8 += 8LL;
    }
    ++*((_QWORD *)v3 + 5);
    v13 = (_QWORD *)(48 * ((v12 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL);
    if ( a3 )
    {
      if ( (v13[3] & 0x3FFFFFFFFFFFFFFFLL) != 1 )
      {
        goto LABEL_58;
      }
      v23 = *(_DWORD *)(v5 + 184);
      if ( v8 == 0xFFFFF6FB7DBEDF68uLL )
      {
        v47 = v23 & 0xF;
        if ( v47 )
        {
          if ( v47 == 7 )
          {
            v25 = unk_140E2ECE0 == 0LL;
          }
          else
          {
            v50 = &unk_140E2ECF0;
            if ( v47 == 5 )
            {
              v50 = &unk_140E2ECD8;
            }
            v25 = *v50 == 0LL;
          }
        }
        else
        {
          v25 = *v11 == 0LL;
        }
      }
      else if ( (v23 & 0xF) != 0
             || v8 < 0xFFFFF6FB7DBED000uLL
             || v8 > 0xFFFFF6FB7DBEDFFFuLL
             || (v48 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count) == 0 )
      {
        if ( (*(_DWORD *)(v5 + 184) & 0xF) != 0 && v8 >= 0xFFFFF6FB7DBED000uLL && v8 <= 0xFFFFF6FB7DBEDFFFuLL )
        {
          v25 = (((unsigned int)dword_140E2E02C[(unsigned __int64)(2
                                                                 * (unsigned int)((__int64)(v8 + 0x90482413000LL) >> 3)) >> 5] >> ((2 * ((__int64)(v8 + 0x90482413000LL) >> 3)) & 0x1F)) & 1) == 0;
        }
        else
        {
          v24 = *(_QWORD *)v8;
          if ( v8 >= 0xFFFFF6FB7DBED000uLL
            && v8 <= 0xFFFFF6FB7DBED7F8uLL
            && (v24 & 1) != 0
            && ((v24 & 0x20) == 0 || (v24 & 0x42) == 0) )
          {
            v44 = MiPteHasShadow();
            if ( v44 )
            {
              v45 = v44[2].KernelWaitTime;
              if ( v45 )
              {
                v46 = *(_QWORD *)(v45 + 8 * ((v8 >> 3) & 0x1FF));
                if ( (v46 & 0x20) != 0 )
                {
                  v24 |= 0x20uLL;
                }
                if ( (v46 & 0x42) != 0 )
                {
                  v24 |= 0x42uLL;
                }
              }
            }
          }
          v25 = (v24 & 0x1000000000000000LL) == 0;
        }
      }
      else
      {
        v25 = *(_DWORD *)(v48 + 4 * ((v8 >> 3) & 0x1FF)) == 0;
      }
      if ( !v25 )
      {
LABEL_58:
        v8 += 8LL;
LABEL_59:
        v26 = 0;
        goto LABEL_60;
      }
    }
    v14 = v13[1];
    v15 = (__int64)((v8 << 25) - v10) >> 16;
    if ( v14 > 0 && (v13[5] & 0x10000000000LL) == 0 )
    {
      v43 = MiDemoteCombinedPte(v5, v8, v14 | 0x8000000000000000uLL);
      v5 = v51;
      if ( v43 )
      {
        v12 = *(_QWORD *)v8;
      }
    }
    if ( (v12 & 0x20) == 0 || !*((_QWORD *)v3 + 9) )
    {
      goto LABEL_15;
    }
    if ( (*(_DWORD *)(v5 + 184) & 0xF) != 0 )
    {
      if ( (MiGetPagePrivilege(48 * ((v12 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 2, 0LL) & 0x41) == 0 )
      {
        goto LABEL_16;
      }
      v5 = v51;
    }
    else
    {
      if ( v15 >= 0x7FFFFFFF0000LL )
      {
        goto LABEL_15;
      }
      if ( !*(_QWORD *)(v5 + 624) )
      {
        PagePrivilege = MiGetPagePrivilege(48 * ((v12 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 2, 0LL);
        if ( !PagePrivilege )
        {
          goto LABEL_16;
        }
        v5 = v51;
        if ( (*(_BYTE *)(v51 - 656) & 1) != 0 || (PagePrivilege & 8) == 0 )
        {
          goto LABEL_45;
        }
LABEL_15:
        v16 = 0;
        if ( (v12 & 0x20) == 0 )
        {
LABEL_17:
          v17 = v16 | 2;
          if ( (*(_BYTE *)v3 & 3) == 0 )
          {
            v17 = v16;
          }
          MiAgePteWorker(v7, v8, v15, (unsigned __int64)v13, v3, v17);
          goto LABEL_20;
        }
LABEL_16:
        v16 = 1;
        goto LABEL_17;
      }
    }
LABEL_45:
    if ( *((_QWORD *)v3 + 9) == 1LL )
    {
      MiAcquirePrcbAgeTrimLists(v5, (__int64 **)v3 + 7);
    }
    v22 = (_DWORD *)*((_QWORD *)v3 + 9);
    *(_QWORD *)&v22[2 * (*v22)++ + 2] = v15 & 0xFFFFFFFFFFFFF000uLL;
LABEL_20:
    if ( (v3[10] & 0x7F) != 0 || !MiPeriodicGoodCitizen((int *)v7, v8, 1) )
    {
      v10 = 0LL;
      if ( *((_QWORD *)v3 + 5) < *((_QWORD *)v3 + 6) )
      {
        v5 = v51;
LABEL_23:
        v8 += 8LL;
        continue;
      }
      goto LABEL_58;
    }
    break;
  }
  v10 = 0LL;
  v26 = 1;
  v8 += 8LL;
LABEL_60:
  v27 = (unsigned int)((__int64)(v8 - a2) >> 3) - 1;
  *(_QWORD *)(v7 + 160) += v27;
  *(_DWORD *)(v7 + 12) = v27;
  if ( v26 )
  {
    *(_QWORD *)(v7 + 160) |= *(unsigned __int8 *)(v7 + 8);
  }
  if ( a3 )
  {
    v8 = (__int64)(((v8 - 8) << 25) - v10 + 0x10000000) >> 16;
    if ( (unsigned __int64)((__int64)((v8 << 25) - v10) >> 16) >= 0xFFFFF68000000000uLL )
    {
      do
      {
        v49 = (__int64)((v8 << 25) - v10) >> 16;
        if ( v49 > 0xFFFFF6FFFFFFFFFFuLL )
        {
          break;
        }
        v8 = (__int64)((v8 << 25) - v10) >> 16;
      }
      while ( (unsigned __int64)((__int64)((v49 << 25) - v10) >> 16) >= 0xFFFFF68000000000uLL );
    }
  }
  v28 = 16LL;
  if ( !v55 )
  {
    v28 = 8LL;
  }
  *(_QWORD *)(v28 + v52) = v8;
  result = 0LL;
  if ( *((_QWORD *)v3 + 5) >= *((_QWORD *)v3 + 6) )
  {
    return 4LL;
  }
  return result;
}
