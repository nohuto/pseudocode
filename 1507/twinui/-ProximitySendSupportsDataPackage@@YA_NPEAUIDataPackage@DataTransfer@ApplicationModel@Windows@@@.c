/*
 * XREFs of ?ProximitySendSupportsDataPackage@@YA_NPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x180474D74
 * Callers:
 *     ?_EvaluateSharingData@DeviceHierarchy@@AEAAXXZ @ 0x1805A6A60 (-_EvaluateSharingData@DeviceHierarchy@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$?0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z @ 0x1801E07F0 (--$-0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z.c)
 *     ??$?0$0BD@@StringReference@Internal@Windows@@QEAA@AEAY0BD@$$CBG@Z @ 0x18046DFB8 (--$-0$0BD@@StringReference@Internal@Windows@@QEAA@AEAY0BD@$$CBG@Z.c)
 */

char __fastcall ProximitySendSupportsDataPackage(struct Windows::ApplicationModel::DataTransfer::IDataPackage *a1)
{
  char v2; // r14
  const unsigned __int16 *v3; // rdx
  __int64 v4; // rsi
  HSTRING *v5; // rbx
  __int64 v6; // rsi
  HSTRING *v7; // rbx
  _BYTE v9[8]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10; // [rsp+28h] [rbp-38h] BYREF
  HSTRING string[4]; // [rsp+30h] [rbp-30h] BYREF

  v2 = 0;
  v9[0] = 0;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  if ( (**(int (__fastcall ***)(struct Windows::ApplicationModel::DataTransfer::IDataPackage *, GUID *, __int64 *))a1)(
         a1,
         &GUID_7b840471_5900_4d85_a90b_10cb85fe3552,
         &v10) >= 0 )
  {
    v4 = v10;
    v5 = Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[19])v3);
    (*(void (__fastcall **)(__int64, HSTRING, _BYTE *))(*(_QWORD *)v4 + 80LL))(v4, *v5, v9);
    if ( v9[0] )
    {
LABEL_5:
      v2 = 1;
      goto LABEL_6;
    }
    v6 = v10;
    v7 = Windows::Internal::StringReference::StringReference(string, L"UniformResourceLocatorW");
    (*(void (__fastcall **)(__int64, HSTRING, _BYTE *))(*(_QWORD *)v6 + 80LL))(v6, *v7, v9);
  }
  if ( v9[0] )
    goto LABEL_5;
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return v2;
}
