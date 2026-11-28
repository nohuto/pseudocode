/*
 * XREFs of ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803F36C4
 * Callers:
 *     ?_SourceType@CContactPickerUI@@AEAAJPEAW4SOURCE_TYPE@@@Z @ 0x1803F4D70 (-_SourceType@CContactPickerUI@@AEAAJPEAW4SOURCE_TYPE@@@Z.c)
 *     ?get_DesiredFields@CContactPickerUI@@UEAAJPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x1803F4EE0 (-get_DesiredFields@CContactPickerUI@@UEAAJPEAPEAU-$IVectorView@PEAUHSTRING__@@@Collections@Found.c)
 *     ?get_DesiredFieldsWithContactFieldType@CContactPickerUI@@UEAAJPEAPEAU?$IVector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803F5180 (-get_DesiredFieldsWithContactFieldType@CContactPickerUI@@UEAAJPEAPEAU-$IVector@W4ContactFieldTyp.c)
 *     ?get_SelectionMode@CContactPickerUI@@UEAAJPEAW4ContactSelectionMode@Contacts@ApplicationModel@Windows@@@Z @ 0x1803F5410 (-get_SelectionMode@CContactPickerUI@@UEAAJPEAW4ContactSelectionMode@Contacts@ApplicationModel@Wi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D378 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEAAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801BC228 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEAAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 */

__int64 __fastcall WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IServiceProvider>>>(
        Microsoft::WRL::Details::WeakReferenceImpl **a1,
        __int64 *a2)
{
  volatile int *v3; // rdx
  int v4; // ebx
  CActionCenterExperienceManager *v7; // [rsp+50h] [rbp+18h] BYREF

  v7 = 0LL;
  v4 = Microsoft::WRL::WeakRef::As<IInspectable>(a1, (struct IInspectable **)&v7);
  if ( v4 >= 0 )
  {
    if ( v7 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
      v4 = (**(__int64 (__fastcall ***)(CActionCenterExperienceManager *, GUID *, __int64 *))v7)(
             v7,
             &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
             a2);
    }
    else
    {
      v4 = -2147467259;
    }
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v7, v3);
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(a1);
  return (unsigned int)v4;
}
