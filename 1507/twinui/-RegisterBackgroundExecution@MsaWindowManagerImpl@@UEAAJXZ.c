/*
 * XREFs of ?RegisterBackgroundExecution@MsaWindowManagerImpl@@UEAAJXZ @ 0x18037D370
 * Callers:
 *     <none>
 * Callees:
 *     SHGetUserSid @ 0x180027604 (SHGetUserSid.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180062FB8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall MsaWindowManagerImpl::RegisterBackgroundExecution(MsaWindowManagerImpl *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  LPVOID v5; // rdi
  void *v6; // rcx
  __int64 v7; // r8
  __int64 v9; // [rsp+38h] [rbp-38h] BYREF
  __int64 v10; // [rsp+40h] [rbp-30h]
  __int64 v11; // [rsp+48h] [rbp-28h]
  LPWSTR v12; // [rsp+50h] [rbp-20h] BYREF
  __int64 v13; // [rsp+58h] [rbp-18h]
  __int64 v14; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  unsigned int v16; // [rsp+98h] [rbp+28h] BYREF
  __int64 v17; // [rsp+A0h] [rbp+30h] BYREF
  LPVOID ppv; // [rsp+A8h] [rbp+38h] BYREF

  ppv = 0LL;
  v17 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_ShellServiceHost, 0LL, 4u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v5 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    v2 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v5 + 24LL))(
           v5,
           &SID_BackgroundAccessManagerService,
           &GUID_c3f36d4f_7c3a_4692_b479_bac05b6e8c6e,
           &v17);
    v3 = v2;
    if ( v2 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v12);
      v13 = -1LL;
      v14 = -1LL;
      v2 = SHGetUserSid(v6, &v12, v7);
      v3 = v2;
      if ( v2 >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
        v10 = -1LL;
        v11 = -1LL;
        v2 = (*(__int64 (__fastcall **)(char *, __int64 *))(*((_QWORD *)this - 12) + 40LL))((char *)this - 96, &v9);
        v3 = v2;
        if ( v2 >= 0 )
        {
          if ( (*(unsigned int (__fastcall **)(__int64, LPWSTR, __int64, unsigned int *))(*(_QWORD *)v17 + 24LL))(
                 v17,
                 v12,
                 v9,
                 &v16) == -2147024894 )
          {
            v2 = (*(__int64 (__fastcall **)(__int64, LPWSTR, __int64))(*(_QWORD *)v17 + 56LL))(v17, v12, v9);
            v3 = v2;
            if ( v2 < 0 )
            {
              v4 = 340LL;
              goto LABEL_16;
            }
            v2 = (*(__int64 (__fastcall **)(__int64, LPWSTR, __int64, unsigned int *))(*(_QWORD *)v17 + 24LL))(
                   v17,
                   v12,
                   v9,
                   &v16);
            v3 = v2;
            if ( v2 < 0 )
            {
              v4 = 343LL;
              goto LABEL_16;
            }
            v16 |= 2u;
            v2 = (*(__int64 (__fastcall **)(__int64, LPWSTR, __int64, _QWORD))(*(_QWORD *)v17 + 32LL))(
                   v17,
                   v12,
                   v9,
                   v16);
            v3 = v2;
            if ( v2 < 0 )
            {
              v4 = 347LL;
              goto LABEL_16;
            }
          }
          v3 = 0;
          goto LABEL_18;
        }
        v4 = 330LL;
      }
      else
      {
        v4 = 329LL;
      }
    }
    else
    {
      v4 = 328LL;
    }
  }
  else
  {
    v4 = 326LL;
  }
LABEL_16:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v4,
    (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
    (const char *)(unsigned int)v2);
LABEL_18:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v3;
}
