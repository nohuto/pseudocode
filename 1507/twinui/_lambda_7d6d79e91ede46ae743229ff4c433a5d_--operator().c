/*
 * XREFs of _lambda_7d6d79e91ede46ae743229ff4c433a5d_::operator() @ 0x1801FA4F4
 * Callers:
 *     ??$_IterateOverNowPlayingSessions@V_lambda_7d6d79e91ede46ae743229ff4c433a5d_@@@@YAJPEAUINowPlayingSessionManager@@$$QEAV_lambda_7d6d79e91ede46ae743229ff4c433a5d_@@@Z @ 0x1801F9A00 (--$_IterateOverNowPlayingSessions@V_lambda_7d6d79e91ede46ae743229ff4c433a5d_@@@@YAJPEAUINowPlayi.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1801FAF14 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_1801FAF14.c)
 *     WPP_SF_qS @ 0x1801FDBEC (WPP_SF_qS.c)
 */

__int64 __fastcall lambda_7d6d79e91ede46ae743229ff4c433a5d_::operator()(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rcx
  __int64 v6; // [rsp+30h] [rbp-19h] BYREF
  int v7; // [rsp+38h] [rbp-11h] BYREF
  __int64 v8; // [rsp+40h] [rbp-9h] BYREF
  __int64 v9; // [rsp+48h] [rbp-1h]
  __int64 v10; // [rsp+50h] [rbp+7h]
  int v11; // [rsp+58h] [rbp+Fh] BYREF
  char v12; // [rsp+5Ch] [rbp+13h]
  int v13; // [rsp+60h] [rbp+17h]

  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  v9 = -1LL;
  v10 = -1LL;
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, &v8) >= 0 )
  {
    if ( !**(_QWORD **)(a1 + 8)
      && (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                         *(_QWORD *)a1 + 128LL,
                         &v8) == 2 )
    {
      **(_QWORD **)(a1 + 8) = a2;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    }
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 24LL))(a2, &v7) >= 0 && v7 == 2 )
    {
      v6 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 88LL))(a2, &v6) < 0
        || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 24LL))(v6, &v11) < 0
        || (v11 & 3) != 3
        || v13 != 5 )
      {
        goto LABEL_21;
      }
      if ( (v12 & 2) != 0 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 32LL))(v6, 1LL);
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 185) < 4u )
        {
          goto LABEL_21;
        }
      }
      else
      {
        if ( (v12 & 4) == 0 )
          goto LABEL_21;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 32LL))(v6, 2LL);
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 185) < 4u )
        {
          goto LABEL_21;
        }
      }
      WPP_SF_qS(v4[22], v8);
LABEL_21:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  return 0LL;
}
