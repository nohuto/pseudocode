/*
 * XREFs of ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAPEAG@Z @ 0x1804ECCF4
 * Callers:
 *     ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z @ 0x1802A408C (-ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800EDDA8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18012D8A4 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ShellMRTHelper::Common::ConvertMsAppXUriToMsResourceUri(
        ShellMRTHelper::Common *this,
        struct Windows::Foundation::IUriRuntimeClass *a2,
        unsigned __int16 **a3)
{
  __int64 (__fastcall *v5)(ShellMRTHelper::Common *, HSTRING *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  WCHAR *StringRawBuffer; // r14
  __int64 (__fastcall *v9)(ShellMRTHelper::Common *, HSTRING *); // rbx
  int v10; // eax
  WCHAR *v11; // r15
  __int64 (__fastcall *v12)(ShellMRTHelper::Common *, HSTRING *); // rbx
  int v13; // eax
  WCHAR *v14; // rdi
  int v15; // eax
  __int64 v16; // rdx
  void *v17; // rax
  int v19; // [rsp+20h] [rbp-50h] BYREF
  void *v20; // [rsp+28h] [rbp-48h] BYREF
  __int64 v21; // [rsp+30h] [rbp-40h]
  __int64 v22; // [rsp+38h] [rbp-38h]
  HSTRING v23; // [rsp+40h] [rbp-30h] BYREF
  HSTRING v24; // [rsp+48h] [rbp-28h] BYREF
  UINT32 v25; // [rsp+50h] [rbp-20h] BYREF
  UINT32 length; // [rsp+54h] [rbp-1Ch] BYREF
  UINT32 v27; // [rsp+58h] [rbp-18h] BYREF
  HSTRING string; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  *(_QWORD *)a2 = 0LL;
  string = 0LL;
  v5 = *(__int64 (__fastcall **)(ShellMRTHelper::Common *, HSTRING *))(*(_QWORD *)this + 104LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v6 = v5(this, &string);
  v7 = v6;
  if ( v6 >= 0 )
  {
    length = 0;
    StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, &length);
    v23 = 0LL;
    v9 = *(__int64 (__fastcall **)(ShellMRTHelper::Common *, HSTRING *))(*(_QWORD *)this + 112LL);
    WindowsDeleteString(0LL);
    v23 = 0LL;
    v10 = v9(this, &v23);
    v7 = v10;
    if ( v10 >= 0 )
    {
      v27 = 0;
      v11 = (WCHAR *)WindowsGetStringRawBuffer(v23, &v27);
      v24 = 0LL;
      v12 = *(__int64 (__fastcall **)(ShellMRTHelper::Common *, HSTRING *))(*(_QWORD *)this + 88LL);
      WindowsDeleteString(0LL);
      v24 = 0LL;
      v13 = v12(this, &v24);
      v7 = v13;
      if ( v13 >= 0 )
      {
        v25 = 0;
        v14 = (WCHAR *)WindowsGetStringRawBuffer(v24, &v25);
        v20 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)&v20,
                L"ms-resource:",
                length + 20 + v27 + v25);
        v7 = v15;
        if ( v15 >= 0 )
        {
          v19 = 47;
          v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                  &v20,
                  &v19,
                  1uLL);
          v7 = v15;
          if ( v15 >= 0 )
          {
            v19 = 47;
            v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                    &v20,
                    &v19,
                    1uLL);
            v7 = v15;
            if ( v15 >= 0 )
            {
              if ( v25
                && (v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                            &v20,
                            v14,
                            v25),
                    v7 = v15,
                    v15 < 0) )
              {
                v16 = 131LL;
              }
              else
              {
                v19 = 47;
                v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                        &v20,
                        &v19,
                        1uLL);
                v7 = v15;
                if ( v15 >= 0 )
                {
                  v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                          &v20,
                          L"files",
                          5uLL);
                  v7 = v15;
                  if ( v15 >= 0 )
                  {
                    v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                            &v20,
                            StringRawBuffer,
                            length);
                    v7 = v15;
                    if ( v15 >= 0 )
                    {
                      if ( !v27
                        || (v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                                    &v20,
                                    v11,
                                    v27),
                            v7 = v15,
                            v15 >= 0) )
                      {
                        v17 = v20;
                        v20 = 0LL;
                        v22 = 0LL;
                        v21 = 0LL;
                        *(_QWORD *)a2 = v17;
                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v20);
                        WindowsDeleteString(v24);
                        v24 = 0LL;
                        WindowsDeleteString(v23);
                        v7 = 0;
                        goto LABEL_29;
                      }
                      v16 = 143LL;
                    }
                    else
                    {
                      v16 = 138LL;
                    }
                  }
                  else
                  {
                    v16 = 135LL;
                  }
                }
                else
                {
                  v16 = 134LL;
                }
              }
            }
            else
            {
              v16 = 127LL;
            }
          }
          else
          {
            v16 = 126LL;
          }
        }
        else
        {
          v16 = 125LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v16,
          (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.Common.h",
          (const char *)(unsigned int)v15);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v20);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x74,
          (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.Common.h",
          (const char *)(unsigned int)v13);
      }
      WindowsDeleteString(v24);
      v24 = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6E,
        (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.Common.h",
        (const char *)(unsigned int)v10);
    }
    WindowsDeleteString(v23);
LABEL_29:
    v23 = 0LL;
    goto LABEL_30;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x68,
    (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.Common.h",
    (const char *)(unsigned int)v6);
LABEL_30:
  WindowsDeleteString(string);
  return v7;
}
