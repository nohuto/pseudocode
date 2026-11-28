/*
 * XREFs of wcscmp_0 @ 0x180165972
 * Callers:
 *     ?ConfigureVolumeStateDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@@Z @ 0x180210130 (-ConfigureVolumeStateDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@@Z.c)
 *     ?GetState@CRemoveMediaServerCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180238900 (-GetState@CRemoveMediaServerCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     EnumFunc @ 0x180497A10 (EnumFunc.c)
 *     IsMSHelpTopic @ 0x1804FC138 (IsMSHelpTopic.c)
 *     SHMapUrlToZoneEx @ 0x1804FC73C (SHMapUrlToZoneEx.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcscmp_0(const wchar_t *String1, const wchar_t *String2)
{
  return wcscmp(String1, String2);
}
