/*
 * XREFs of ?First@CSelectedContactsArray@@UEAAJPEAPEAU?$IIterator@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803BF990
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$CVectorIterator@PEAVContactInformation@Contacts@ApplicationModel@Windows@@U?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@4@@@AEAPEAU?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CVectorIterator@PEAVContactInformation@Contacts@ApplicationModel@Windows@@U?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@4@@@@12@AEAPEAU?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803B1298 (--$Make@V-$CVectorIterator@PEAVContactInformation@Contacts@ApplicationModel@Windows@@U-$IVectorV.c)
 */

__int64 __fastcall CSelectedContactsArray::First(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rbx
  unsigned int v4; // esi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 (__fastcall ***v7)(_QWORD, GUID *, _QWORD *); // [rsp+38h] [rbp+10h] BYREF

  if ( a1 == 32 )
    v6 = 0LL;
  else
    v6 = a1 - 16;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<CVectorIterator<Windows::ApplicationModel::Contacts::ContactInformation *,Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *>>,Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *> * &>(
    (__int64 *)&v7,
    &v6);
  v3 = (__int64)v7;
  if ( v7 )
  {
    v4 = (**v7)(v7, &GUID_7b77b895_abee_5501_94db_ce4e48a9a34f, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
