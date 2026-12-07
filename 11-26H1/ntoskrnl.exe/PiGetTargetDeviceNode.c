/*
 * XREFs of PiGetTargetDeviceNode
 * Callers:
 *     PiCheckRemovalPreconditions
 *     PiProcessQueryRemoveNoFdo
 *     PnpRecordBlackboxPnpEventInformation
 * Callees:
 *     <none>
 */

__int64 __fastcall PiGetTargetDeviceNode(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 160);
  if ( result )
  {
    return *(_QWORD *)(*(_QWORD *)(result + 312) + 40LL);
  }
  return result;
}
