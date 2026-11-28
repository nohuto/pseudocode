/*
 * XREFs of ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x18042E840
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029D98 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsComponentUIForWinRTPickerEnabled@@YA_NXZ @ 0x1803DCF14 (-IsComponentUIForWinRTPickerEnabled@@YA_NXZ.c)
 *     ??$As@UIFileSaveDialog@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFileSaveDialog@@@WRL@Microsoft@@@Details@12@@Z @ 0x180421E9C (--$As@UIFileSaveDialog@@@-$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIFi.c)
 *     ?InitDComp@CFilePickerController@@AEAAJXZ @ 0x180425B5C (-InitDComp@CFilePickerController@@AEAAJXZ.c)
 *     ?InitializeEmptyOpenExtensionVector@CFilePickerController@@IEAAJXZ @ 0x180425CDC (-InitializeEmptyOpenExtensionVector@CFilePickerController@@IEAAJXZ.c)
 *     ?InitializeOpenExtensionVectorFromParams@CFilePickerController@@IEAAJXZ @ 0x180425FB0 (-InitializeOpenExtensionVectorFromParams@CFilePickerController@@IEAAJXZ.c)
 *     ?InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ @ 0x180426070 (-InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ.c)
 *     ?IsCFDRegistryKeySet@@YA_NXZ @ 0x1804263FC (-IsCFDRegistryKeySet@@YA_NXZ.c)
 *     ?IsFileUpdaterWithoutUI@CFilePickerController@@AEAA_NXZ @ 0x180426440 (-IsFileUpdaterWithoutUI@CFilePickerController@@AEAA_NXZ.c)
 *     ?IsPickerRestricted@CFilePickerController@@AEAA_NXZ @ 0x180426508 (-IsPickerRestricted@CFilePickerController@@AEAA_NXZ.c)
 *     ?_GetDefaultExtension@CFilePickerController@@AEAAJPEAPEAG@Z @ 0x18042CDB8 (-_GetDefaultExtension@CFilePickerController@@AEAAJPEAPEAG@Z.c)
 *     ?_SetFileDialogOptions@CFilePickerController@@IEAAJXZ @ 0x18042CFD0 (-_SetFileDialogOptions@CFilePickerController@@IEAAJXZ.c)
 *     ?CachedFileUpdateActivator_CreateInstance@@YAJPEAPEAUIBackgroundActivator@@@Z @ 0x180443608 (-CachedFileUpdateActivator_CreateInstance@@YAJPEAPEAUIBackgroundActivator@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CFilePickerController::v_InitializePicker(CFilePickerController *this)
{
  CFilePickerController *v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned int v6; // r9d
  int DefaultExtension; // ebx
  int v8; // eax
  int v9; // eax
  HRESULT v10; // eax
  _QWORD *v11; // r12
  int v12; // ebx
  __int64 v13; // rcx
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v15; // rdx
  unsigned __int64 v16; // r9
  __int64 v17; // rsi
  PCWSTR v18; // rax
  __int64 v19; // rsi
  PCWSTR v20; // rax
  HSTRING v21; // rdi
  __int64 v22; // rsi
  PCWSTR v23; // rax
  __int64 v25; // [rsp+28h] [rbp-39h]
  unsigned __int16 *v26; // [rsp+38h] [rbp-29h] BYREF
  unsigned __int64 v27; // [rsp+40h] [rbp-21h]
  __int64 v28; // [rsp+48h] [rbp-19h]
  __int64 v29; // [rsp+50h] [rbp-11h] BYREF
  void *ppv[2]; // [rsp+58h] [rbp-9h] BYREF
  $D321FDA48A4D82B6F6ABB6499405B63E v31; // [rsp+68h] [rbp+7h] BYREF

  ppv[1] = (void *)-2LL;
  SHGetSetSettings(&v31, 2u, 0);
  *((_BYTE *)this + 386) = (unsigned __int8)(*(_BYTE *)&v31 & 2) >> 1;
  *((_BYTE *)this + 1480) = CFilePickerController::IsPickerRestricted(v2);
  *((_BYTE *)this + 1424) = IsCFDRegistryKeySet(v4, v3, v5, v6);
  DefaultExtension = 0;
  if ( !CFilePickerController::IsFileUpdaterWithoutUI((CFilePickerController *)((char *)this - 40)) )
  {
    DefaultExtension = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 5) + 216LL))((char *)this - 40);
    if ( DefaultExtension < 0 )
      return (unsigned int)DefaultExtension;
  }
  v8 = **((_DWORD **)this + 47);
  if ( !v8 )
  {
    v10 = CFilePickerController::InitializeOpenExtensionVectorFromParams((CFilePickerController *)((char *)this - 40));
    goto LABEL_38;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    DefaultExtension = CFilePickerController::InitializeSaveExtensionVector((CFilePickerController *)((char *)this - 40));
    if ( DefaultExtension < 0 )
      return (unsigned int)DefaultExtension;
    if ( *((_BYTE *)this + 1424) == 1 )
    {
      v29 = 0LL;
      v11 = (_QWORD *)((char *)this + 1392);
      v12 = Microsoft::WRL::ComPtr<IFileDialog>::As<IFileSaveDialog>((_QWORD *)this + 174, &v29);
      if ( v12 >= 0 )
      {
        v13 = *((_QWORD *)this + 47);
        if ( *(_QWORD *)(v13 + 80) )
        {
          v12 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v29 + 216LL))(v29, *(_QWORD *)(v13 + 80));
        }
        else if ( !WindowsIsStringEmpty(*(HSTRING *)(v13 + 144)) )
        {
          v26 = 0LL;
          v27 = 0LL;
          v28 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
          v27 = -1LL;
          v28 = -1LL;
          StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(
                                                        *(HSTRING *)(*((_QWORD *)this + 47) + 144LL),
                                                        0LL);
          v16 = -1LL;
          do
            ++v16;
          while ( StringRawBuffer[v16] );
          v12 = _AllocStringWorker<CTCoAllocPolicy>((__int64)&v26, v15, StringRawBuffer, v16, v25, &v26);
          if ( v12 >= 0 )
          {
            v17 = *v11;
            v18 = WindowsGetStringRawBuffer(*(HSTRING *)(*((_QWORD *)this + 47) + 144LL), 0LL);
            v12 = (*(__int64 (__fastcall **)(__int64, PCWSTR))(*(_QWORD *)v17 + 120LL))(v17, v18);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
        }
        if ( v12 >= 0 )
        {
          ppv[0] = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
          if ( PSGetPropertyDescriptionListFromString(
                 L"prop:System.Security.EncryptionOwners",
                 &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
                 ppv) >= 0 )
            (*(void (__fastcall **)(__int64, void *, _QWORD))(*(_QWORD *)v29 + 232LL))(v29, ppv[0], 0LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
        }
      }
      if ( WindowsIsStringEmpty(*(HSTRING *)(*((_QWORD *)this + 47) + 120LL)) )
      {
        v26 = 0LL;
        v27 = 0LL;
        v28 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
        v27 = -1LL;
        v28 = -1LL;
        DefaultExtension = CFilePickerController::_GetDefaultExtension(
                             (CFilePickerController *)((char *)this - 40),
                             &v26);
        if ( DefaultExtension >= 0 )
        {
          if ( v26 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v26);
            if ( v27 > 1 && *v26 == 46 && v26[1] )
              DefaultExtension = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *))(*(_QWORD *)*v11 + 176LL))(
                                   *v11,
                                   v26 + 1);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
      }
      else
      {
        v19 = *v11;
        v20 = WindowsGetStringRawBuffer(*(HSTRING *)(*((_QWORD *)this + 47) + 120LL), 0LL);
        DefaultExtension = (*(__int64 (__fastcall **)(__int64, PCWSTR))(*(_QWORD *)v19 + 176LL))(v19, v20);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    }
    goto LABEL_39;
  }
  if ( v9 != 2 )
    return (unsigned int)-2147418113;
  if ( *((_QWORD *)this + 174) )
    DefaultExtension = CFilePickerController::InitializeEmptyOpenExtensionVector((CFilePickerController *)((char *)this - 40));
  if ( DefaultExtension >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 183);
    DefaultExtension = CachedFileUpdateActivator_CreateInstance((struct IBackgroundActivator **)this + 183);
    if ( DefaultExtension >= 0 )
    {
      v10 = IUnknown_SetSite(*((IUnknown **)this + 183), (IUnknown *)this - 5);
LABEL_38:
      DefaultExtension = v10;
LABEL_39:
      if ( DefaultExtension >= 0 )
      {
        if ( *((_BYTE *)this + 1424) && *((_QWORD *)this + 174) )
        {
          DefaultExtension = CFilePickerController::_SetFileDialogOptions((CFilePickerController *)((char *)this - 40));
          if ( DefaultExtension < 0 )
            return (unsigned int)DefaultExtension;
          v21 = *(HSTRING *)(*((_QWORD *)this + 47) + 136LL);
          if ( !WindowsIsStringEmpty(v21) )
          {
            v22 = *((_QWORD *)this + 174);
            v23 = WindowsGetStringRawBuffer(v21, 0LL);
            DefaultExtension = (*(__int64 (__fastcall **)(__int64, PCWSTR))(*(_QWORD *)v22 + 144LL))(v22, v23);
          }
        }
        if ( DefaultExtension >= 0 && (unsigned __int8)IsComponentUIForWinRTPickerEnabled() )
          return (unsigned int)CFilePickerController::InitDComp((CFilePickerController *)((char *)this - 40));
      }
    }
  }
  return (unsigned int)DefaultExtension;
}
