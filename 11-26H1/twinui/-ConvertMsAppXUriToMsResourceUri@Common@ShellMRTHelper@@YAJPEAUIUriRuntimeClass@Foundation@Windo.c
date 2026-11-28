/*
 * XREFs of ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAPEAG@Z @ 0x18033327C
 * Callers:
 *     ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z @ 0x18009E7C0 (-ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001A480 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800BAC10 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ShellMRTHelper::Common::ConvertMsAppXUriToMsResourceUri(
        ShellMRTHelper::Common *this,
        struct Windows::Foundation::IUriRuntimeClass *a2,
        unsigned __int16 **a3)
{
  __int64 (__fastcall *v5)(ShellMRTHelper::Common *, HSTRING *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  char *StringRawBuffer; // r14
  __int64 (__fastcall *v9)(ShellMRTHelper::Common *, HSTRING *); // rbx
  int v10; // eax
  char *v11; // r15
  __int64 (__fastcall *v12)(ShellMRTHelper::Common *, HSTRING *); // rbx
  int v13; // eax
  char *v14; // rdi
  int v15; // eax
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // r9
  __int64 v19; // r9
  __int64 v20; // r9
  __int64 v21; // r9
  __int64 v22; // r9
  __int64 v23; // rax
  HSTRING v25; // [rsp+20h] [rbp-38h] BYREF
  HSTRING v26; // [rsp+28h] [rbp-30h] BYREF
  HSTRING string; // [rsp+30h] [rbp-28h] BYREF
  __int64 v28; // [rsp+38h] [rbp-20h] BYREF
  __int64 v29; // [rsp+40h] [rbp-18h]
  __int64 v30; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+40h]
  UINT32 v32; // [rsp+A0h] [rbp+48h] BYREF
  UINT32 length; // [rsp+A8h] [rbp+50h] BYREF
  UINT32 v34; // [rsp+B0h] [rbp+58h] BYREF
  int v35; // [rsp+B8h] [rbp+60h] BYREF

  *(_QWORD *)a2 = 0LL;
  v5 = *(__int64 (__fastcall **)(ShellMRTHelper::Common *, HSTRING *))(*(_QWORD *)this + 104LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v6 = v5(this, &string);
  v7 = v6;
  if ( v6 >= 0 )
  {
    length = 0;
    StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, &length);
    v9 = *(__int64 (__fastcall **)(ShellMRTHelper::Common *, HSTRING *))(*(_QWORD *)this + 112LL);
    WindowsDeleteString(0LL);
    v25 = 0LL;
    v10 = v9(this, &v25);
    v7 = v10;
    if ( v10 >= 0 )
    {
      v34 = 0;
      v11 = (char *)WindowsGetStringRawBuffer(v25, &v34);
      v12 = *(__int64 (__fastcall **)(ShellMRTHelper::Common *, HSTRING *))(*(_QWORD *)this + 88LL);
      WindowsDeleteString(0LL);
      v26 = 0LL;
      v13 = v12(this, &v26);
      v7 = v13;
      if ( v13 >= 0 )
      {
        v32 = 0;
        v14 = (char *)WindowsGetStringRawBuffer(v26, &v32);
        v28 = 0LL;
        v29 = 0LL;
        v30 = 0LL;
        v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)&v28,
                (__int64)L"ms-resource:",
                length + 20 + v34 + v32);
        v7 = v15;
        if ( v15 >= 0 )
        {
          v35 = 47;
          v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                  &v28,
                  (char *)&v35,
                  1uLL,
                  v16);
          v7 = v15;
          if ( v15 >= 0 )
          {
            v35 = 47;
            v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                    &v28,
                    (char *)&v35,
                    1uLL,
                    v18);
            v7 = v15;
            if ( v15 >= 0 )
            {
              if ( v32
                && (v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                            &v28,
                            v14,
                            v32,
                            v19),
                    v7 = v15,
                    v15 < 0) )
              {
                v17 = 131LL;
              }
              else
              {
                v35 = 47;
                v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                        &v28,
                        (char *)&v35,
                        1uLL,
                        v19);
                v7 = v15;
                if ( v15 >= 0 )
                {
                  v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                          &v28,
                          (char *)L"files",
                          5uLL,
                          v20);
                  v7 = v15;
                  if ( v15 >= 0 )
                  {
                    v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                            &v28,
                            StringRawBuffer,
                            length,
                            v21);
                    v7 = v15;
                    if ( v15 >= 0 )
                    {
                      if ( !v34
                        || (v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                                    &v28,
                                    v11,
                                    v34,
                                    v22),
                            v7 = v15,
                            v15 >= 0) )
                      {
                        v23 = v28;
                        v28 = 0LL;
                        v30 = 0LL;
                        v29 = 0LL;
                        *(_QWORD *)a2 = v23;
                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
                        WindowsDeleteString(v26);
                        v26 = 0LL;
                        WindowsDeleteString(v25);
                        v7 = 0;
                        goto LABEL_29;
                      }
                      v17 = 143LL;
                    }
                    else
                    {
                      v17 = 138LL;
                    }
                  }
                  else
                  {
                    v17 = 135LL;
                  }
                }
                else
                {
                  v17 = 134LL;
                }
              }
            }
            else
            {
              v17 = 127LL;
            }
          }
          else
          {
            v17 = 126LL;
          }
        }
        else
        {
          v17 = 125LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v17,
          (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.Common.h",
          (const char *)(unsigned int)v15);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x74,
          (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.Common.h",
          (const char *)(unsigned int)v13);
      }
      WindowsDeleteString(v26);
      v26 = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6E,
        (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.Common.h",
        (const char *)(unsigned int)v10);
    }
    WindowsDeleteString(v25);
LABEL_29:
    v25 = 0LL;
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
