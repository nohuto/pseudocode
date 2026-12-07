/*
 * XREFs of ?CheckFreeOnDeparture@CTouchProcessor@@AEAAXG@Z
 * Callers:
 *     ?CleanupManipulationThreadData@CTouchProcessor@@QEAAXXZ
 *     ?SetManipulationInputTarget@CTouchProcessor@@QEAAHIIPEAIPEAXPEAUTELEMETRY_POINTER_FRAME_TIMES@@H@Z
 * Callees:
 *     ?FreeNode@CTouchProcessor@@AEAAXPEAUCInputPointerNode@@@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::CheckFreeOnDeparture(PERESOURCE *this, __int16 a2)
{
  PERESOURCE i; // rdx

  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8624);
  }
  for ( i = this[8]; i != (PERESOURCE)(this + 8); i = (PERESOURCE)i->SystemResourcesList.Flink )
  {
    if ( LOWORD(i->SharedWaiters) == a2 )
    {
      if ( i->OwnerEntry.EntryCounts.Value == 3
        && (OWNER_ENTRY *)i[2].OwnerEntry.OwnerThread == &i[2].OwnerEntry
        && !HIDWORD(i->SharedWaiters) )
      {
        CTouchProcessor::FreeNode(this, (struct CInputPointerNode *)i);
      }
      return;
    }
  }
}
