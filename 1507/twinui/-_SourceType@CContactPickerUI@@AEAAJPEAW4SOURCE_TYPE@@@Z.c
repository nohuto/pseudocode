/*
 * XREFs of ?_SourceType@CContactPickerUI@@AEAAJPEAW4SOURCE_TYPE@@@Z @ 0x1803F4D70
 * Callers:
 *     ?AddContact@CContactPickerUI@@UEAAJPEAUHSTRING__@@PEAUIContact@Contacts@ApplicationModel@Windows@@PEAW4AddContactResult@Provider@456@@Z @ 0x1803F40B0 (-AddContact@CContactPickerUI@@UEAAJPEAUHSTRING__@@PEAUIContact@Contacts@ApplicationModel@Windows.c)
 *     ?AddContact@CContactPickerUI@@UEAAJPEAUIContact@Contacts@ApplicationModel@Windows@@PEAW4AddContactResult@Provider@345@@Z @ 0x1803F4250 (-AddContact@CContactPickerUI@@UEAAJPEAUIContact@Contacts@ApplicationModel@Windows@@PEAW4AddConta.c)
 *     ?get_DesiredFields@CContactPickerUI@@UEAAJPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x1803F4EE0 (-get_DesiredFields@CContactPickerUI@@UEAAJPEAPEAU-$IVectorView@PEAUHSTRING__@@@Collections@Found.c)
 *     ?get_DesiredFieldsWithContactFieldType@CContactPickerUI@@UEAAJPEAPEAU?$IVector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803F5180 (-get_DesiredFieldsWithContactFieldType@CContactPickerUI@@UEAAJPEAPEAU-$IVector@W4ContactFieldTyp.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x18002331C (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803F36C4 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CContactPickerUI::_SourceType(CContactPickerUI *this, enum SOURCE_TYPE *a2)
{
  Microsoft::WRL::Details::WeakReferenceImpl **v3; // rax
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v7; // [rsp+50h] [rbp+20h] BYREF
  __int64 v8; // [rsp+58h] [rbp+28h] BYREF
  __int64 *v9; // [rsp+60h] [rbp+30h]

  *(_DWORD *)a2 = 0;
  v8 = 0LL;
  v9 = &v7;
  v3 = (Microsoft::WRL::Details::WeakReferenceImpl **)Microsoft::WRL::WeakRef::WeakRef(&v7, (_QWORD *)this + 9);
  v4 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IServiceProvider>>>(v3, &v8);
  if ( v4 >= 0 )
  {
    v7 = 0LL;
    v5 = v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    v4 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64 *, __int64))(*(_QWORD *)v5 + 24LL))(
           v5,
           &IID_IPickerInternal,
           &GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
           &v7,
           -2LL);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(__int64, enum SOURCE_TYPE *))(*(_QWORD *)v7 + 112LL))(v7, a2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return (unsigned int)v4;
}
