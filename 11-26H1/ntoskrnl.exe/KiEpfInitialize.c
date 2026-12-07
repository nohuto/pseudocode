/*
 * XREFs of KiEpfInitialize
 * Callers:
 *     KeInitSystem
 * Callees:
 *     ExAllocatePool2
 *     HvlSetupPhysicalFaultNotificationQueue
 *     KiEpfDrainCompletionQueue
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 KiEpfInitialize()
{
  __int64 result; // rax
  __int64 v1; // r8
  __int64 v2; // rdx
  __int64 v3; // rdx
  unsigned __int8 CurrentIrql; // bl
  int v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  result = HvlpFlags >> 20;
  v6 = 0LL;
  v5 = 0;
  if ( (HvlpFlags & 0x100000) != 0 )
  {
    result = (__int64)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x4A0uLL, 'HPeK');
    KiEpfHashTable = result;
    if ( result )
    {
      v1 = 0LL;
      do
      {
        v2 = v1++;
        v3 = result + 32 * v2;
        *(_QWORD *)(v3 + 8) = v3;
        *(_QWORD *)v3 = v3;
        *(_QWORD *)(v3 + 16) = 0LL;
        *(_DWORD *)(v3 + 24) = 0;
      }
      while ( v1 != 37 );
      LODWORD(KiEpfCompletionDpc) = 275;
      qword_140F160D8 = (__int64)KiEpfCompletionDpcRoutine;
      qword_140F160E0 = 0LL;
      qword_140F160F8 = 0LL;
      qword_140F160D0 = 0LL;
      result = HvlSetupPhysicalFaultNotificationQueue(&v6, &v5);
      if ( (int)result >= 0 )
      {
        KiEpfCompletionQueueSize = (unsigned int)(v5 - 16) >> 3;
        KiEpfCompletionQueue = v6;
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
        }
        KiEpfDrainCompletionQueue();
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        result = CurrentIrql;
        __writecr8(CurrentIrql);
      }
    }
  }
  return result;
}
