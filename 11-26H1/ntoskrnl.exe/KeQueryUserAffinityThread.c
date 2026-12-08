/*
 * XREFs of KeQueryUserAffinityThread
 * Callers:
 *     NtQueryInformationThread
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KeQueryUserAffinityThread(PETHREAD a1, struct _KAFFINITY_EX *a2)
{
  unsigned __int8 CurrentIrql; // bl
  __int64 result; // rax
  _KSCHEDULING_GROUP_POLICY v6; // [rsp+30h] [rbp+8h] BYREF

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v6.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->ThreadLock, 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v6);
    }
    while ( a1->ThreadLock );
  }
  RtlpCopyAffinityEx(a2, a2->Size, a1->UserAffinity);
  a1->ThreadLock = 0LL;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
