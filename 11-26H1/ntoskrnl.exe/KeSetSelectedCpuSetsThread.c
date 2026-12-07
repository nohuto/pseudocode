/*
 * XREFs of KeSetSelectedCpuSetsThread
 * Callers:
 *     NtSetInformationThread
 * Callees:
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeYieldProcessorEx
 *     KiAcquireProcessLockShared
 *     KiProcessDeferredReadyList
 *     KiUpdateThreadCpuSets
 *     KiValidateCpuSetMasks
 *     KiWriteCpuSetMasks
 */

__int64 __fastcall KeSetSelectedCpuSetsThread(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 result; // rax
  bool v7; // zf
  _QWORD *v8; // rdi
  __int64 v9; // rbp
  unsigned int v10; // esi
  unsigned int v11; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v12[8]; // [rsp+28h] [rbp-40h] BYREF
  unsigned __int8 v13; // [rsp+88h] [rbp+20h] BYREF

  v13 = 0;
  v12[0] = 0LL;
  result = KiValidateCpuSetMasks(a3, a2);
  if ( (int)result >= 0 )
  {
    v7 = (*(_DWORD *)(a1 + 1440) & 0x20000) == 0;
    v8 = (_QWORD *)(a1 + 1680);
    v9 = *(_QWORD *)(a1 + 544);
    v12[0] = 0LL;
    if ( v7 )
    {
      v10 = 1;
    }
    else
    {
      v10 = (unsigned __int16)KiMaximumGroups;
      v8 = (_QWORD *)*v8;
    }
    KiAcquireProcessLockShared(v9, &v13);
    v11 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v11);
      }
      while ( *(_QWORD *)(a1 + 64) );
    }
    KiWriteCpuSetMasks((__int64)v8, v10, a3, a2);
    KiUpdateThreadCpuSets(a1, (__int64 *)v12);
    ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v9 + 64));
    KiProcessDeferredReadyList(KeGetCurrentPrcb(), v12, v13);
    return 0LL;
  }
  return result;
}
