/*
 * XREFs of WmipFreeTraceDeviceList
 * Callers:
 *     WmipBuildTraceDeviceList
 *     WmiSetNetworkNotify
 *     WmiTraceRundownNotify
 * Callees:
 *     ExFreePoolWithTag
 *     WmipUnreferenceRegEntry
 */

void __fastcall WmipFreeTraceDeviceList(_QWORD *P, unsigned int a2)
{
  unsigned int i; // ebx

  for ( i = 0; i < a2; ++i )
  {
    WmipUnreferenceRegEntry(P[2 * i]);
  }
  ExFreePoolWithTag(P, 'pimW');
}
