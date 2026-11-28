/*
 * XREFs of ?_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z @ 0x1803ADD20
 * Callers:
 *     ?OnItemChanged@CObservableItem@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1803A9040 (-OnItemChanged@CObservableItem@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800A14D0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800A20F0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6FFC (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$InvokeAll@PEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@Z @ 0x1803A35F0 (--$InvokeAll@PEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@-.c)
 *     ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@PEBG@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCPropertyChangedEventArgs@@@WRL@Microsoft@@@012@$$QEAPEBG@Z @ 0x1803A4648 (--$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@PEBG@Details@WRL@Microsoft@@YAJV-$ComPtrRef@.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803A48B8 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Deta.c)
 *     ?GetAt@?$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QEBAJ_KAEAVWeakRef@WRL@Microsoft@@@Z @ 0x1803A7334 (-GetAt@-$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V-$CSimpleArrayStandardCompareHelper@VWeakRe.c)
 *     ?RemoveAt@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1803AAAC0 (-RemoveAt@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@Mi.c)
 *     ?_GetRemappedPropertyName@CObservableItem@@AEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1803ACF30 (-_GetRemappedPropertyName@CObservableItem@@AEAAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_ParsePropertyNameAndParameters@CObservableItem@@AEAAJPEBGPEAPEAG1@Z @ 0x1803AD970 (-_ParsePropertyNameAndParameters@CObservableItem@@AEAAJPEBGPEAPEAG1@Z.c)
 *     ?GetPropertyKeyFromBindingPropertyName@@YAJPEBGPEAU_tagpropertykey@@@Z @ 0x18058132C (-GetPropertyKeyFromBindingPropertyName@@YAJPEBGPEAU_tagpropertykey@@@Z.c)
 */

__int64 __fastcall CObservableItem::_SendPropertyChangedNotification(
        CObservableItem *this,
        const struct _tagpropertykey *a2,
        const struct _tagpropertykey *a3)
{
  int v3; // ebx
  int v4; // esi
  Microsoft::WRL::Details::WeakReferenceImpl **v8; // rax
  __int64 v9; // rdi
  const unsigned __int16 *StringRawBuffer; // rax
  CObservableItem *v11; // rcx
  char v12; // di
  const unsigned __int16 *v13; // rax
  __int64 v14; // rcx
  Microsoft::WRL::Details::WeakReferenceImpl *v16; // [rsp+28h] [rbp-59h] BYREF
  PCWSTR v17; // [rsp+30h] [rbp-51h] BYREF
  _BYTE v18[8]; // [rsp+38h] [rbp-49h] BYREF
  HSTRING v19; // [rsp+40h] [rbp-41h] BYREF
  HSTRING string; // [rsp+48h] [rbp-39h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, GUID *, HSTRING *); // [rsp+50h] [rbp-31h] BYREF
  __int64 v22; // [rsp+58h] [rbp-29h] BYREF
  unsigned __int16 *v23; // [rsp+60h] [rbp-21h] BYREF
  __int64 v24; // [rsp+68h] [rbp-19h]
  __int64 v25; // [rsp+70h] [rbp-11h]
  unsigned __int16 *v26; // [rsp+78h] [rbp-9h] BYREF
  __int64 v27; // [rsp+80h] [rbp-1h]
  __int64 v28; // [rsp+88h] [rbp+7h]
  struct _tagpropertykey v29; // [rsp+90h] [rbp+Fh] BYREF

  v3 = 0;
  v4 = *((_DWORD *)this + 60) - 1;
  do
  {
    if ( v4 < 0 )
      break;
    v16 = 0LL;
    v3 = CTSimpleFixedArray<Microsoft::WRL::WeakRef,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::GetAt(
           (_QWORD *)this + 29,
           v4,
           &v16);
    if ( v3 >= 0 )
    {
      v21 = 0LL;
      v8 = (Microsoft::WRL::Details::WeakReferenceImpl **)AgileGitPtr::AgileGitPtr(
                                                            (AgileGitPtr *)v18,
                                                            (const struct AgileGitPtr *)&v16);
      if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Xaml::Data::ICustomProperty>>>(
                  v8,
                  (__int64 *)&v21) < 0 )
      {
        v3 = 0;
        CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::RemoveAt(
          (_QWORD *)this + 29,
          v4);
      }
      else
      {
        v9 = (__int64)v21;
        string = 0LL;
        WindowsDeleteString(0LL);
        string = 0LL;
        v3 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v9 + 56LL))(v9, &string);
        if ( v3 >= 0 )
        {
          v23 = 0LL;
          v24 = 0LL;
          v25 = 0LL;
          v26 = 0LL;
          v27 = 0LL;
          v28 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
          v27 = -1LL;
          v28 = -1LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
          v24 = -1LL;
          v25 = -1LL;
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          v3 = CObservableItem::_ParsePropertyNameAndParameters(v11, StringRawBuffer, &v23, &v26);
          if ( v3 >= 0 )
          {
            if ( (unsigned int)operator==((__int64)a2, (__int64)&PKEY_Null)
              && (unsigned int)operator==((__int64)a3, (__int64)&PKEY_Null) )
            {
              goto LABEL_16;
            }
            v12 = 0;
            WindowsDeleteString(0LL);
            v19 = 0LL;
            if ( (int)CObservableItem::_GetRemappedPropertyName(this, v23, &v19) >= 0 )
            {
              v13 = WindowsGetStringRawBuffer(v19, 0LL);
              if ( (int)GetPropertyKeyFromBindingPropertyName(v13, &v29) >= 0 )
              {
                if ( !(unsigned int)operator==((__int64)a2, (__int64)&v29)
                  && !(unsigned int)operator==(v14, (__int64)&PKEY_Null)
                  || (v12 = 1, (unsigned int)operator==((__int64)a3, (__int64)&v29)) )
                {
                  v12 = 0;
                }
              }
            }
            WindowsDeleteString(v19);
            if ( v12 )
            {
LABEL_16:
              v19 = 0LL;
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v19);
              v3 = (**v21)(v21, &GUID_203fae0d_e1ac_4edd_ac1f_685221e2e178, &v19);
              if ( v3 >= 0 )
              {
                v3 = (*(__int64 (__fastcall **)(HSTRING))(*(_QWORD *)v19 + 24LL))(v19);
                if ( v3 >= 0 )
                {
                  v22 = 0LL;
                  v17 = WindowsGetStringRawBuffer(string, 0LL);
                  v3 = Microsoft::WRL::Details::MakeAndInitialize<CPropertyChangedEventArgs,CPropertyChangedEventArgs,unsigned short const *>(
                         &v22,
                         (__int64 *)&v17);
                  if ( v3 >= 0 )
                    Microsoft::WRL::EventSource<Windows::UI::Xaml::Data::IPropertyChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<Windows::UI::Xaml::Data::ICustomPropertyProvider *,CPropertyChangedEventArgs *>(
                      (RTL_SRWLOCK *)this + 26,
                      (__int64)this + 32,
                      v22);
                  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v22);
                }
              }
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v19);
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
        }
        WindowsDeleteString(string);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v21);
    }
    Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v16);
    --v4;
  }
  while ( v3 >= 0 );
  return (unsigned int)v3;
}
