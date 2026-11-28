/*
 * XREFs of ?InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ @ 0x1802BE238
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x1802C1E20 (-v_InitializePicker@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005D220 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?_SetSaveFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@I@Z @ 0x180094158 (-_SetSaveFileTypes@CFilePickerController@@AEAAJPEAU-$IVector@PEAUIPickerFileType@Pickers@Storage.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$?0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z @ 0x1802AD62C (--$-0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPickerFileType@Pickers@Storage@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPickerFileType@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802BA97C (--$ActivateInstance@V-$ComPtr@UIPickerFileType@Pickers@Storage@Windows@@@WRL@Microsoft@@@Foundat.c)
 *     ??$CreateExternalObjectVector@UIPickerFileType@Pickers@Storage@Windows@@V?$Vector@PEAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@4@@detail@Internal@Collections@Foundation@Windows@@YAJP8IVectorStatics@Detail@234@EAAJPEBUObjectVectorInfo@6234@PEAPEAUIInspectable@@@ZPEAPEAV?$Vector@PEAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@@1234@@Z @ 0x1802BAA24 (--$CreateExternalObjectVector@UIPickerFileType@Pickers@Storage@Windows@@V-$Vector@PEAUIPickerFil.c)
 *     ConstructStringFromCurrentDll @ 0x18037990C (ConstructStringFromCurrentDll.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CFilePickerController::InitializeSaveExtensionVector(CFilePickerController *this)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rbx
  int v3; // ebx
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, char *); // rsi
  __int64 v6; // rcx
  unsigned int v7; // r8d
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, HSTRING); // rdi
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, __int64 *); // rdi
  const unsigned __int16 *v14; // rdx
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, HSTRING); // rdi
  HSTRING *v17; // rax
  __int64 v19; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v20; // [rsp+28h] [rbp-58h] BYREF
  __int64 v21; // [rsp+30h] [rbp-50h] BYREF
  __int64 v22; // [rsp+38h] [rbp-48h] BYREF
  __int64 v23; // [rsp+40h] [rbp-40h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp-38h] BYREF
  HSTRING string; // [rsp+50h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF

  v19 = 0LL;
  v2 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(*((_QWORD *)this + 38) + 40LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v3 = (**v2)(v2, &GUID_35cc9ef9_7693_5446_816e_8f54751fdc73, &v19);
  if ( v3 >= 0 )
  {
    v20 = 0;
    v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v19 + 56LL))(v19, &v20);
    if ( v3 >= 0 )
    {
      if ( v20 )
      {
        v3 = CFilePickerController::_SetSaveFileTypes((_QWORD **)this, v19, v20);
        if ( v3 >= 0 )
        {
          v4 = v19;
          v5 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v19 + 64LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 57);
          v3 = v5(v4, (char *)this + 456);
        }
      }
      else
      {
        v22 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
        v3 = Windows::Foundation::Collections::Internal::detail::CreateExternalObjectVector<Windows::Storage::Pickers::IPickerFileType,Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *>>>(
               v6,
               &v22,
               v7);
        if ( v3 >= 0 )
        {
          v21 = 0LL;
          if ( WindowsCreateStringReference(L"Windows.Storage.Pickers.PickerFileType", 0x26u, &hstringHeader, &string) < 0 )
            RaiseException(0xC000000D, 1u, 0, 0LL);
          v3 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Storage::Pickers::IPickerFileType>>(
                 (__int64)string,
                 &v21);
          if ( v3 >= 0 )
          {
            hMem = 0LL;
            LocalFree(0LL);
            v3 = ConstructStringFromCurrentDll(&hMem, 1051LL, v8, v9);
            if ( v3 >= 0 )
            {
              v10 = v21;
              v11 = *(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v21 + 56LL);
              Windows::Internal::StringReference::_ConstructorHelper(
                (Windows::Internal::StringReference *)&string,
                (const WCHAR *)hMem);
              v3 = v11(v10, string);
              if ( v3 >= 0 )
              {
                v23 = 0LL;
                v12 = v21;
                v13 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 64LL);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
                v3 = v13(v12, &v23);
                if ( v3 >= 0 )
                {
                  v15 = v23;
                  v16 = *(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v23 + 104LL);
                  v17 = Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[2])v14);
                  v3 = v16(v15, *v17);
                  if ( v3 >= 0 )
                  {
                    v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 104LL))(v22, v21);
                    if ( v3 >= 0 )
                      v3 = CFilePickerController::_SetSaveFileTypes((_QWORD **)this, v22, 1u);
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
              }
            }
            LocalFree(hMem);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return (unsigned int)v3;
}
