/*
 * XREFs of WPP_SF_SS @ 0x180200C60
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800695E0 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z @ 0x1800DB260 (-_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z.c)
 *     ?_RemoveCachedDriveInfo@CCDBurn@@CAXXZ @ 0x18014B874 (-_RemoveCachedDriveInfo@CCDBurn@@CAXXZ.c)
 *     ?CDBurn_SetMasteredBurn@@YAXHPEBG@Z @ 0x1801F2088 (-CDBurn_SetMasteredBurn@@YAXHPEBG@Z.c)
 *     ?_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z @ 0x1801FD7A8 (-_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z.c)
 *     ?_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z @ 0x1801FDD50 (-_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z.c)
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x1801FE7DC (-_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z.c)
 *     ?HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z @ 0x18026BD30 (-HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z.c)
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x180271990 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 *     ?TraceIDList@@YAXPEBGPEAU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x180364688 (-TraceIDList@@YAXPEBGPEAU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_SS(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4, _WORD *a5)
{
  __int64 v5; // r10
  __int64 v7; // rcx
  const wchar_t *v8; // rcx

  v5 = -1LL;
  if ( a5 && *a5 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a5[v7] );
  }
  v8 = L"<NULL>";
  if ( a4 && *a4 )
  {
    do
      ++v5;
    while ( a4[v5] );
  }
  if ( a4 )
  {
    if ( *a4 )
      v8 = a4;
  }
  else
  {
    v8 = L"NULL";
  }
  return EtwTraceMessage(a1, 43LL, a3, a2, v8);
}
