/*
 * XREFs of ?_CreateBindContextForContact@CContactPickerUI@@AEAAJPEAUIContact@Contacts@ApplicationModel@Windows@@PEAPEAUIBindCtx@@@Z @ 0x1803F475C
 * Callers:
 *     ??$_AddContactCore@UIContact@Contacts@ApplicationModel@Windows@@@CContactPickerUI@@AEAAJPEAUHSTRING__@@PEAUIContact@Contacts@ApplicationModel@Windows@@PEAW4AddContactResult@Provider@345@@Z @ 0x1803F3874 (--$_AddContactCore@UIContact@Contacts@ApplicationModel@Windows@@@CContactPickerUI@@AEAAJPEAUHSTR.c)
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$_CreateBindContextForContactCore@UIContact@Contacts@ApplicationModel@Windows@@@CContactPickerUI@@AEAAJPEAUIContact@Contacts@ApplicationModel@Windows@@PEAUHSTRING__@@PEAPEAUIBindCtx@@@Z @ 0x1803F3C60 (--$_CreateBindContextForContactCore@UIContact@Contacts@ApplicationModel@Windows@@@CContactPicker.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CContactPickerUI::_CreateBindContextForContact(
        CContactPickerUI *this,
        struct IContact *a2,
        struct IBindCtx **a3)
{
  int v6; // ebx
  HSTRING v8; // [rsp+48h] [rbp+10h] BYREF

  *a3 = 0LL;
  v8 = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IContact *, HSTRING *))a2->lpVtbl[1].QueryInterface)(a2, &v8);
  if ( v6 >= 0 )
    v6 = CContactPickerUI::_CreateBindContextForContactCore<Windows::ApplicationModel::Contacts::IContact>(
           this,
           a2,
           v8,
           (CEdgeUiInput **)a3);
  Windows::Internal::String::~String(&v8);
  return (unsigned int)v6;
}
