/*
 * XREFs of ?_GetIconResourceString@CIconListControl@@AEAAJPEAUIPropertyDescription@@AEBUtagPROPVARIANT@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x18000A900
 * Callers:
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x18000AB04 (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 * Callees:
 *     ImageList_GetImageCount @ 0x180009540 (ImageList_GetImageCount.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18009DCB4 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CIconListControl::_GetIconResourceString(__int64 a1, __int64 a2, __int64 a3, __int64 a4, LPVOID *a5)
{
  int v9; // esi
  LPVOID pv; // [rsp+20h] [rbp-68h] BYREF
  __int64 v12; // [rsp+28h] [rbp-60h] BYREF

  v12 = 0LL;
  *a5 = 0LL;
  v9 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))a2)(
         a2,
         &GUID_57d2eded_5062_400e_b107_5dae79fe57a6,
         &v12);
  if ( v9 >= 0 && (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v12 + 192LL))(v12, a3, a5) >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)a2 + 176LL))(a2, a3, 0LL, &pv);
    if ( v9 < 0 )
      goto LABEL_10;
    if ( ImageList_GetImageCount(*(HIMAGELIST *)(a1 + 336)) > 0 )
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(a4, L";");
    if ( v9 >= 0 )
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(a4, pv);
    CoTaskMemFree(pv);
    if ( v9 < 0 )
LABEL_10:
      CoTaskMemFree(*a5);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
  return (unsigned int)v9;
}
