/*
 * XREFs of PnpDetermineResourceListSize
 * Callers:
 *     IoGetDeviceProperty
 *     IopChangeInterfaceType
 *     IopCombineCmResourceList
 *     IopCombineLegacyResources
 *     IopLegacyResourceAllocation
 *     IopQueryDeviceResources
 *     IopReportBootResources
 *     IoReportDetectedDevice
 *     PnpBuildCmResourceLists
 *     PnpCopyResourceList
 *     PnpRestoreResourcesInternal
 * Callees:
 *     <none>
 */

__int64 __fastcall PnpDetermineResourceListSize(PCM_RESOURCE_LIST a1)
{
  unsigned int i; // edx
  ULONG Count; // r8d
  CM_FULL_RESOURCE_DESCRIPTOR *List; // r9
  ULONG v5; // r11d
  CM_PARTIAL_RESOURCE_DESCRIPTOR *PartialDescriptors; // rcx
  unsigned int j; // r10d
  __int64 v8; // rax

  if ( a1 )
  {
    Count = a1->Count;
    List = a1->List;
    for ( i = 4; Count; --Count )
    {
      v5 = List->PartialResourceList.Count;
      PartialDescriptors = List->PartialResourceList.PartialDescriptors;
      for ( j = 16; v5; --v5 )
      {
        v8 = 20LL;
        if ( PartialDescriptors->Type == 5 )
        {
          v8 = PartialDescriptors->u.Generic.Start.LowPart + 20;
        }
        j += v8;
        PartialDescriptors = (CM_PARTIAL_RESOURCE_DESCRIPTOR *)((char *)PartialDescriptors + v8);
      }
      i += j;
      List = (CM_FULL_RESOURCE_DESCRIPTOR *)((char *)List + j);
    }
  }
  else
  {
    return 0;
  }
  return i;
}
