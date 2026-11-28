/*
 * XREFs of ?GetAppItemForDefaultHandler@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180517D74
 * Callers:
 *     ?GetTileBackgroundColorForItem@@YAKPEAUIShellItem@@@Z @ 0x18051F328 (-GetTileBackgroundColorForItem@@YAKPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     SHRegAllocDataW @ 0x18053B8D0 (SHRegAllocDataW.c)
 */

__int64 __fastcall GetAppItemForDefaultHandler(struct IShellItem *a1, const struct _GUID *a2, void **a3)
{
  int v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // rdi
  __int64 v9; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID v11[2]; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t Buffer[128]; // [rsp+50h] [rbp-B0h] BYREF

  *a3 = 0LL;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_AssociationArray,
         &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
         &v9);
  if ( v5 >= 0 )
  {
    pv = 0LL;
    v6 = v9;
    CoTaskMemFree(0LL);
    if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v6 + 24LL))(v6, 67567638LL, 0LL, &pv) >= 0 )
      goto LABEL_7;
    v11[0] = 0LL;
    v7 = v9;
    CoTaskMemFree(0LL);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v7 + 24LL))(v7, 458756LL, 0LL, v11);
    if ( v5 >= 0 )
    {
      v5 = StringCchPrintfW(Buffer, 128LL, L"Software\\Classes\\%s\\Application", v11[0]);
      if ( v5 >= 0 )
      {
        CoTaskMemFree(pv);
        v5 = SHRegAllocDataW(-2147483647LL, Buffer, L"AppUserModelID", 2LL, &pv);
      }
    }
    CoTaskMemFree(v11[0]);
    if ( v5 >= 0 )
LABEL_7:
      v5 = SHCreateItemInKnownFolder(
             &FOLDERID_AppsFolder,
             0x4000u,
             (PCWSTR)pv,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a3);
    CoTaskMemFree(pv);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return (unsigned int)v5;
}
