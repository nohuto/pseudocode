/*
 * XREFs of ?CacheCurrentFileName@CFilePickerController@@IEAAJXZ @ 0x180423954
 * Callers:
 *     ?GetFormattedSaveFileName@CFilePickerController@@UEAAJPEAPEAG@Z @ 0x180424FB0 (-GetFormattedSaveFileName@CFilePickerController@@UEAAJPEAPEAG@Z.c)
 *     ?OnSelectionChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z @ 0x18042B870 (-OnSelectionChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z.c)
 *     ?SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z @ 0x18042C0D0 (-SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_AppendExtension@CPickerController@@IEAAJPEBG0PEAPEAG@Z @ 0x180418C04 (-_AppendExtension@CPickerController@@IEAAJPEBG0PEAPEAG@Z.c)
 *     ?_DoesFileNameExtensionMatchCurrentFilter@CPickerController@@IEAA_NPEBG@Z @ 0x18041B130 (-_DoesFileNameExtensionMatchCurrentFilter@CPickerController@@IEAA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CFilePickerController::CacheCurrentFileName(CFilePickerController *this)
{
  __int64 v2; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  LPWSTR ExtensionW; // rax
  int v7; // eax
  __int64 v8; // rdx
  int appended; // eax
  __int64 v10; // rdx
  char *StringRawBuffer; // rax
  CPickerController *v12; // rcx
  char *v13; // rax
  CPickerController *v14; // rcx
  unsigned __int16 *v15; // rbx
  void *v16; // rcx
  unsigned __int16 *v18; // [rsp+28h] [rbp-38h] BYREF
  __int64 v19; // [rsp+30h] [rbp-30h]
  __int64 v20; // [rsp+38h] [rbp-28h]
  LPCWSTR pszPath; // [rsp+40h] [rbp-20h] BYREF
  __int64 v22; // [rsp+48h] [rbp-18h]
  __int64 v23; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  char v25; // [rsp+90h] [rbp+30h] BYREF
  __int64 v26; // [rsp+98h] [rbp+38h] BYREF
  HSTRING string; // [rsp+A0h] [rbp+40h] BYREF

  pszPath = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v2 = *((_QWORD *)this + 179);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  v22 = -1LL;
  v23 = -1LL;
  v3 = (*(__int64 (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v2 + 128LL))(v2, &pszPath);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v26 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    v5 = (*(__int64 (__fastcall **)(CFilePickerController *, GUID *, __int64 *))(*(_QWORD *)this + 168LL))(
           this,
           &GUID_2f13c006_a03a_5f69_b090_75a43e33423e,
           &v26);
    v4 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x78C,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v5);
LABEL_30:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      goto LABEL_31;
    }
    ExtensionW = PathFindExtensionW(pszPath);
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    if ( ExtensionW && *ExtensionW )
    {
      if ( CPickerController::_DoesFileNameExtensionMatchCurrentFilter(
             (CFilePickerController *)((char *)this + 40),
             pszPath) )
      {
        v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)&v18,
               (__int64)pszPath,
               0xFFFFFFFFFFFFFFFFuLL);
        v4 = v7;
        if ( v7 < 0 )
        {
          v8 = 1942LL;
LABEL_19:
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)v8,
            (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)(unsigned int)v7);
LABEL_29:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
          goto LABEL_30;
        }
LABEL_26:
        v15 = v18;
        v18 = 0LL;
        v20 = 0LL;
        v19 = 0LL;
        v16 = (void *)*((_QWORD *)this + 180);
        if ( v16 )
          CoTaskMemFree(v16);
        *((_QWORD *)this + 180) = v15;
        *((_QWORD *)this + 182) = -1LL;
        *((_QWORD *)this + 181) = -1LL;
        v4 = 0;
        goto LABEL_29;
      }
      v7 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v26 + 56LL))(v26, &v25);
      v4 = v7;
      if ( v7 < 0 )
      {
        v8 = 1949LL;
        goto LABEL_19;
      }
      string = 0LL;
      appended = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v26 + 48LL))(v26, 0LL, &string);
      v4 = appended;
      if ( appended < 0 )
      {
        v10 = 1953LL;
LABEL_24:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v10,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)appended);
        Windows::Internal::String::~String(&string);
        goto LABEL_29;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
      v19 = -1LL;
      v20 = -1LL;
      StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
      appended = CPickerController::_AppendExtension(v12, (const unsigned __int16 *)pszPath, StringRawBuffer, &v18);
      v4 = appended;
      if ( appended < 0 )
      {
        v10 = 1954LL;
        goto LABEL_24;
      }
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v26 + 56LL))(v26, &v25);
      v4 = v7;
      if ( v7 < 0 )
      {
        v8 = 1962LL;
        goto LABEL_19;
      }
      string = 0LL;
      appended = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v26 + 48LL))(v26, 0LL, &string);
      v4 = appended;
      if ( appended < 0 )
      {
        v10 = 1966LL;
        goto LABEL_24;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
      v19 = -1LL;
      v20 = -1LL;
      v13 = (char *)WindowsGetStringRawBuffer(string, 0LL);
      appended = CPickerController::_AppendExtension(v14, (const unsigned __int16 *)pszPath, v13, &v18);
      v4 = appended;
      if ( appended < 0 )
      {
        v10 = 1967LL;
        goto LABEL_24;
      }
    }
    Windows::Internal::String::~String(&string);
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x788,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v3);
LABEL_31:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  return v4;
}
