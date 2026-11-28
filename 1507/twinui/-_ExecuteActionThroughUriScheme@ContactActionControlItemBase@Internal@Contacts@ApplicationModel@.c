/*
 * XREFs of ?_ExecuteActionThroughUriScheme@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEBGW4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@PEAUHSTRING__@@PEAUHWND__@@@Z @ 0x1802384E8
 * Callers:
 *     ?ExecuteAction@EmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x180236440 (-ExecuteAction@EmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4Acti.c)
 *     ?_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJ_KW4ActivationSource@2345@PEAUHSTRING__@@PEAUHWND__@@@Z @ 0x180238344 (-_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Win.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$QueueTask@V_lambda_aba2de3786029dd59d1a8a9b5f3af9a4_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_aba2de3786029dd59d1a8a9b5f3af9a4_@@@Z @ 0x180234620 (--$QueueTask@V_lambda_aba2de3786029dd59d1a8a9b5f3af9a4_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_aba2de3786029dd59d1a8a9b5f3af9a4_::_lambda_aba2de3786029dd59d1a8a9b5f3af9a4__0 @ 0x18023475C (_lambda_aba2de3786029dd59d1a8a9b5f3af9a4_--_lambda_aba2de3786029dd59d1a8a9b5f3af9a4__0.c)
 *     _lambda_aba2de3786029dd59d1a8a9b5f3af9a4_::__lambda_aba2de3786029dd59d1a8a9b5f3af9a4_ @ 0x180235130 (_lambda_aba2de3786029dd59d1a8a9b5f3af9a4_--__lambda_aba2de3786029dd59d1a8a9b5f3af9a4_.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180237634 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 */

__int64 Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_ExecuteActionThroughUriScheme(
        _QWORD *a1,
        const wchar_t *a2,
        int a3,
        ...)
{
  int v5; // eax
  HSTRING v6; // rcx
  PCWSTR StringRawBuffer; // rax
  int v8; // edi
  PCWSTR v9; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  int v13; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v14[3]; // [rsp+58h] [rbp-A8h] BYREF
  char v15; // [rsp+70h] [rbp-90h]
  __int64 v16[3]; // [rsp+78h] [rbp-88h] BYREF
  char v17; // [rsp+90h] [rbp-70h]
  __int64 v18[17]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD *v19; // [rsp+130h] [rbp+30h] BYREF
  int v20; // [rsp+140h] [rbp+40h] BYREF
  __int64 v21; // [rsp+148h] [rbp+48h] BYREF
  va_list va; // [rsp+148h] [rbp+48h]
  __int64 v23; // [rsp+150h] [rbp+50h] BYREF
  va_list va1; // [rsp+150h] [rbp+50h]
  HSTRING string; // [rsp+158h] [rbp+58h]
  va_list va2; // [rsp+160h] [rbp+60h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v21 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v23 = va_arg(va2, _QWORD);
  string = va_arg(va2, HSTRING);
  v20 = a3;
  v19 = a1;
  v13 = 2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v19);
  memset(v16, 0, sizeof(v16));
  v17 = 0;
  v5 = _wcsicmp(a2, L"mailto:%1");
  v6 = (HSTRING)a1[12];
  LOBYTE(v20) = v5 == 0;
  StringRawBuffer = WindowsGetStringRawBuffer(v6, 0LL);
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
         (__int64)v16,
         a2,
         StringRawBuffer);
  if ( v8 >= 0 )
  {
    memset(v14, 0, sizeof(v14));
    v15 = 0;
    v9 = WindowsGetStringRawBuffer(string, 0LL);
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v14,
           (__int64)v9,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v8 >= 0 )
    {
      v10 = lambda_aba2de3786029dd59d1a8a9b5f3af9a4_::_lambda_aba2de3786029dd59d1a8a9b5f3af9a4__0(
              (__int64)v18,
              &v19,
              &v20,
              v16,
              &v13,
              (__int64 *)va,
              (__int64 *)va2,
              (__int64 *)va1,
              v14);
      v8 = Windows::Internal::ComTaskPool::QueueTask<_lambda_aba2de3786029dd59d1a8a9b5f3af9a4_>(v11, v10);
      lambda_aba2de3786029dd59d1a8a9b5f3af9a4_::__lambda_aba2de3786029dd59d1a8a9b5f3af9a4_(v18);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
  (*(void (__fastcall **)(_QWORD *))(*a1 + 16LL))(a1);
  return (unsigned int)v8;
}
