/*
 * XREFs of ?UnstashPendingShow@CSingleViewShellExperience@@AEAA?AW4ShowOptions@1@XZ @ 0x18006EA8C
 * Callers:
 *     ?OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@34567@@Z @ 0x18006CBE0 (-OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AEAAJPEAUIClientWindowSta.c)
 *     ?OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x18006EBF0 (-OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChang.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSingleViewShellExperience::UnstashPendingShow(__int64 a1)
{
  unsigned int v1; // edx

  v1 = (*(_BYTE *)(a1 + 76) & 1) != 0;
  if ( (*(_BYTE *)(a1 + 76) & 2) != 0 )
    v1 |= 2u;
  if ( (*(_BYTE *)(a1 + 76) & 4) != 0 )
    v1 |= 4u;
  return v1;
}
