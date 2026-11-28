/*
 * XREFs of ?_GetPrimaryFieldValue@CContactPickerUI@@AEAAJPEAUIContact2@Contacts@ApplicationModel@Windows@@PEAPEAUHSTRING__@@@Z @ 0x1803F47F4
 * Callers:
 *     ??$_CreateBindContextForContactCore@UIContact2@Contacts@ApplicationModel@Windows@@@CContactPickerUI@@AEAAJPEAUIContact2@Contacts@ApplicationModel@Windows@@PEAUHSTRING__@@PEAPEAUIBindCtx@@@Z @ 0x1803F3990 (--$_CreateBindContextForContactCore@UIContact2@Contacts@ApplicationModel@Windows@@@CContactPicke.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetValueForFieldType@CContactPickerUI@@AEAAJPEAUIContact2@Contacts@ApplicationModel@Windows@@W4ContactFieldType@345@PEAPEAUHSTRING__@@@Z @ 0x1803F4BC8 (-_GetValueForFieldType@CContactPickerUI@@AEAAJPEAUIContact2@Contacts@ApplicationModel@Windows@@W.c)
 *     ?get_DesiredFieldsWithContactFieldType@CContactPickerUI@@UEAAJPEAPEAU?$IVector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803F5180 (-get_DesiredFieldsWithContactFieldType@CContactPickerUI@@UEAAJPEAPEAU-$IVector@W4ContactFieldTyp.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CContactPickerUI::_GetPrimaryFieldValue(
        CContactPickerUI *this,
        struct Windows::ApplicationModel::Contacts::IContact2 *a2,
        HSTRING *a3)
{
  int DesiredFieldsWithContactFieldType; // ebx
  __int64 v7; // rcx
  int v9; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v10; // [rsp+60h] [rbp+18h] BYREF
  __int64 v11; // [rsp+68h] [rbp+20h] BYREF

  *a3 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  DesiredFieldsWithContactFieldType = CContactPickerUI::get_DesiredFieldsWithContactFieldType((char *)this + 16, &v11);
  if ( DesiredFieldsWithContactFieldType >= 0 )
  {
    v9 = 0;
    DesiredFieldsWithContactFieldType = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 56LL))(v11, &v9);
    if ( DesiredFieldsWithContactFieldType >= 0 )
    {
      if ( v9 )
      {
        DesiredFieldsWithContactFieldType = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v11 + 48LL))(
                                              v11,
                                              0LL,
                                              &v10);
        if ( DesiredFieldsWithContactFieldType >= 0 )
          DesiredFieldsWithContactFieldType = CContactPickerUI::_GetValueForFieldType(v7, a2, v10, a3, -2LL);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return (unsigned int)DesiredFieldsWithContactFieldType;
}
