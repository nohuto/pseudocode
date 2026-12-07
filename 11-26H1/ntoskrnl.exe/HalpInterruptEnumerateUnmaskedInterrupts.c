/*
 * XREFs of HalpInterruptEnumerateUnmaskedInterrupts
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpAcquireHighLevelLock
 *     HalpInterruptEnumerateUnmaskedSecondaryInterrupts
 *     HalpReleaseHighLevelLock
 *     memset_0
 */

__int64 __fastcall HalpInterruptEnumerateUnmaskedInterrupts(__int64 a1, __int64 a2, _WORD *a3)
{
  unsigned int v5; // eax
  unsigned int v6; // r14d
  char v7; // si
  unsigned __int8 v8; // al
  ULONG_PTR *v9; // r15
  ULONG_PTR *v10; // r9
  ULONG_PTR *v11; // r12
  ULONG_PTR i; // rbx
  ULONG_PTR v13; // rax
  int v14; // ebp
  __int64 v15; // r8
  __int64 v16; // rcx
  ULONG_PTR v18; // [rsp+20h] [rbp-48h]
  unsigned __int8 v20; // [rsp+80h] [rbp+18h]
  ULONG_PTR *v21; // [rsp+88h] [rbp+20h]

  if ( *a3 && (v5 = (unsigned __int16)a3[1], v5 >= 0x20) )
  {
    memset_0(a3, 0, v5 - 4);
    v6 = 0;
    v7 = 1;
    v8 = HalpAcquireHighLevelLock(&HalpInterruptLock);
    v9 = (ULONG_PTR *)HalpRegisteredInterruptControllers;
    v20 = v8;
    while ( v9 != &HalpRegisteredInterruptControllers )
    {
      v10 = v9;
      v21 = v9;
      v9 = (ULONG_PTR *)*v9;
      v11 = v10 + 33;
      for ( i = v10[33]; (ULONG_PTR *)i != v11; i = v13 )
      {
        v13 = *(_QWORD *)i;
        v18 = *(_QWORD *)i;
        if ( *(_DWORD *)(i + 28) != -1 )
        {
          v14 = *(_DWORD *)(i + 20);
          if ( v14 < *(_DWORD *)(i + 24) )
          {
            do
            {
              v15 = *(_QWORD *)(i + 40);
              v16 = (unsigned int)(v14 - *(_DWORD *)(i + 20));
              if ( (*(_DWORD *)(v15 + 56 * v16 + 12) & 1) != 0 )
              {
                *((_DWORD *)a3 + 4) = *(_DWORD *)(i + 28) + v16;
                a3[2] = 0;
                *((_DWORD *)a3 + 2) = *(_DWORD *)(v15 + 56 * v16 + 8);
                *((_DWORD *)a3 + 3) = *(_DWORD *)(v15 + 56 * v16);
                *((_QWORD *)a3 + 3) = v10[46];
                v7 = guard_dispatch_icall_no_overrides(a2, a3);
                if ( !v7 )
                {
                  goto LABEL_16;
                }
                v10 = v21;
              }
              ++v14;
            }
            while ( v14 < *(_DWORD *)(i + 24) );
            v13 = v18;
          }
        }
      }
    }
LABEL_16:
    HalpReleaseHighLevelLock(&HalpInterruptLock, v20);
    if ( v7 && SecondaryIcServicesEnabled )
    {
      return (unsigned int)HalpInterruptEnumerateUnmaskedSecondaryInterrupts(a1, a2, (__int64)a3);
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v6;
}
