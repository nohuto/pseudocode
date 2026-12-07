/*
 * XREFs of MiMarkMdlComplete
 * Callers:
 *     MiReplaceRotateWithDemandZero
 * Callees:
 *     KeSetEvent
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiCanPfnOriginalPteBeLost
 *     MiGetSubsectionFromPte
 *     MiLocateLockedVadEvent
 *     MiSetSubsectionModified
 */

LONG __fastcall MiMarkMdlComplete(__int64 a1, __int64 a2)
{
  unsigned __int64 LockedVadEvent; // rax
  __int64 v3; // r8
  _QWORD *v4; // r12
  unsigned __int64 v5; // r14
  __int64 v6; // rsi
  unsigned __int8 CurrentIrql; // di
  unsigned int v8; // r15d
  __int64 v9; // rbx
  int v10; // ebp
  LONG result; // eax
  unsigned __int8 v12; // cl
  __int64 v13; // rax
  _DWORD *SubsectionFromPte; // rax
  unsigned int v15; // [rsp+60h] [rbp+8h] BYREF

  LockedVadEvent = MiLocateLockedVadEvent(a2, 8u);
  v4 = (_QWORD *)(v3 + 48);
  v5 = (unsigned __int64)*(unsigned int *)(v3 + 40) >> 12;
  v6 = *(_QWORD *)(LockedVadEvent + 24);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v8 = 0;
  if ( v5 )
  {
    while ( 1 )
    {
      v9 = 48LL * *v4 - 0x220000000000LL;
      v15 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v15);
        }
        while ( *(__int64 *)(v9 + 24) < 0 );
      }
      v10 = *(_DWORD *)(v9 + 32);
      if ( *(__int64 *)(v9 + 40) < 0 && (*(_QWORD *)(v9 + 16) & 0x400000000000400LL) == 0x400 )
      {
        SubsectionFromPte = (_DWORD *)MiGetSubsectionFromPte(*(_QWORD *)(v9 + 16));
        if ( (*(_DWORD *)(*(_QWORD *)SubsectionFromPte + 56LL) & 0x820) == 0x20 && (SubsectionFromPte[8] & 0x20000) == 0 )
        {
          KeBugCheckEx(0x1Au, 0x8840uLL, v9, 0LL, 1uLL);
        }
      }
      if ( *(__int64 *)(v9 + 40) < 0
        && (*(_DWORD *)(v9 + 16) & 0x400LL) != 0
        && (*(_QWORD *)(v9 + 24) & 0x4000000000000000LL) == 0 )
      {
        v13 = MiGetSubsectionFromPte(*(_QWORD *)(v9 + 16));
        if ( (*(_DWORD *)(*(_QWORD *)v13 + 56LL) & 0x20) == 0 && (*(_DWORD *)(v13 + 152) & 1) == 0 )
        {
          MiSetSubsectionModified((__int64 *)v13, 0);
        }
      }
      if ( (v10 & 0x80000) != 0
        && MiCanPfnOriginalPteBeLost(v9)
        && (v10 & 0x100000) == 0
        && (*(_DWORD *)(v9 + 16) & 8LL) != 0 )
      {
        *(_QWORD *)(v9 + 16) &= ~8uLL;
      }
      *(_DWORD *)(v9 + 32) = v10 | 0x100000;
      *(_DWORD *)(v9 + 32) &= ~0x200000u;
      *(_QWORD *)v9 = 0LL;
      _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (++v8 & 0x3F) == 0 && v8 != v5 )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
        v12 = KeGetCurrentIrql();
        if ( v12 != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(v12, 2);
        }
      }
      if ( v8 >= v5 )
      {
        break;
      }
      ++v4;
    }
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  *(_DWORD *)(v6 + 80) = -1073741670;
  *(_QWORD *)(v6 + 88) = 0LL;
  result = *(_DWORD *)(v6 + 176);
  if ( result > 1 )
  {
    return KeSetEvent((PRKEVENT)(v6 + 56), 0, 0);
  }
  return result;
}
