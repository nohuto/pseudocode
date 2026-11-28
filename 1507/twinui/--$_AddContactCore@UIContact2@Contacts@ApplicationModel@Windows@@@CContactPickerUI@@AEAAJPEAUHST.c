/*
 * XREFs of ??$_AddContactCore@UIContact2@Contacts@ApplicationModel@Windows@@@CContactPickerUI@@AEAAJPEAUHSTRING__@@PEAUIContact2@Contacts@ApplicationModel@Windows@@PEAW4AddContactResult@Provider@345@@Z @ 0x1803F3758
 * Callers:
 *     ?AddContact@CContactPickerUI@@UEAAJPEAUHSTRING__@@PEAUIContact@Contacts@ApplicationModel@Windows@@PEAW4AddContactResult@Provider@456@@Z @ 0x1803F40B0 (-AddContact@CContactPickerUI@@UEAAJPEAUHSTRING__@@PEAUIContact@Contacts@ApplicationModel@Windows.c)
 *     ?AddContact@CContactPickerUI@@UEAAJPEAUIContact@Contacts@ApplicationModel@Windows@@PEAW4AddContactResult@Provider@345@@Z @ 0x1803F4250 (-AddContact@CContactPickerUI@@UEAAJPEAUIContact@Contacts@ApplicationModel@Windows@@PEAW4AddConta.c)
 * Callees:
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x18007C7F0 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ContainsKey@?$CHashTable@XG@@QEBAJPEBG@Z @ 0x1803E93B4 (-ContainsKey@-$CHashTable@XG@@QEBAJPEBG@Z.c)
 *     ?_EnsureSinkRegistered@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJXZ @ 0x1803EAB94 (-_EnsureSinkRegistered@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@.c)
 *     ?_AddItemToBasket@?$CPickerBasketBase@UIContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@U?$ITypedEventHandler@PEAVContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@PEAVContactRemovedEventArgs@2345@@Foundation@5@VCContactRemovedEventArgs@@@@IEAAJPEBGPEAUIBindCtx@@@Z @ 0x1803F459C (-_AddItemToBasket@-$CPickerBasketBase@UIContactPickerUI@Provider@Contacts@ApplicationModel@Windo.c)
 *     ?_CreateBindContextForContact@CContactPickerUI@@AEAAJPEAUIContact2@Contacts@ApplicationModel@Windows@@PEAPEAUIBindCtx@@@Z @ 0x1803F4678 (-_CreateBindContextForContact@CContactPickerUI@@AEAAJPEAUIContact2@Contacts@ApplicationModel@Win.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CContactPickerUI::_AddContactCore<Windows::ApplicationModel::Contacts::IContact2>(
        CContactPickerUI *this,
        HSTRING a2,
        struct Windows::ApplicationModel::Contacts::IContact2 *a3,
        _DWORD *a4)
{
  int Lpcwstr; // ebx
  HSTRING v10[5]; // [rsp+28h] [rbp-28h] BYREF
  struct IBindCtx *v11; // [rsp+88h] [rbp+38h] BYREF
  unsigned __int16 *v12; // [rsp+98h] [rbp+48h] BYREF

  *a4 = 0;
  v10[0] = a2;
  Lpcwstr = Windows::Internal::String::GetLpcwstr(v10, (PCWSTR *)&v11);
  if ( Lpcwstr >= 0 )
  {
    if ( (int)CHashTable<void,unsigned short>::ContainsKey(
                (CContactPickerUI *)((char *)this + 136),
                (const unsigned __int8 *)v11) < 0 )
    {
      Lpcwstr = CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::_EnsureSinkRegistered((__int64)this + 40);
      if ( Lpcwstr >= 0 )
      {
        v12 = 0LL;
        v10[0] = a2;
        Lpcwstr = Windows::Internal::String::GetLpcwstr(v10, (PCWSTR *)&v12);
        if ( Lpcwstr >= 0 )
        {
          v11 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
          Lpcwstr = CContactPickerUI::_CreateBindContextForContact(this, a3, &v11);
          if ( Lpcwstr >= 0 )
          {
            Lpcwstr = CPickerBasketBase<Windows::ApplicationModel::Contacts::Provider::IContactPickerUI,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Contacts::Provider::ContactPickerUI *,Windows::ApplicationModel::Contacts::Provider::ContactRemovedEventArgs *>,CContactRemovedEventArgs>::_AddItemToBasket(
                        (char *)this + 40,
                        v12,
                        v11);
            if ( Lpcwstr == -2147024891 )
              *a4 = 2;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
        }
      }
    }
    else
    {
      *a4 = 1;
    }
  }
  return (unsigned int)Lpcwstr;
}
