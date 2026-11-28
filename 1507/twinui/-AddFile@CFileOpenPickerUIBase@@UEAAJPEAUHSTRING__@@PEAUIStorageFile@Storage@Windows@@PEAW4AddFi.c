/*
 * XREFs of ?AddFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAUIStorageFile@Storage@Windows@@PEAW4AddFileResult@Provider@Pickers@45@@Z @ 0x1803E8F10
 * Callers:
 *     <none>
 * Callees:
 *     BindCtx_CreateWithObjectParam @ 0x18002448C (BindCtx_CreateWithObjectParam.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18006B78C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18006BAB0 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18006BCC0 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x18007C7F0 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Start@PEBG@PickerProviderAddFile@FilePickerTelemetryDesktop@@SA?AV01@$$QEAPEBG@Z @ 0x1803E7258 (--$Start@PEBG@PickerProviderAddFile@FilePickerTelemetryDesktop@@SA-AV01@$$QEAPEBG@Z.c)
 *     ?EnsureApplicationId@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJXZ @ 0x1803E93EC (-EnsureApplicationId@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-.c)
 *     ?_CanAddValidatedItem@CFileOpenPickerUIBase@@IEAAJPEAUIStorageItem@Storage@Windows@@PEAE@Z @ 0x1803EAAA0 (-_CanAddValidatedItem@CFileOpenPickerUIBase@@IEAAJPEAUIStorageItem@Storage@Windows@@PEAE@Z.c)
 *     ?_EnsureSinkRegistered@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJXZ @ 0x1803EAB94 (-_EnsureSinkRegistered@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@.c)
 *     ?_GetValidatedItem@CFileOpenPickerUIBase@@IEAAJPEAUIStorageFile@Storage@Windows@@PEAPEAUIStorageItem@34@@Z @ 0x1803EACD8 (-_GetValidatedItem@CFileOpenPickerUIBase@@IEAAJPEAUIStorageFile@Storage@Windows@@PEAPEAUIStorage.c)
 *     ?_AddItemToBasket@?$CPickerBasketBase@UIContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@U?$ITypedEventHandler@PEAVContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@PEAVContactRemovedEventArgs@2345@@Foundation@5@VCContactRemovedEventArgs@@@@IEAAJPEBGPEAUIBindCtx@@@Z @ 0x1803F459C (-_AddItemToBasket@-$CPickerBasketBase@UIContactPickerUI@Provider@Contacts@ApplicationModel@Windo.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFileOpenPickerUIBase::AddFile(
        CFileOpenPickerUIBase *this,
        HSTRING a2,
        struct Windows::Storage::IStorageFile *a3,
        enum Windows::Storage::Pickers::Provider::AddFileResult *a4)
{
  CFileOpenPickerUIBase *v8; // rcx
  int ValidatedItem; // ebx
  int v10; // eax
  unsigned __int8 v12[8]; // [rsp+20h] [rbp-E0h] BYREF
  const unsigned __int16 *v13; // [rsp+28h] [rbp-D8h] BYREF
  struct Windows::Storage::IStorageItem *v14; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v15[2]; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING v16; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v17[40]; // [rsp+70h] [rbp-90h] BYREF

  v15[1] = (unsigned __int16 *)-2LL;
  *(_DWORD *)a4 = 0;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  ValidatedItem = CFileOpenPickerUIBase::_GetValidatedItem(v8, a3, &v14);
  if ( ValidatedItem >= 0 )
  {
    ValidatedItem = CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::EnsureApplicationId(this);
    if ( ValidatedItem >= 0 )
    {
      v13 = (const unsigned __int16 *)*((_QWORD *)this + 9);
      FilePickerTelemetryDesktop::PickerProviderAddFile::Start<unsigned short const *>(
        (FilePickerTelemetryDesktop::PickerProviderAddFile *)v17,
        &v13);
      ValidatedItem = CFileOpenPickerUIBase::_CanAddValidatedItem(this, v14, v12);
      if ( ValidatedItem >= 0 )
      {
        if ( v12[0] )
        {
          ValidatedItem = (*(__int64 (__fastcall **)(CFileOpenPickerUIBase *, HSTRING, unsigned __int8 *))(*(_QWORD *)this + 64LL))(
                            this,
                            a2,
                            v12);
          if ( ValidatedItem >= 0 )
          {
            if ( v12[0] )
            {
              *(_DWORD *)a4 = 1;
            }
            else
            {
              ValidatedItem = CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::_EnsureSinkRegistered(this);
              if ( ValidatedItem >= 0 )
              {
                v16 = a2;
                ValidatedItem = Windows::Internal::String::GetLpcwstr(&v16, (PCWSTR *)v15);
                if ( ValidatedItem >= 0 )
                {
                  v13 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
                  ValidatedItem = BindCtx_CreateWithObjectParam(
                                    (__int64)L"ParseWithStorageItem",
                                    (__int64)v14,
                                    (LPBC *)&v13);
                  if ( ValidatedItem >= 0 )
                  {
                    v10 = CPickerBasketBase<Windows::ApplicationModel::Contacts::Provider::IContactPickerUI,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Contacts::Provider::ContactPickerUI *,Windows::ApplicationModel::Contacts::Provider::ContactRemovedEventArgs *>,CContactRemovedEventArgs>::_AddItemToBasket(
                            this,
                            v15[0],
                            v13);
                    ValidatedItem = v10;
                    if ( v10 < 0 )
                    {
                      if ( v10 == -2147024891 )
                      {
                        ValidatedItem = 0;
                        *(_DWORD *)a4 = 3;
                      }
                    }
                    else
                    {
                      *(_DWORD *)a4 = 0;
                    }
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
                }
              }
            }
          }
        }
        else
        {
          *(_DWORD *)a4 = 2;
        }
      }
      wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v17, ValidatedItem);
      v17[0] = (volatile signed __int32 *)&FilePickerTelemetryDesktop::PickerProviderAddFile::`vftable';
      wil::ActivityBase<1,35184372088832,5>::Destroy(v17);
      wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v17);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return (unsigned int)ValidatedItem;
}
