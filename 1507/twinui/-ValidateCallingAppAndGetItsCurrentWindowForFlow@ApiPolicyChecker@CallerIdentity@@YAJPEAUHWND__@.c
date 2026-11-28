/*
 * XREFs of ?ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@_NPEAPEAU3@@Z @ 0x180549DC0
 * Callers:
 *     ?_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAU2@@Z @ 0x18022B858 (-_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAU2@.c)
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x180489D14 (-_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x180053E2C (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x180074D10 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1801FAF14 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_1801FAF14.c)
 *     ?FindApplication@CallerIdentity@@YAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z @ 0x180548808 (-FindApplication@CallerIdentity@@YAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z.c)
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x180549798 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 */

__int64 __fastcall CallerIdentity::ApiPolicyChecker::ValidateCallingAppAndGetItsCurrentWindowForFlow(
        HWND hwnd,
        HWND a2,
        _QWORD *a3,
        HWND *a4)
{
  char v6; // di
  unsigned __int16 **v7; // rdx
  int CallingProcessAppId; // esi
  HWND Ancestor; // rax
  struct IUnknown *v10; // rbx
  unsigned __int16 **v11; // r8
  struct IImmersiveApplication **v12; // r8
  __int64 v13; // rdi
  int *v14; // r8
  HWND__ v16[2]; // [rsp+20h] [rbp-59h] BYREF
  __int64 v17; // [rsp+28h] [rbp-51h] BYREF
  int v18; // [rsp+30h] [rbp-49h] BYREF
  unsigned __int16 v19[2]; // [rsp+34h] [rbp-45h] BYREF
  CallerIdentity::ApiPolicyChecker *v20; // [rsp+38h] [rbp-41h] BYREF
  __int64 v21; // [rsp+40h] [rbp-39h]
  __int64 v22; // [rsp+48h] [rbp-31h]
  __int64 v23; // [rsp+50h] [rbp-29h] BYREF
  HWND__ v24[2]; // [rsp+58h] [rbp-21h] BYREF
  __int64 v25; // [rsp+60h] [rbp-19h]
  __int64 v26; // [rsp+68h] [rbp-11h]
  _BYTE v27[24]; // [rsp+70h] [rbp-9h] BYREF
  int v28; // [rsp+88h] [rbp+Fh]

  *a3 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v6 = (char)a2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  v21 = -1LL;
  v22 = -1LL;
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId((unsigned int **)&v20, v7);
  if ( CallingProcessAppId >= 0 )
  {
    Ancestor = GetAncestor(hwnd, 2u);
    *(_QWORD *)&v24[0].unused = 0LL;
    v25 = 0LL;
    v10 = (struct IUnknown *)Ancestor;
    v26 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
    v25 = -1LL;
    v26 = -1LL;
    CallingProcessAppId = CallerIdentity::GetImmersiveAppIdFromWindow((HWND)v10, (LPWSTR *)v24, v11);
    if ( CallingProcessAppId >= 0 )
    {
      if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             (const WCHAR **)&v20,
             (const WCHAR **)v24) != 2 )
        CallingProcessAppId = -2147024891;
      if ( CallingProcessAppId >= 0 )
      {
        *(_QWORD *)&v16[0].unused = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16[0].unused);
        CallingProcessAppId = CallerIdentity::FindApplication(v10, v16, v12);
        if ( CallingProcessAppId >= 0 )
        {
          if ( !v6
            && (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&v16[0].unused + 328LL))(
                 *(_QWORD *)&v16[0].unused,
                 0LL)
            && ((*(int (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)&v16[0].unused + 216LL))(
                  *(_QWORD *)&v16[0].unused,
                  v27) < 0
             || v28 == 2) )
          {
            CallingProcessAppId = -2147024891;
          }
          else
          {
            v17 = 0LL;
            v13 = *(_QWORD *)&v16[0].unused;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
            CallingProcessAppId = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v13 + 24LL))(
                                    v13,
                                    1LL,
                                    &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                                    &v17);
            if ( CallingProcessAppId >= 0 )
            {
              CallingProcessAppId = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 32LL))(v17, &v23);
              if ( CallingProcessAppId >= 0 )
              {
                if ( (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)&v16[0].unused + 168LL))(
                       *(_QWORD *)&v16[0].unused,
                       &v18) >= 0
                  && v18
                  || (CallerIdentity::ApiPolicyChecker::IsAppBeingDebugged(v20, v19, v14), *(_DWORD *)v19) )
                {
                  *a3 = v23;
                }
                else
                {
                  CallingProcessAppId = -2147024891;
                }
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
          }
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16[0].unused);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  return (unsigned int)CallingProcessAppId;
}
