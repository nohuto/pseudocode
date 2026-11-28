/*
 * XREFs of ?ProximitySendSupportsDataPackage@@YA_NPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1802FBD20
 * Callers:
 *     ?_EvaluateSharingData@DeviceHierarchy@@AEAAXXZ @ 0x1803B99B0 (-_EvaluateSharingData@DeviceHierarchy@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$?0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z @ 0x18016BB88 (--$-0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall ProximitySendSupportsDataPackage(
        int (__fastcall ***a1)(struct Windows::ApplicationModel::DataTransfer::IDataPackage *, GUID *, __int64 *))
{
  int (__fastcall **v1)(struct Windows::ApplicationModel::DataTransfer::IDataPackage *, GUID *, __int64 *); // rax
  int (__fastcall *v3)(struct Windows::ApplicationModel::DataTransfer::IDataPackage *, GUID *, __int64 *); // rbx
  char v4; // si
  __int64 v5; // rbx
  void (__fastcall *v6)(__int64, HSTRING, _BYTE *); // rdi
  __int64 v7; // rbx
  void (__fastcall *v8)(__int64, HSTRING, _BYTE *); // rdi
  HSTRING *v9; // rax
  _BYTE v11[8]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v12; // [rsp+28h] [rbp-38h] BYREF
  HSTRING string; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF

  v1 = *a1;
  v11[0] = 0;
  v12 = 0LL;
  v3 = *v1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  v4 = 1;
  if ( v3(
         (struct Windows::ApplicationModel::DataTransfer::IDataPackage *)a1,
         &GUID_7b840471_5900_4d85_a90b_10cb85fe3552,
         &v12) < 0 )
  {
LABEL_6:
    if ( !v11[0] )
      v4 = 0;
    goto LABEL_8;
  }
  v5 = v12;
  v6 = *(void (__fastcall **)(__int64, HSTRING, _BYTE *))(*(_QWORD *)v12 + 80LL);
  if ( WindowsCreateStringReference(L"Shell IDList Array", 0x12u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v6(v5, string, v11);
  if ( !v11[0] )
  {
    v7 = v12;
    v8 = *(void (__fastcall **)(__int64, HSTRING, _BYTE *))(*(_QWORD *)v12 + 80LL);
    v9 = Windows::Internal::StringReference::StringReference(&string, L"UniformResourceLocatorW");
    v8(v7, *v9, v11);
    goto LABEL_6;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return v4;
}
