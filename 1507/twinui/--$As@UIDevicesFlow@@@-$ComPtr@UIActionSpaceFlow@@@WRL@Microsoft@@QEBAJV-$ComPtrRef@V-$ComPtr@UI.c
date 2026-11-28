/*
 * XREFs of ??$As@UIDevicesFlow@@@?$ComPtr@UIActionSpaceFlow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@@Details@12@@Z @ 0x180201E34
 * Callers:
 *     _lambda_7a592dd01bec96b9bd7195563ca07b03_::operator() @ 0x1802030A4 (_lambda_7a592dd01bec96b9bd7195563ca07b03_--operator().c)
 *     _lambda_da3b35a88e96e9cd6b01d56130f72c9c_::operator() @ 0x1802033AC (_lambda_da3b35a88e96e9cd6b01d56130f72c9c_--operator().c)
 *     _lambda_44014537be35d77ab40183f2e04c0344_::operator() @ 0x18026E9EC (_lambda_44014537be35d77ab40183f2e04c0344_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IActionSpaceFlow>::As<IDevicesFlow>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_5b0d0ad4_9dcd_48c0_bfa0_7a407d50664d,
           a2);
}
