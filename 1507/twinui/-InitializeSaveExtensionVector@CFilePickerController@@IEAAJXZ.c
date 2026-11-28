/*
 * XREFs of ?InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ @ 0x180426070
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x18042E840 (-v_InitializePicker@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180051D38 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$Vector@PEAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@Windows@@AEBU?$DefaultEqualityPredicate@PEAUIPickerFileType@Pickers@Storage@Windows@@@2345@Upermission@12345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$Vector@PEAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@Windows@@@12@AEBU?$DefaultEqualityPredicate@PEAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@Windows@@$$QEAUpermission@?$Vector@PEAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@@5678@@Z @ 0x1803FA8A8 (--$Make@V-$Vector@PEAUIPickerFileType@Pickers@Storage@Windows@@U-$DefaultEqualityPredicate@PEAUI.c)
 *     ??$?0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z @ 0x180421D44 (--$-0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z.c)
 *     ??$ActivateInstance@UIPickerFileType@Pickers@Storage@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIPickerFileType@Pickers@Storage@1@@Z @ 0x180421D90 (--$ActivateInstance@UIPickerFileType@Pickers@Storage@Windows@@@Foundation@Windows@@YAJPEAUHSTRIN.c)
 *     ?_SetSaveFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@I@Z @ 0x18042D73C (-_SetSaveFileTypes@CFilePickerController@@AEAAJPEAU-$IVector@PEAUIPickerFileType@Pickers@Storage.c)
 *     ConstructStringFromCurrentDll @ 0x1805137D4 (ConstructStringFromCurrentDll.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CFilePickerController::InitializeSaveExtensionVector(CFilePickerController *this)
{
  int v2; // edi
  __int64 v3; // rsi
  __int64 v4; // rbx
  __int64 v5; // rax
  HSTRING v6; // rdi
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rsi
  __int64 v10; // rsi
  const unsigned __int16 *v11; // rdx
  __int64 v12; // r14
  HSTRING *v13; // rax
  int v14; // eax
  __int64 v16; // [rsp+28h] [rbp-29h] BYREF
  char v17; // [rsp+30h] [rbp-21h]
  __int64 v18; // [rsp+38h] [rbp-19h] BYREF
  __int64 v19; // [rsp+40h] [rbp-11h] BYREF
  __int64 v20; // [rsp+48h] [rbp-9h] BYREF
  HLOCAL hMem; // [rsp+50h] [rbp-1h] BYREF
  unsigned int v22; // [rsp+58h] [rbp+7h] BYREF
  __int64 v23; // [rsp+60h] [rbp+Fh]
  HSTRING string; // [rsp+68h] [rbp+17h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+1Fh] BYREF

  v23 = -2LL;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v2 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(*((_QWORD *)this + 52) + 40LL))(
         *(_QWORD *)(*((_QWORD *)this + 52) + 40LL),
         &GUID_35cc9ef9_7693_5446_816e_8f54751fdc73,
         &v19);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v19 + 56LL))(v19, &v22);
    if ( v2 >= 0 )
    {
      if ( v22 )
      {
        if ( *((_BYTE *)this + 1464) )
          v2 = CFilePickerController::_SetSaveFileTypes(this, v19, v22);
        if ( v2 >= 0 )
        {
          v3 = v19;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 92);
          v2 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v3 + 64LL))(v3, (char *)this + 736);
        }
      }
      else
      {
        v20 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
        v4 = 0LL;
        v20 = 0LL;
        v2 = 0;
        v17 = 0;
        Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *>>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *> const &,Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *>>::permission>(&v16);
        v5 = v16;
        if ( v16 )
        {
          v4 = v16;
          v16 = 0LL;
          v20 = v5;
        }
        else
        {
          v2 = -2147024882;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        if ( v2 >= 0 )
        {
          v18 = 0LL;
          if ( WindowsCreateStringReference(L"Windows.Storage.Pickers.PickerFileType", 0x26u, &hstringHeader, &string) < 0 )
            RaiseException(0xC000000D, 1u, 0, 0LL);
          v6 = string;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
          v2 = Windows::Foundation::ActivateInstance<Windows::Storage::Pickers::IPickerFileType>((__int64)v6, &v18);
          if ( v2 >= 0 )
          {
            hMem = 0LL;
            LocalFree(0LL);
            v2 = ConstructStringFromCurrentDll(&hMem, 1051LL, v7, v8);
            if ( v2 >= 0 )
            {
              v9 = v18;
              Windows::Internal::StringReference::_ConstructorHelper(
                (Windows::Internal::StringReference *)&string,
                (const WCHAR *)hMem);
              v2 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v9 + 56LL))(v9, string);
              if ( v2 >= 0 )
              {
                v16 = 0LL;
                v10 = v18;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
                v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 64LL))(v10, &v16);
                if ( v2 >= 0 )
                {
                  v12 = v16;
                  v13 = Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[2])v11);
                  v2 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v12 + 104LL))(v12, *v13);
                  if ( v2 >= 0 )
                  {
                    v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 104LL))(v4, v18);
                    if ( v2 >= 0 )
                    {
                      if ( *((_BYTE *)this + 1464) )
                      {
                        v14 = CFilePickerController::_SetSaveFileTypes(this, v4, 1LL);
                      }
                      else
                      {
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 92);
                        v14 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v4 + 64LL))(
                                v4,
                                (char *)this + 736);
                      }
                      v2 = v14;
                    }
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
              }
            }
            LocalFree(hMem);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return (unsigned int)v2;
}
