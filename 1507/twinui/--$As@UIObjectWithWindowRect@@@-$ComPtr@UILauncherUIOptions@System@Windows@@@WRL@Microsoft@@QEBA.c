/*
 * XREFs of ??$As@UIObjectWithWindowRect@@@?$ComPtr@UILauncherUIOptions@System@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithWindowRect@@@WRL@Microsoft@@@Details@12@@Z @ 0x180270BB0
 * Callers:
 *     ?_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180274754 (-_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::System::ILauncherUIOptions>::As<IObjectWithWindowRect>(
        _QWORD *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_0a080f88_554f_43ce_b7f2_5af73249dd72,
           a2);
}
