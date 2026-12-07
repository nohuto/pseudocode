/*
 * XREFs of HalPerformEndOfInterrupt
 * Callers:
 *     KiApcInterruptDispatchTrap
 *     KiChainedDispatch
 *     KiDpcInterruptDispatchTrap
 *     KiHvInterruptDispatch
 *     KiInterruptDispatch
 *     KiInterruptDispatchNoLock
 *     KiInterruptDispatchNoLockNoEtw
 *     KiIpiInterruptDispatchTrap
 *     KiIsrLinkageDispatchTrap
 *     KiSwInterruptDispatchTrap
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpInterruptFindLinesForGsiRange
 *     HalpInterruptLookupController
 *     HalpInterruptSetLineStateInternal
 *     HalpReleaseHighLevelLock
 *     KeAcquireSpinLockAtDpcLevel
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall HalPerformEndOfInterrupt(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rax
  ULONG_PTR *v4; // r11
  unsigned int v5; // edi
  unsigned int v6; // esi
  ULONG_PTR *v7; // rcx
  ULONG_PTR *v8; // r8
  ULONG_PTR *v9; // r10
  unsigned int v10; // edx
  unsigned int v11; // r8d
  int v12; // edx
  ULONG_PTR v13; // rcx
  _DWORD *v14; // r14
  bool v15; // zf
  ULONG_PTR v16; // rsi
  unsigned __int8 CurrentIrql; // di
  _DWORD *v18; // rbx
  __int64 v19; // [rsp+50h] [rbp+8h] BYREF

  if ( a1 && *(_BYTE *)(a1 + 101) )
  {
    v3 = *(_QWORD *)(a1 + 160);
    v4 = (ULONG_PTR *)HalpRegisteredInterruptControllers;
    v19 = 0LL;
    v5 = *(_DWORD *)(v3 + 64);
    v6 = v5 + 1;
    while ( v4 != &HalpRegisteredInterruptControllers )
    {
      v7 = (ULONG_PTR *)v4[33];
      while ( v7 != v4 + 33 )
      {
        v8 = v7;
        v9 = v7;
        v7 = (ULONG_PTR *)*v7;
        v10 = *((_DWORD *)v8 + 7);
        if ( v10 != -1 )
        {
          if ( v10 >= v5 && v10 < v6 )
          {
            goto LABEL_15;
          }
          v11 = *((_DWORD *)v8 + 6) + ~*((_DWORD *)v8 + 5) + v10;
          if ( v11 < v6 && v11 >= v5 )
          {
            goto LABEL_15;
          }
          if ( v11 >= v6 && v10 < v5 )
          {
            goto LABEL_15;
          }
        }
      }
      v4 = (ULONG_PTR *)*v4;
    }
    v9 = 0LL;
LABEL_15:
    v12 = *((_DWORD *)v9 + 4);
    v13 = HalpRegisteredInterruptControllers;
    LODWORD(v19) = v12;
    HIDWORD(v19) = v5 + *((_DWORD *)v9 + 5) - *((_DWORD *)v9 + 7);
    v14 = (_DWORD *)(v9[5] + 56LL * (v5 - *((_DWORD *)v9 + 7)));
    while ( (ULONG_PTR *)v13 != &HalpRegisteredInterruptControllers )
    {
      v15 = *(_DWORD *)(v13 + 256) == v12;
      v16 = v13;
      v13 = *(_QWORD *)v13;
      if ( v15 )
      {
        goto LABEL_18;
      }
    }
    v16 = 0LL;
LABEL_18:
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v12) = 15;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v12);
    }
    KeAcquireSpinLockAtDpcLevel(&HalpInterruptLock);
    if ( *v14 == 1 )
    {
      *v14 = 2;
    }
    else if ( *v14 == 2 )
    {
      *v14 = 1;
    }
    if ( (int)HalpInterruptSetLineStateInternal(v16, (__int64)&v19, (__int64)v14) < 0 )
    {
      KeBugCheckEx(0x5Cu, 0x205uLL, *(int *)(v16 + 240), v16, SHIDWORD(v19));
    }
    HalpReleaseHighLevelLock(&HalpInterruptLock, CurrentIrql);
  }
  result = guard_dispatch_icall_no_overrides(a1);
  if ( HalpInterruptDirectedEoiModeEnabled )
  {
    if ( a1 )
    {
      if ( !*(_DWORD *)(a1 + 108) )
      {
        v18 = *(_DWORD **)(a1 + 160);
        if ( v18 )
        {
          if ( !v18[2] )
          {
            result = (__int64)HalpInterruptFindLinesForGsiRange(v18[16], v18[16] + 1);
            if ( result )
            {
              result = HalpInterruptLookupController(*(_DWORD *)(result + 16));
              if ( (*(_DWORD *)(result + 244) & 0x400) != 0 )
              {
                return guard_dispatch_icall_no_overrides(
                         *(_QWORD *)(result + 16),
                         (unsigned int)v18[3],
                         v18[12] & 0x3FFFFFFF);
              }
            }
          }
        }
      }
    }
  }
  return result;
}
