/*
 * XREFs of ?_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z @ 0x18037F48C
 * Callers:
 *     ?OnItemChanged@CObservableItem@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x18037AAF0 (-OnItemChanged@CObservableItem@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180143134 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$InvokeAll@PEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@Z @ 0x180374E84 (--$InvokeAll@PEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@-.c)
 *     ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@PEBG@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCPropertyChangedEventArgs@@@WRL@Microsoft@@@012@$$QEAPEBG@Z @ 0x18037601C (--$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@PEBG@Details@WRL@Microsoft@@YAJV-$ComPtrRef@.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803762E4 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Deta.c)
 *     ?GetAt@?$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QEBAJ_KAEAVWeakRef@WRL@Microsoft@@@Z @ 0x180378788 (-GetAt@-$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V-$CSimpleArrayStandardCompareHelper@VWeakRe.c)
 *     ?RemoveAt@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18037C370 (-RemoveAt@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@Mi.c)
 *     ?_GetRemappedPropertyName@CObservableItem@@AEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18037E600 (-_GetRemappedPropertyName@CObservableItem@@AEAAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_ParsePropertyNameAndParameters@CObservableItem@@AEAAJPEBGPEAPEAG1@Z @ 0x18037F0F4 (-_ParsePropertyNameAndParameters@CObservableItem@@AEAAJPEBGPEAPEAG1@Z.c)
 *     ?GetPropertyKeyFromBindingPropertyName@@YAJPEBGPEAU_tagpropertykey@@@Z @ 0x1805857D4 (-GetPropertyKeyFromBindingPropertyName@@YAJPEBGPEAU_tagpropertykey@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CObservableItem::_SendPropertyChangedNotification(
        CObservableItem *this,
        const struct _tagpropertykey *a2,
        const struct _tagpropertykey *a3)
{
  int v6; // ebx
  int v7; // esi
  _QWORD *v8; // r12
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, HSTRING *); // rbx
  bool v11; // di
  unsigned __int16 *StringRawBuffer; // rax
  CObservableItem *v13; // rcx
  const unsigned __int16 *v14; // rax
  __int64 v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-69h] BYREF
  unsigned __int16 *v18; // [rsp+28h] [rbp-61h] BYREF
  __int64 v19; // [rsp+30h] [rbp-59h]
  __int64 v20; // [rsp+38h] [rbp-51h]
  unsigned __int16 *v21; // [rsp+40h] [rbp-49h] BYREF
  __int64 v22; // [rsp+48h] [rbp-41h]
  __int64 v23; // [rsp+50h] [rbp-39h]
  PCWSTR v24; // [rsp+58h] [rbp-31h] BYREF
  struct _tagpropertykey v25; // [rsp+60h] [rbp-29h] BYREF
  HSTRING v26; // [rsp+78h] [rbp-11h] BYREF
  HSTRING string; // [rsp+80h] [rbp-9h] BYREF
  __int64 v28; // [rsp+88h] [rbp-1h] BYREF
  __int64 v29; // [rsp+90h] [rbp+7h] BYREF

  v6 = 0;
  v7 = *((_DWORD *)this + 64) - 1;
  v8 = (_QWORD *)((char *)this + 248);
  do
  {
    if ( v7 < 0 )
      break;
    v17 = 0LL;
    v6 = CTSimpleFixedArray<Microsoft::WRL::WeakRef,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::GetAt(
           v8,
           v7,
           &v17);
    if ( v6 >= 0 )
    {
      v28 = 0LL;
      if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Xaml::Data::ICustomProperty>>>(
                  (Microsoft::WRL::WeakRef *)&v17,
                  &v28) < 0 )
      {
        v6 = 0;
        CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::RemoveAt(
          v8,
          v7);
      }
      else
      {
        string = 0LL;
        v9 = v28;
        v10 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v28 + 56LL);
        WindowsDeleteString(0LL);
        string = 0LL;
        v6 = v10(v9, &string);
        v11 = 0;
        if ( v6 >= 0 )
        {
          v18 = 0LL;
          v19 = 0LL;
          v20 = 0LL;
          v21 = 0LL;
          v22 = 0LL;
          v23 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v21);
          v22 = -1LL;
          v23 = -1LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v18);
          v19 = -1LL;
          v20 = -1LL;
          StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
          v6 = CObservableItem::_ParsePropertyNameAndParameters(v13, StringRawBuffer, &v18, &v21);
          if ( v6 >= 0 )
          {
            if ( operator==((__int64)a2, (__int64)&PKEY_Null) && operator==((__int64)a3, (__int64)&PKEY_Null) )
              goto LABEL_17;
            WindowsDeleteString(0LL);
            v26 = 0LL;
            if ( (int)CObservableItem::_GetRemappedPropertyName(this, v18, &v26) >= 0 )
            {
              memset(&v25, 0, sizeof(v25));
              v14 = WindowsGetStringRawBuffer(v26, 0LL);
              if ( (int)GetPropertyKeyFromBindingPropertyName(v14, &v25) >= 0 )
                v11 = (operator==((__int64)a2, (__int64)&v25) || operator==(v15, (__int64)&PKEY_Null))
                   && !operator==((__int64)a3, (__int64)&v25);
            }
            WindowsDeleteString(v26);
            if ( v11 )
            {
LABEL_17:
              v26 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
              v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, HSTRING *))v28)(
                     v28,
                     &GUID_203fae0d_e1ac_4edd_ac1f_685221e2e178,
                     &v26);
              if ( v6 >= 0 )
              {
                v6 = (*(__int64 (__fastcall **)(HSTRING))(*(_QWORD *)v26 + 24LL))(v26);
                if ( v6 >= 0 )
                {
                  v29 = 0LL;
                  v24 = WindowsGetStringRawBuffer(string, 0LL);
                  v6 = Microsoft::WRL::Details::MakeAndInitialize<CPropertyChangedEventArgs,CPropertyChangedEventArgs,unsigned short const *>(
                         &v29,
                         (__int64 *)&v24);
                  if ( v6 >= 0 )
                    Microsoft::WRL::EventSource<Windows::UI::Xaml::Data::IPropertyChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<Windows::UI::Xaml::Data::ICustomPropertyProvider *,CPropertyChangedEventArgs *>(
                      (RTL_SRWLOCK *)this + 28,
                      ((unsigned __int64)this + 32) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
                      v29);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v21);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v18);
        }
        WindowsDeleteString(string);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    --v7;
  }
  while ( v6 >= 0 );
  return (unsigned int)v6;
}
