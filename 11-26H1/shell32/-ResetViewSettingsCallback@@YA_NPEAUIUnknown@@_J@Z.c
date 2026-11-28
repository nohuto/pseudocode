/*
 * XREFs of ?ResetViewSettingsCallback@@YA_NPEAUIUnknown@@_J@Z @ 0x18051F2C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnRestoreDefault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803687E0 (-_OnRestoreDefault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 */

char __fastcall ResetViewSettingsCallback(struct IUnknown *a1)
{
  _OnRestoreDefault(a1, 0LL, 0LL);
  return 1;
}
