/*
 * XREFs of sub_1804634EC @ 0x1804634EC
 * Callers:
 *     ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x1800F7180 (-Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z.c)
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180461FF0 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180462220 (-Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU3@@Z @ 0x180462A50 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU3@@Z.c)
 *     ?v_UpgradeItem@CPinnedList@@UEAAJKPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180464E20 (-v_UpgradeItem@CPinnedList@@UEAAJKPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     sub_180463C2C @ 0x180463C2C (sub_180463C2C.c)
 *     ILAppendHiddenStringW @ 0x1804EFF44 (ILAppendHiddenStringW.c)
 */

__int64 __fastcall sub_1804634EC(LPVOID pv, __int64 *a2)
{
  HRESULT v4; // esi
  __int64 v5; // rax
  void *v6; // rcx
  LPVOID pva; // [rsp+30h] [rbp-28h] BYREF
  LPVOID v9; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0LL;
  v4 = CoCreateInstance(&CLSID_StartMenuCacheAndAppResolver, 0LL, 3u, &GUID_de25675a_72de_44b4_9373_05170450c140, &v9);
  if ( v4 >= 0 )
  {
    if ( (int)sub_180463C2C(v9, pv, &pva, 0LL) < 0 )
    {
      *a2 = (__int64)pv;
    }
    else
    {
      v5 = ILAppendHiddenStringW(pv);
      v6 = pva;
      *a2 = v5;
      v4 = v5 == 0 ? 0x8007000E : 0;
      CoTaskMemFree(v6);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v4;
}
