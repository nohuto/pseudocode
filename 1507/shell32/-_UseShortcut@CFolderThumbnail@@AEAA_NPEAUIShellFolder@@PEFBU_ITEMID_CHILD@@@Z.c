/*
 * XREFs of ?_UseShortcut@CFolderThumbnail@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180443090
 * Callers:
 *     ?_UseItem@CFolderThumbnail@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180442FA4 (-_UseItem@CFolderThumbnail@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     SHGetAttributesWithBindCtx @ 0x1800ADF4C (SHGetAttributesWithBindCtx.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

bool __fastcall CFolderThumbnail::_UseShortcut(
        CFolderThumbnail *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3)
{
  struct IShellFolderVtbl *lpVtbl; // rax
  bool v4; // si
  __int64 v5; // r8
  LPVOID pv; // [rsp+40h] [rbp-38h] BYREF
  const struct _ITEMID_CHILD *v8; // [rsp+48h] [rbp-30h] BYREF
  __int64 v9; // [rsp+50h] [rbp-28h] BYREF

  lpVtbl = a2->lpVtbl;
  v9 = 0LL;
  v4 = 0;
  v8 = a3;
  if ( ((int (__fastcall *)(struct IShellFolder *, _QWORD, __int64, const struct _ITEMID_CHILD **, GUID *, _QWORD, __int64 *))lpVtbl->GetUIObjectOf)(
         a2,
         0LL,
         1LL,
         &v8,
         &GUID_000214f9_0000_0000_c000_000000000046,
         0LL,
         &v9) >= 0
    && !(*(unsigned int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v9 + 32LL))(v9, &pv) )
  {
    v4 = (unsigned int)SHGetAttributesWithBindCtx(0LL, (const ITEMIDLIST *)pv, v5, 805371904) == 0;
    CoTaskMemFree(pv);
  }
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  return v4;
}
