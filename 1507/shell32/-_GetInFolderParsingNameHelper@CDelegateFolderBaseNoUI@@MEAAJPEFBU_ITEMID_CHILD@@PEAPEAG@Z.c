/*
 * XREFs of ?_GetInFolderParsingNameHelper@CDelegateFolderBaseNoUI@@MEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x18050A4D0
 * Callers:
 *     ?GetDisplayNameOf@CDelegateFolderBaseNoUI@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180509A80 (-GetDisplayNameOf@CDelegateFolderBaseNoUI@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180104BE4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x1804EFC54 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 */

__int64 __fastcall CDelegateFolderBaseNoUI::_GetInFolderParsingNameHelper(
        CDelegateFolderBaseNoUI *this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 **a3)
{
  int v6; // ebx
  LPVOID pv; // [rsp+20h] [rbp-E0h] BYREF
  GUID rguid; // [rsp+28h] [rbp-D8h] BYREF
  _WORD v10[68]; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR psz; // [rsp+C8h] [rbp-38h]
  int v12; // [rsp+D0h] [rbp-30h]
  OLECHAR sz[40]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 v14[48]; // [rsp+130h] [rbp+30h] BYREF

  *a3 = 0LL;
  v6 = (*(__int64 (__fastcall **)(CDelegateFolderBaseNoUI *, GUID *))(*(_QWORD *)this + 24LL))(this, &rguid);
  if ( v6 >= 0 )
  {
    StringFromGUID2(&rguid, sz, 39);
    v6 = StringCchPrintfW(v14, 42LL, L"::%s,", sz);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(CDelegateFolderBaseNoUI *, const struct _ITEMID_CHILD *, LPVOID *))(*(_QWORD *)this + 80LL))(
             this,
             a2,
             &pv);
      if ( v6 >= 0 )
      {
        v10[0] = 0;
        psz = v10;
        v12 = 65;
        ShStrW::Append((ShStrW *)v10, v14, 0xFFFFFFFF);
        ShStrW::Append((ShStrW *)v10, (const unsigned __int16 *)pv, 0xFFFFFFFF);
        v6 = SHStrDupW(psz, a3);
        CoTaskMemFree(pv);
        ShStrW::Reset((ShStrW *)v10);
      }
    }
  }
  return (unsigned int)v6;
}
