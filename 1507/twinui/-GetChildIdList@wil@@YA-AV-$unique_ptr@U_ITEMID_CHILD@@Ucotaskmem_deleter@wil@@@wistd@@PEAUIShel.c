/*
 * XREFs of ?GetChildIdList@wil@@YA?AV?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@PEAUIShellItem@@@Z @ 0x1801E449C
 * Callers:
 *     ?_GetSelectedIDListArrayForFolderLaunch@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$vector@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@@std@@@std@@PEBG@Z @ 0x1801E7C7C (-_GetSelectedIDListArrayForFolderLaunch@CLaunchHelper@CBrokeredLauncher@@AEAA-AV-$vector@V-$uniq.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$SafeCast@UIParentAndItem@@UIShellItem@@$0A@@wil@@YA?AV?$ComPtr@UIParentAndItem@@@WRL@Microsoft@@PEAUIShellItem@@@Z @ 0x1801E1BC0 (--$SafeCast@UIParentAndItem@@UIShellItem@@$0A@@wil@@YA-AV-$ComPtr@UIParentAndItem@@@WRL@Microsof.c)
 *     ??$out_param@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@Ucotaskmem_deleter@wil@@@wistd@@@wil@@YA?AU?$out_param_t@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@Ucotaskmem_deleter@wil@@@wistd@@@details@0@AEAV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@Ucotaskmem_deleter@wil@@@wistd@@@Z @ 0x1801E1D1C (--$out_param@V-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@Ucotaskmem_deleter@wil@@@wistd@@@wil@@YA-AU-$o.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1801E2A84 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@@details@wil@@QEA.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E9348 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall wil::GetChildIdList(_QWORD *a1, __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *))
{
  __int64 v3; // rsi
  __int64 v4; // rbx
  int v5; // eax
  void **v7[7]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v9; // [rsp+80h] [rbp+18h] BYREF

  *a1 = 0LL;
  v3 = *wil::SafeCast<IParentAndItem,IShellItem,0>(&v9, a2);
  v4 = wil::out_param<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::cotaskmem_deleter>>((__int64)v7, (__int64)a1) + 8;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v3 + 32LL))(v3, 0LL, 0LL, v4);
  if ( v5 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x3D,
      (unsigned int)"shell\\inc\\wil\\shellitemhelpers.h",
      (const char *)(unsigned int)v5,
      1);
  wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>(v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return a1;
}
