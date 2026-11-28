/*
 * XREFs of ?First@CSelectedContactsArray2@@UEAAJPEAPEAU?$IIterator@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803BF900
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$CVectorIterator@PEAVContact@Contacts@ApplicationModel@Windows@@U?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@4@@@AEAPEAU?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CVectorIterator@PEAVContact@Contacts@ApplicationModel@Windows@@U?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@4@@@@12@AEAPEAU?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803B1218 (--$Make@V-$CVectorIterator@PEAVContact@Contacts@ApplicationModel@Windows@@U-$IVector@PEAVContact.c)
 */

__int64 __fastcall CSelectedContactsArray2::First(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rbx
  unsigned int v4; // esi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 (__fastcall ***v7)(_QWORD, GUID *, _QWORD *); // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v6 = a1 - 16;
  Microsoft::WRL::Details::Make<CVectorIterator<Windows::ApplicationModel::Contacts::Contact *,Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Contact *>>,Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Contact *> * &>(
    (__int64 *)&v7,
    &v6);
  v3 = (__int64)v7;
  if ( v7 )
  {
    v4 = (**v7)(v7, &GUID_a572c173_800a_58bb_ab24_179959df2813, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
