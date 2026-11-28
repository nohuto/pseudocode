/*
 * XREFs of ??$As@UIContactInstantMessageField@Contacts@ApplicationModel@Windows@@@?$ComPtr@UIContactField@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIContactInstantMessageField@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803ADC58
 * Callers:
 *     ?RuntimeClassInitialize@CContactInformation@@QEAAJPEBG0PEAU?$IVector@PEAUIContactField@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803C804C (-RuntimeClassInitialize@CContactInformation@@QEAAJPEBG0PEAU-$IVector@PEAUIContactField@Contacts@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::IContactField>::As<Windows::ApplicationModel::Contacts::IContactInstantMessageField>(
        _QWORD *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_cce33b37_0d85_41fa_b43d_da599c3eb009,
           a2);
}
