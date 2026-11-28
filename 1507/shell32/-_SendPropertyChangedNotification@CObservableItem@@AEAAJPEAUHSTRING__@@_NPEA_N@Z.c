/*
 * XREFs of ?_SendPropertyChangedNotification@CObservableItem@@AEAAJPEAUHSTRING__@@_NPEA_N@Z @ 0x1803AE028
 * Callers:
 *     ?NotifyPropertyChanged@CObservableItem@@UEAAJPEAUHSTRING__@@@Z @ 0x1803A89B0 (-NotifyPropertyChanged@CObservableItem@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800A20F0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6FFC (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$InvokeAll@PEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@Z @ 0x1803A35F0 (--$InvokeAll@PEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@-.c)
 *     ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@PEBG@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCPropertyChangedEventArgs@@@WRL@Microsoft@@@012@$$QEAPEBG@Z @ 0x1803A4648 (--$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@PEBG@Details@WRL@Microsoft@@YAJV-$ComPtrRef@.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803A48B8 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Deta.c)
 *     ?GetAt@?$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QEBAJ_KAEAVWeakRef@WRL@Microsoft@@@Z @ 0x1803A7334 (-GetAt@-$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V-$CSimpleArrayStandardCompareHelper@VWeakRe.c)
 *     ?RemoveAt@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1803AAAC0 (-RemoveAt@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@Mi.c)
 *     ?_ParsePropertyNameAndParameters@CObservableItem@@AEAAJPEBGPEAPEAG1@Z @ 0x1803AD970 (-_ParsePropertyNameAndParameters@CObservableItem@@AEAAJPEBGPEAPEAG1@Z.c)
 */

__int64 __fastcall CObservableItem::_SendPropertyChangedNotification(
        CObservableItem *this,
        HSTRING a2,
        char a3,
        bool *a4)
{
  int v6; // ebx
  PCWSTR StringRawBuffer; // r12
  int v8; // esi
  Microsoft::WRL::Details::WeakReferenceImpl **v9; // rax
  __int64 v10; // rdi
  bool v11; // di
  const unsigned __int16 *v12; // r14
  CObservableItem *v13; // rcx
  const WCHAR *v14; // rcx
  const WCHAR *v15; // r8
  const WCHAR *v16; // rcx
  __int64 v17; // r8
  Microsoft::WRL::Details::WeakReferenceImpl *v20; // [rsp+38h] [rbp-51h] BYREF
  PCWSTR v21; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v22[8]; // [rsp+48h] [rbp-41h] BYREF
  HSTRING string; // [rsp+50h] [rbp-39h] BYREF
  __int64 (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-31h] BYREF
  __int64 v25; // [rsp+60h] [rbp-29h] BYREF
  __int64 v26; // [rsp+68h] [rbp-21h] BYREF
  LPCWCH lpString2; // [rsp+70h] [rbp-19h] BYREF
  __int64 v28; // [rsp+78h] [rbp-11h]
  __int64 v29; // [rsp+80h] [rbp-9h]
  unsigned __int16 *v30; // [rsp+88h] [rbp-1h] BYREF
  __int64 v31; // [rsp+90h] [rbp+7h]
  __int64 v32; // [rsp+98h] [rbp+Fh]

  *a4 = 0;
  v6 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v8 = *((_DWORD *)this + 60) - 1;
  do
  {
    if ( v8 < 0 )
      break;
    v20 = 0LL;
    v6 = CTSimpleFixedArray<Microsoft::WRL::WeakRef,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::GetAt(
           (_QWORD *)this + 29,
           v8,
           &v20);
    if ( v6 >= 0 )
    {
      v24 = 0LL;
      v9 = (Microsoft::WRL::Details::WeakReferenceImpl **)AgileGitPtr::AgileGitPtr(
                                                            (AgileGitPtr *)v22,
                                                            (const struct AgileGitPtr *)&v20);
      if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Xaml::Data::ICustomProperty>>>(
                  v9,
                  (__int64 *)&v24) < 0 )
      {
        v6 = 0;
        CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::RemoveAt(
          (_QWORD *)this + 29,
          v8);
      }
      else
      {
        string = 0LL;
        v10 = (__int64)v24;
        WindowsDeleteString(0LL);
        string = 0LL;
        v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v10 + 56LL))(v10, &string);
        if ( v6 >= 0 )
        {
          v11 = 0;
          v12 = WindowsGetStringRawBuffer(string, 0LL);
          if ( a3 )
          {
            lpString2 = 0LL;
            v28 = 0LL;
            v29 = 0LL;
            v30 = 0LL;
            v31 = 0LL;
            v32 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
            v31 = -1LL;
            v32 = -1LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
            v28 = -1LL;
            v29 = -1LL;
            v6 = CObservableItem::_ParsePropertyNameAndParameters(v13, v12, (unsigned __int16 **)&lpString2, &v30);
            if ( v6 >= 0 )
            {
              v14 = &pvParam;
              if ( StringRawBuffer )
                v14 = StringRawBuffer;
              v11 = CompareStringOrdinal(v14, -1, lpString2, -1, 1) == 2;
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
          }
          else
          {
            v15 = &pvParam;
            v16 = &pvParam;
            if ( v12 )
              v15 = v12;
            if ( StringRawBuffer )
              v16 = StringRawBuffer;
            v11 = CompareStringOrdinal(v16, -1, v15, -1, 1) == 2;
          }
          if ( v6 >= 0 && v11 )
          {
            v25 = 0LL;
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v25);
            v6 = (**v24)(v24, &GUID_203fae0d_e1ac_4edd_ac1f_685221e2e178, &v25);
            if ( v6 >= 0 )
            {
              v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 24LL))(v25);
              if ( v6 >= 0 )
              {
                v26 = 0LL;
                v21 = WindowsGetStringRawBuffer(string, 0LL);
                v6 = Microsoft::WRL::Details::MakeAndInitialize<CPropertyChangedEventArgs,CPropertyChangedEventArgs,unsigned short const *>(
                       &v26,
                       (__int64 *)&v21);
                if ( v6 >= 0 )
                {
                  v17 = v26;
                  *a4 = 1;
                  Microsoft::WRL::EventSource<Windows::UI::Xaml::Data::IPropertyChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<Windows::UI::Xaml::Data::ICustomPropertyProvider *,CPropertyChangedEventArgs *>(
                    (RTL_SRWLOCK *)this + 26,
                    (__int64)this + 32,
                    v17);
                }
                Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v26);
              }
            }
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v25);
          }
        }
        WindowsDeleteString(string);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v24);
    }
    Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v20);
    --v8;
  }
  while ( v6 >= 0 );
  return (unsigned int)v6;
}
