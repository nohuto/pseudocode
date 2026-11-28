/*
 * XREFs of GetAppPathFromLink @ 0x18014DB30
 * Callers:
 *     GetSqmableFileName @ 0x18021E310 (GetSqmableFileName.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z @ 0x18014DBEC (-GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall GetAppPathFromLink(struct IShellItem *a1, unsigned __int16 *a2, int a3)
{
  int AppPathFromShortcut; // esi
  struct IShellLinkW *v8; // [rsp+30h] [rbp-28h] BYREF

  AppPathFromShortcut = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, struct IShellLinkW **))a1->lpVtbl->BindToHandler)(
                          a1,
                          0LL,
                          &BHID_SFUIObject,
                          &GUID_000214f9_0000_0000_c000_000000000046,
                          &v8);
  if ( AppPathFromShortcut >= 0 )
  {
    AppPathFromShortcut = GetAppPathFromShortcut(v8, a1, 0, a2, a3);
    ((void (__fastcall *)(struct IShellLinkW *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)AppPathFromShortcut;
}
