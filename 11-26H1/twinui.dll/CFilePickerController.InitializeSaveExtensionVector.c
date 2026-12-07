/*
 * XREFs of ?InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ
 * Callees:
 *     ??$?0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z
 *     ??$ActivateInstance@V?$ComPtr@UIPickerFileType@Pickers@Storage@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPickerFileType@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$CreateExternalObjectVector@UIPickerFileType@Pickers@Storage@Windows@@V?$Vector@PEAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@4@@detail@Internal@Collections@Foundation@Windows@@YAJP8IVectorStatics@Detail@234@EAAJPEBUObjectVectorInfo@6234@PEAPEAUIInspectable@@@ZPEAPEAV?$Vector@PEAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@@1234@@Z
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z
 *     ?_SetSaveFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@I@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ConstructStringFromCurrentDll
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CFilePickerController::InitializeSaveExtensionVector(CFilePickerController *this)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rbx
  int v3; // ebx
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, char *); // rsi
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, HSTRING); // rdi
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, __int64 *); // rdi
  const unsigned __int16 *v11; // rdx
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, HSTRING); // rdi
  HSTRING *v14; // rax
  __int64 v16; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v17; // [rsp+28h] [rbp-58h] BYREF
  __int64 v18; // [rsp+30h] [rbp-50h] BYREF
  __int64 v19; // [rsp+38h] [rbp-48h] BYREF
  __int64 v20; // [rsp+40h] [rbp-40h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp-38h] BYREF
  HSTRING string; // [rsp+50h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF

  v16 = 0LL;
  v2 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(*((_QWORD *)this + 38) + 40LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  v3 = (**v2)(v2, &GUID_35cc9ef9_7693_5446_816e_8f54751fdc73, &v16);
  if ( v3 >= 0 )
  {
    v17 = 0;
    v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v16 + 56LL))(v16, &v17);
    if ( v3 >= 0 )
    {
      if ( v17 )
      {
        v3 = CFilePickerController::_SetSaveFileTypes((_QWORD **)this, v16, v17);
        if ( v3 >= 0 )
        {
          v4 = v16;
          v5 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v16 + 64LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 57);
          v3 = v5(v4, (char *)this + 456);
        }
      }
      else
      {
        v19 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
        v3 = Windows::Foundation::Collections::Internal::detail::CreateExternalObjectVector<Windows::Storage::Pickers::IPickerFileType,Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *>>>(
               v6,
               &v19);
        if ( v3 >= 0 )
        {
          v18 = 0LL;
          if ( WindowsCreateStringReference(L"Windows.Storage.Pickers.PickerFileType", 0x26u, &hstringHeader, &string) < 0 )
          {
            RaiseException(0xC000000D, 1u, 0, 0LL);
          }
          v3 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Storage::Pickers::IPickerFileType>>(
                 (__int64)string,
                 &v18);
          if ( v3 >= 0 )
          {
            hMem = 0LL;
            LocalFree(0LL);
            v3 = ConstructStringFromCurrentDll((PWSTR *)&hMem, 0x41Bu);
            if ( v3 >= 0 )
            {
              v7 = v18;
              v8 = *(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v18 + 56LL);
              Windows::Internal::StringReference::_ConstructorHelper(
                (Windows::Internal::StringReference *)&string,
                (const unsigned __int16 *)hMem);
              v3 = v8(v7, string);
              if ( v3 >= 0 )
              {
                v20 = 0LL;
                v9 = v18;
                v10 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 64LL);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
                v3 = v10(v9, &v20);
                if ( v3 >= 0 )
                {
                  v12 = v20;
                  v13 = *(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v20 + 104LL);
                  v14 = Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[2])v11);
                  v3 = v13(v12, *v14);
                  if ( v3 >= 0 )
                  {
                    v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 104LL))(v19, v18);
                    if ( v3 >= 0 )
                    {
                      v3 = CFilePickerController::_SetSaveFileTypes((_QWORD **)this, v19, 1u);
                    }
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
              }
            }
            LocalFree(hMem);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return (unsigned int)v3;
}
