/*
 * XREFs of ?v_InitializePicker@CFilePickerController@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??$As@UIFileSaveDialog@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFileSaveDialog@@@WRL@Microsoft@@@Details@12@@Z
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetDefaultExtension@CFilePickerController@@AEAAJPEAPEAG@Z
 *     ?_SetFileDialogOptions@CFilePickerController@@IEAAJXZ
 *     ?CachedFileUpdateActivator_CreateInstance@@YAJPEAPEAUIBackgroundActivator@@@Z
 *     ?InitDComp@CFilePickerController@@AEAAJXZ
 *     ?InitEnterpriseId@CFilePickerController@@AEAAJXZ
 *     ?InitializeEmptyOpenExtensionVector@CFilePickerController@@IEAAJXZ
 *     ?InitializeOpenExtensionVectorFromParams@CFilePickerController@@IEAAJXZ
 *     ?InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsFileUpdaterWithoutUI@CFilePickerController@@AEAA_NXZ
 *     ?IsPickerRestricted@CFilePickerController@@AEAA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFilePickerController::v_InitializePicker(CFilePickerController *this)
{
  CFilePickerController *v2; // rsi
  CFilePickerController *v3; // rcx
  int DefaultExtension; // ebx
  int v5; // eax
  int v6; // eax
  _QWORD *v7; // r15
  int v8; // eax
  int v9; // ebx
  __int64 v10; // rcx
  const WCHAR *StringRawBuffer; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdi
  __int64 (__fastcall *v15)(__int64, PCWSTR); // rbx
  PCWSTR v16; // rax
  __int64 v17; // rdi
  __int64 (__fastcall *v18)(__int64, PCWSTR); // rbx
  PCWSTR v19; // rax
  HSTRING v20; // r14
  __int64 v21; // rdi
  __int64 (__fastcall *v22)(__int64, PCWSTR); // rbx
  PCWSTR v23; // rax
  unsigned __int16 *v25; // [rsp+20h] [rbp-50h] BYREF
  unsigned __int64 v26; // [rsp+28h] [rbp-48h]
  __int64 v27; // [rsp+30h] [rbp-40h]
  void *ppv; // [rsp+38h] [rbp-38h] BYREF
  __int64 v29; // [rsp+40h] [rbp-30h] BYREF
  $D321FDA48A4D82B6F6ABB6499405B63E v30; // [rsp+48h] [rbp-28h] BYREF

  memset(&v30, 0, sizeof(v30));
  SHGetSetSettings(&v30, 2u, 0);
  v2 = (CFilePickerController *)((char *)this - 48);
  *((_BYTE *)this + 265) = (unsigned __int8)(*(_BYTE *)&v30 & 2) >> 1;
  *((_BYTE *)this + 1048) = CFilePickerController::IsPickerRestricted(v3);
  DefaultExtension = 0;
  if ( !CFilePickerController::IsFileUpdaterWithoutUI((CFilePickerController *)((char *)this - 48)) )
  {
    DefaultExtension = (*(__int64 (**)(void))(*(_QWORD *)v2 + 224LL))();
    if ( DefaultExtension < 0 )
    {
      return (unsigned int)DefaultExtension;
    }
  }
  v5 = **((_DWORD **)this + 32);
  if ( !v5 )
  {
    v8 = CFilePickerController::InitializeOpenExtensionVectorFromParams((CFilePickerController *)((char *)this - 48));
    v7 = (_QWORD *)((char *)this + 968);
    goto LABEL_35;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    DefaultExtension = CFilePickerController::InitializeSaveExtensionVector((CFilePickerController *)((char *)this - 48));
    if ( DefaultExtension < 0 )
    {
      return (unsigned int)DefaultExtension;
    }
    v29 = 0LL;
    v7 = (_QWORD *)((char *)this + 968);
    v9 = Microsoft::WRL::ComPtr<IFileDialog>::As<IFileSaveDialog>(
           (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 121,
           &v29);
    if ( v9 >= 0 )
    {
      v10 = *((_QWORD *)this + 32);
      if ( *(_QWORD *)(v10 + 80) )
      {
        v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v29 + 216LL))(v29);
      }
      else if ( !WindowsIsStringEmpty(*(HSTRING *)(v10 + 168)) )
      {
        v25 = 0LL;
        v26 = 0LL;
        v27 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
        v26 = -1LL;
        v27 = -1LL;
        StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(*((_QWORD *)this + 32) + 168LL), 0LL);
        v9 = _AllocString<CTCoAllocPolicy>(v13, v12, StringRawBuffer, &v25);
        if ( v9 >= 0 )
        {
          v14 = *v7;
          v15 = *(__int64 (__fastcall **)(__int64, PCWSTR))(*(_QWORD *)*v7 + 120LL);
          v16 = WindowsGetStringRawBuffer(*(HSTRING *)(*((_QWORD *)this + 32) + 168LL), 0LL);
          v9 = v15(v14, v16);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      }
      CFilePickerController::InitEnterpriseId((CFilePickerController *)((char *)this - 48));
      if ( v9 >= 0 )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        if ( PSGetPropertyDescriptionListFromString(
               L"prop:System.Security.EncryptionOwners",
               &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
               &ppv) >= 0 )
        {
          (*(void (__fastcall **)(__int64, void *, _QWORD))(*(_QWORD *)v29 + 232LL))(v29, ppv, 0LL);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      }
    }
    if ( WindowsIsStringEmpty(*(HSTRING *)(*((_QWORD *)this + 32) + 144LL)) )
    {
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      v26 = -1LL;
      v27 = -1LL;
      DefaultExtension = CFilePickerController::_GetDefaultExtension((CFilePickerController *)((char *)this - 48), &v25);
      if ( DefaultExtension >= 0 )
      {
        if ( v25 )
        {
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v25);
          if ( v26 > 1 && *v25 == 46 && v25[1] )
          {
            DefaultExtension = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 176LL))(*v7);
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
    }
    else
    {
      v17 = *((_QWORD *)v2 + 127);
      v18 = *(__int64 (__fastcall **)(__int64, PCWSTR))(*(_QWORD *)v17 + 176LL);
      v19 = WindowsGetStringRawBuffer(*(HSTRING *)(*((_QWORD *)this + 32) + 144LL), 0LL);
      DefaultExtension = v18(v17, v19);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    goto LABEL_36;
  }
  if ( v6 != 2 )
  {
    return (unsigned int)-2147418113;
  }
  v7 = (_QWORD *)((char *)this + 968);
  if ( *((_QWORD *)this + 121) )
  {
    DefaultExtension = CFilePickerController::InitializeEmptyOpenExtensionVector((CFilePickerController *)((char *)this - 48));
  }
  if ( DefaultExtension >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 129);
    DefaultExtension = CachedFileUpdateActivator_CreateInstance((struct IBackgroundActivator **)this + 129);
    if ( DefaultExtension >= 0 )
    {
      v8 = IUnknown_SetSite(*((IUnknown **)this + 129), (IUnknown *)this - 6);
LABEL_35:
      DefaultExtension = v8;
LABEL_36:
      if ( DefaultExtension >= 0 )
      {
        if ( !*v7 )
        {
          return (unsigned int)CFilePickerController::InitDComp(v2);
        }
        DefaultExtension = CFilePickerController::_SetFileDialogOptions((CFilePickerController *)((char *)this - 48));
        if ( DefaultExtension >= 0 )
        {
          v20 = *(HSTRING *)(*((_QWORD *)this + 32) + 160LL);
          if ( WindowsIsStringEmpty(v20) )
          {
            return (unsigned int)CFilePickerController::InitDComp(v2);
          }
          v21 = *v7;
          v22 = *(__int64 (__fastcall **)(__int64, PCWSTR))(*(_QWORD *)*v7 + 144LL);
          v23 = WindowsGetStringRawBuffer(v20, 0LL);
          DefaultExtension = v22(v21, v23);
          if ( DefaultExtension >= 0 )
          {
            return (unsigned int)CFilePickerController::InitDComp(v2);
          }
        }
      }
    }
  }
  return (unsigned int)DefaultExtension;
}
