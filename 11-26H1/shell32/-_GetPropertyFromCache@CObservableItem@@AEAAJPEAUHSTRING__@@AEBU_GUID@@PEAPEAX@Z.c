/*
 * XREFs of ?_GetPropertyFromCache@CObservableItem@@AEAAJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z @ 0x18037E440
 * Callers:
 *     ?GetCustomProperty@CObservableItem@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x180378A80 (-GetCustomProperty@CObservableItem@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xaml@UI@Wind.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803762E4 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Deta.c)
 *     ?GetAt@?$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QEBAJ_KAEAVWeakRef@WRL@Microsoft@@@Z @ 0x180378788 (-GetAt@-$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V-$CSimpleArrayStandardCompareHelper@VWeakRe.c)
 *     ?RemoveAt@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18037C370 (-RemoveAt@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@Mi.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CObservableItem::_GetPropertyFromCache(
        CObservableItem *this,
        HSTRING a2,
        const struct _GUID *a3,
        void **a4)
{
  int v6; // edi
  PCWSTR StringRawBuffer; // r12
  int v8; // esi
  _QWORD *v9; // r15
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, HSTRING *); // rbx
  PCWSTR v12; // rax
  const WCHAR *v13; // r8
  const WCHAR *v14; // rcx
  __int64 v16; // [rsp+30h] [rbp-20h] BYREF
  HSTRING string; // [rsp+38h] [rbp-18h] BYREF
  __int64 v18; // [rsp+40h] [rbp-10h] BYREF

  *a4 = 0LL;
  v6 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v8 = *((_DWORD *)this + 64) - 1;
  v9 = (_QWORD *)((char *)this + 248);
  while ( !*a4 )
  {
    if ( v8 >= 0 )
    {
      v16 = 0LL;
      v6 = CTSimpleFixedArray<Microsoft::WRL::WeakRef,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::GetAt(
             v9,
             v8,
             &v16);
      if ( v6 >= 0 )
      {
        v18 = 0LL;
        if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Xaml::Data::ICustomProperty>>>(
                    (Microsoft::WRL::WeakRef *)&v16,
                    &v18) < 0 )
        {
          v6 = 0;
          CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::RemoveAt(
            v9,
            v8);
        }
        else
        {
          string = 0LL;
          v10 = v18;
          v11 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v18 + 56LL);
          WindowsDeleteString(0LL);
          string = 0LL;
          v6 = v11(v10, &string);
          if ( v6 >= 0 )
          {
            v12 = WindowsGetStringRawBuffer(string, 0LL);
            v13 = &pszStart;
            if ( v12 )
              v13 = v12;
            v14 = &pszStart;
            if ( StringRawBuffer )
              v14 = StringRawBuffer;
            if ( CompareStringOrdinal(v14, -1, v13, -1, 1) == 2 )
              v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v18)(
                     v18,
                     &GUID_30da92c0_23e8_42a0_ae7c_734a0e5d2782,
                     a4);
          }
          WindowsDeleteString(string);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      --v8;
      if ( v6 >= 0 )
        continue;
    }
    if ( !*a4 )
      return (unsigned int)-2147023728;
    return (unsigned int)v6;
  }
  return (unsigned int)v6;
}
