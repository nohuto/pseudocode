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

__int64 __fastcall PnpDetermineResourceListSize(int *a1)
{
  unsigned int i; // edx
  int v3; // r8d
  _DWORD *v4; // r9
  int v5; // r11d
  _DWORD *v6; // rcx
  unsigned int j; // r10d
  __int64 v8; // rax

  if ( a1 )
  {
    v3 = *a1;
    v4 = a1 + 1;
    for ( i = 4; v3; --v3 )
    {
      v5 = v4[3];
      v6 = v4 + 4;
      for ( j = 16; v5; --v5 )
      {
        v8 = 20LL;
        if ( *(_BYTE *)v6 == 5 )
        {
          v8 = (unsigned int)(v6[1] + 20);
        }
        j += v8;
        v6 = (_DWORD *)((char *)v6 + v8);
      }
      i += j;
      v4 = (_DWORD *)((char *)v4 + j);
    }
  }
  else
  {
    return 0;
  }
  return i;
}
