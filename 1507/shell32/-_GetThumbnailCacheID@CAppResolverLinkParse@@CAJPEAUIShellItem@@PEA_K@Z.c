/*
 * XREFs of ?_GetThumbnailCacheID@CAppResolverLinkParse@@CAJPEAUIShellItem@@PEA_K@Z @ 0x1801171E4
 * Callers:
 *     ?InitShortcutDataFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z @ 0x180116830 (-InitShortcutDataFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolverLinkParse::_GetThumbnailCacheID(struct IShellItem *a1, unsigned __int64 *a2)
{
  int v3; // eax
  int v4; // esi
  int v5; // eax
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0LL;
  v3 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v7);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x384,
      (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
      (const char *)(unsigned int)v3,
      v7);
  if ( v4 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, unsigned __int64 *))(*(_QWORD *)v7 + 152LL))(
           v7,
           &PKEY_ThumbnailCacheId,
           a2);
    v4 = v5;
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x387,
        (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
        (const char *)(unsigned int)v5,
        v7);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v4;
}
