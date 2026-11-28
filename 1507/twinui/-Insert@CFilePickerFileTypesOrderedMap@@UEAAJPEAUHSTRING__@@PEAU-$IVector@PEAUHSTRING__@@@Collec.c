/*
 * XREFs of ?Insert@CFilePickerFileTypesOrderedMap@@UEAAJPEAUHSTRING__@@PEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAE@Z @ 0x180408C00
 * Callers:
 *     <none>
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1801D60C4 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?HasEmbeddedNull@StringReference@Internal@Windows@@QEBAHXZ @ 0x1801E53B4 (-HasEmbeddedNull@StringReference@Internal@Windows@@QEBAHXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperation@PEAU?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18022D700 (-Release@-$RuntimeClass@U-$InterfaceList@U-$IAsyncOperation@PEAU-$IVectorView@PEAVStorageFile@St.c)
 *     ?SetWindowsStringFromUnvalidatedHSTRING@@YAJPEAUHSTRING__@@PEAVString@Internal@Windows@@@Z @ 0x1803C8F1C (-SetWindowsStringFromUnvalidatedHSTRING@@YAJPEAUHSTRING__@@PEAVString@Internal@Windows@@@Z.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@V?$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@V?$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1803F8A04 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@V-$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveS.c)
 *     ??$Make@VCPickerFileType@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPickerFileType@@@12@XZ @ 0x1803FAC7C (--$Make@VCPickerFileType@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCPickerFileType@@@12@XZ.c)
 *     ??$MakeAndInitialize@VCFileExtensionVector@@V1@W4EXTENSIONFORMATOPTIONS@@HHH@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCFileExtensionVector@@@WRL@Microsoft@@@012@$$QEAW4EXTENSIONFORMATOPTIONS@@$$QEAH22@Z @ 0x1803FBA50 (--$MakeAndInitialize@VCFileExtensionVector@@V1@W4EXTENSIONFORMATOPTIONS@@HHH@Detail_ea_1803FBA50.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFilePickerFileTypesOrderedMap::Insert(__int64 a1, HSTRING a2, __int64 a3, _BYTE *a4)
{
  int v7; // edi
  volatile int *v8; // rdx
  unsigned int v9; // eax
  unsigned int v10; // esi
  __int64 v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // rcx
  unsigned int v15; // [rsp+30h] [rbp-40h] BYREF
  HSTRING v16; // [rsp+38h] [rbp-38h] BYREF
  _QWORD v17[2]; // [rsp+40h] [rbp-30h] BYREF
  HSTRING v18; // [rsp+50h] [rbp-20h] BYREF
  int v19; // [rsp+A8h] [rbp+38h] BYREF
  __int64 v20; // [rsp+B8h] [rbp+48h] BYREF

  v17[1] = -2LL;
  *a4 = 0;
  v18 = a2;
  if ( Windows::Internal::StringReference::HasEmbeddedNull(&v18) )
  {
    v7 = -2147024809;
    OriginateErrorWithResourceString(0x80070057, 0LL, 0x480u);
  }
  else if ( a3 )
  {
    Microsoft::WRL::Details::Make<CPickerFileType>((__int64)v17);
    if ( v17[0] )
    {
      v19 = 1154;
      LODWORD(v20) = 1153;
      v15 = 1152;
      LODWORD(v16) = 1;
      v7 = Microsoft::WRL::Details::MakeAndInitialize<CFileExtensionVector,CFileExtensionVector,enum EXTENSIONFORMATOPTIONS,int,int,int>(
             (_QWORD *)(v17[0] + 56LL),
             (unsigned int *)&v16,
             &v15,
             (unsigned int *)&v20,
             &v19);
      if ( v7 >= 0 )
      {
        v20 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
        v7 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CValidatingVector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
               *(_QWORD *)(v17[0] + 56LL),
               &GUID_98b9acc1_4b56_532e_ac73_03d5291cca90,
               &v20);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 56LL))(a3, &v19);
          if ( v7 >= 0 )
          {
            v9 = v19;
            if ( v19 )
            {
              v10 = 0;
              v11 = v20;
              while ( v10 < v9 )
              {
                v16 = 0LL;
                v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)a3 + 48LL))(a3, v10, &v16);
                if ( v7 >= 0 )
                  v7 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v11 + 104LL))(v11, v16);
                Windows::Internal::String::~String(&v16);
                ++v10;
                if ( v7 < 0 )
                  goto LABEL_23;
                v9 = v19;
              }
              v7 = SetWindowsStringFromUnvalidatedHSTRING(a2, (HSTRING *)(v17[0] + 48LL));
              if ( v7 >= 0 )
              {
                if ( v17[0] )
                  v12 = v17[0] + 16LL;
                else
                  v12 = 0LL;
                v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 104LL))(
                       *(_QWORD *)(a1 + 32),
                       v12);
              }
            }
            else
            {
              v7 = -2147467259;
            }
          }
        }
LABEL_23:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      }
    }
    else
    {
      v7 = -2147024882;
    }
    v13 = v17[0];
    if ( v17[0] )
    {
      v17[0] = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::StorageFile *> *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
        (volatile signed __int64 *)(v13 + 16),
        v8);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v7;
}
