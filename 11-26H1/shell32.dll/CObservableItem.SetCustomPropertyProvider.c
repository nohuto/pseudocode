/*
 * XREFs of ?SetCustomPropertyProvider@CObservableItem@@UEAAJW4CustomPropertyProviderType@Storage@Internal@Windows@@PEAUICustomPropertyProvider@Data@Xaml@UI@5@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CheckAndReportError@$$CBG$04@@YAJJAEAY04$$CBG@Z
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z
 *     ?GetAt@?$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QEBAJ_KAEAVWeakRef@WRL@Microsoft@@@Z
 *     ?GetPropertyNamespace@@YA?AW4PropertyNamespace@@PEAUHSTRING__@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveAt@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJ_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CObservableItem::SetCustomPropertyProvider(__int64 a1, int a2, __int64 a3)
{
  unsigned int v5; // r12d
  int v6; // r14d
  _QWORD *v7; // r13
  __int64 v8; // rdi
  int (__fastcall *v9)(__int64, HSTRING *); // rbx
  int (__fastcall *v10)(__int64, HSTRING, __int64 *); // rbx
  __int64 v11; // rbx
  void (__fastcall *v12)(__int64, __int64, __int64 *); // rdi
  __int64 *v13; // rcx
  __int64 v15; // [rsp+28h] [rbp-38h] BYREF
  HSTRING string; // [rsp+30h] [rbp-30h] BYREF
  __int64 v17; // [rsp+38h] [rbp-28h] BYREF
  __int64 v18; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h] BYREF

  v5 = 0;
  if ( !a2 )
  {
    v13 = (__int64 *)(a1 + 160);
LABEL_21:
    Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=(v13, a3);
    return v5;
  }
  if ( a2 == 1 )
  {
    v6 = *(_DWORD *)(a1 + 232) - 1;
    if ( v6 >= 0 )
    {
      v7 = (_QWORD *)(a1 + 224);
      do
      {
        v15 = 0LL;
        if ( (int)CTSimpleFixedArray<Microsoft::WRL::WeakRef,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::GetAt(
                    v7,
                    (unsigned int)v6,
                    &v15) >= 0 )
        {
          v19 = 0LL;
          if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Xaml::Data::ICustomProperty>>>(
                      (Microsoft::WRL::WeakRef *)&v15,
                      &v19) < 0 )
          {
            CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::RemoveAt(
              v7,
              (unsigned int)v6);
          }
          else
          {
            string = 0LL;
            v8 = v19;
            v9 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 56LL);
            WindowsDeleteString(0LL);
            string = 0LL;
            if ( v9(v8, &string) >= 0 && (unsigned int)GetPropertyNamespace(string) == 2 )
            {
              v18 = 0LL;
              v17 = 0LL;
              v10 = *(int (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)a3 + 48LL);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
              if ( v10(a3, string, &v17) >= 0 )
              {
                v11 = v17;
                if ( v17 )
                {
                  v12 = *(void (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v17 + 64LL);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
                  v12(v11, (a1 + 8) & -(__int64)(a1 != 24), &v18);
                }
              }
              (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v19 + 72LL))(
                v19,
                (a1 + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 24) >> 64),
                v18);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
            }
            WindowsDeleteString(string);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        --v6;
      }
      while ( v6 >= 0 );
      v5 = 0;
    }
    v13 = (__int64 *)(a1 + 168);
    goto LABEL_21;
  }
  return (unsigned int)CheckAndReportError<unsigned short const,5>(a1, (__int64)L"type");
}
