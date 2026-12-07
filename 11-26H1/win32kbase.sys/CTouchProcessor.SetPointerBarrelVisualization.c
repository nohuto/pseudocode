/*
 * XREFs of ?SetPointerBarrelVisualization@CTouchProcessor@@QEAAXGH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInpLockGuardExclusiveIfNeeded@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??1CInpLockGuardExclusiveIfNeeded@@QEAA@XZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::SetPointerBarrelVisualization(PERESOURCE *this, __int16 a2, __int16 a3)
{
  PERESOURCE i; // rcx
  PERESOURCE *v7[8]; // [rsp+20h] [rbp-48h] BYREF

  CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded((CInpLockGuardExclusiveIfNeeded *)v7, this + 4, 0LL);
  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8624);
  }
  for ( i = this[10]; i != (PERESOURCE)(this + 10); i = (PERESOURCE)i->SystemResourcesList.Flink )
  {
    if ( LOWORD(i->OwnerTable) == a2 )
    {
      i[2].NumberOfExclusiveWaiters = (a3 << 11) & 0x800 ^ (i[2].NumberOfExclusiveWaiters & 0xFFFFE7FF | 0x1000);
      break;
    }
  }
  CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v7);
}
