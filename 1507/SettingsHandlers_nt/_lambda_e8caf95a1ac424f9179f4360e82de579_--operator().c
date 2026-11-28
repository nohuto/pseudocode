/*
 * XREFs of _lambda_e8caf95a1ac424f9179f4360e82de579_::operator() @ 0x180089054
 * Callers:
 *     _StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Authentication::OnlineId::UserIdentity_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Security::Authentication::OnlineId::UserIdentity_____ptr64___lambda_e8caf95a1ac424f9179f4360e82de579____::_2_::FTMEventDelegate::Invoke @ 0x180090420 (_StartOperationAndThenAgileCallback_Windows--Foundation--IAsyncOperationCompletedHandler_Windows.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c55f4b7065464abfccf7df2b974dd273_@@@Z @ 0x18004ACE8 (--$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@-$CSingletonHelper@W4SlideshowNotificati.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_e8caf95a1ac424f9179f4360e82de579_::operator()(unsigned int *a1, int a2, __int64 a3)
{
  int v4; // edi
  __int64 v5; // rdi
  __int64 v7; // [rsp+20h] [rbp-20h] BYREF
  __int64 v8; // [rsp+28h] [rbp-18h] BYREF
  __int64 v9[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int *v10; // [rsp+60h] [rbp+20h] BYREF
  int v11; // [rsp+68h] [rbp+28h] BYREF
  __int64 v12; // [rsp+78h] [rbp+38h] BYREF

  v10 = a1;
  v9[1] = -2LL;
  v4 = a2;
  v12 = 0LL;
  v9[0] = 0LL;
  v8 = 0LL;
  v7 = 0LL;
  if ( a2 < 0 )
    goto LABEL_19;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))a3)(a3, &GUID_00000036_0000_0000_c000_000000000046, &v12) >= 0 )
  {
    v11 = 3;
    v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 56LL))(v12, &v11);
    if ( v4 < 0 )
      goto LABEL_19;
    if ( v11 != 1 )
    {
      if ( v11 == 2 )
      {
        v4 = -2147023673;
      }
      else if ( v11 != 3
             || (LODWORD(v10) = 0,
                 v4 = (*(__int64 (__fastcall **)(__int64, unsigned int **))(*(_QWORD *)v12 + 64LL))(v12, &v10),
                 v4 >= 0)
             && (v4 = (int)v10, (int)v10 >= 0) )
      {
        v4 = -2147418113;
      }
      goto LABEL_19;
    }
    v4 = 0;
  }
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 64LL))(a3, v9);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9[0] + 48LL))(v9[0], &v8);
      if ( v4 >= 0 )
      {
        v5 = v8;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v5 + 48LL))(v5, 0LL, &v7);
        if ( v4 >= 0 )
        {
          v11 = 0;
          v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 64LL))(v7, &v11);
          if ( v4 >= 0 )
            v4 = v11;
        }
      }
    }
  }
LABEL_19:
  if ( dword_180371168 )
    byte_180371164 = v4 != -2147023579;
  else
    byte_180371164 = v4 >= 0;
  v11 = 2;
  v10 = (unsigned int *)&v11;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
    (__int64)&SystemSettings::DataModel::WiFiSenseSingleton::s_SingletonInstance,
    &v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
}
