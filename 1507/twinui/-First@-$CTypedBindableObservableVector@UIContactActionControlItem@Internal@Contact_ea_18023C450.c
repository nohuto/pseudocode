/*
 * XREFs of ?First@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UEAAJPEAPEAU?$IIterator@PEAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x18023C450
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@U?$IIterable@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@U?$IVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IIterable@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18023890C (--$As@U-$IIterable@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Co.c)
 *     ??$MakeAndInitialize@V?$CInspectableIteratorOnGenericIterator@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@U?$IIterator@PEAUIInspectable@@@Collections@Foundation@Windows@@PEAU?$IIterator@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@345@@Details@WRL@Microsoft@@YAJPEAPEAU?$IIterator@PEAUIInspectable@@@Collections@Foundation@Windows@@$$QEAPEAU?$IIterator@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@456@@Z @ 0x180239DCC (--$MakeAndInitialize@V-$CInspectableIteratorOnGenericIterator@UIContactActionControl@Internal@Co.c)
 */

__int64 __fastcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0>::First(
        __int64 a1,
        __int64 *a2)
{
  int v3; // ebx
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 v7; // [rsp+50h] [rbp+28h] BYREF
  __int64 v8; // [rsp+58h] [rbp+30h] BYREF
  __int64 v9; // [rsp+60h] [rbp+38h] BYREF
  __int64 v10; // [rsp+68h] [rbp+40h] BYREF

  *a2 = 0LL;
  v9 = 0LL;
  v3 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>>::As<Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>>(
         (_QWORD *)(a1 + 64),
         &v9);
  if ( v3 >= 0 )
  {
    v8 = 0LL;
    v4 = v9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 48LL))(v4, &v8);
    if ( v3 >= 0 )
    {
      v7 = 0LL;
      v10 = v8;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
      v3 = Microsoft::WRL::Details::MakeAndInitialize<CInspectableIteratorOnGenericIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1>,Windows::Foundation::Collections::IIterator<IInspectable *>,Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *> *>(
             &v7,
             &v10);
      if ( v3 >= 0 )
      {
        v5 = v7;
        v7 = 0LL;
        *a2 = v5;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return (unsigned int)v3;
}
