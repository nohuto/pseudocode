/*
 * XREFs of ??$As@UIImmersiveLauncherMultiControl@@@?$ComPtr@UITileView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherMultiControl@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802A18C4
 * Callers:
 *     ?AddControls@CTileHost@@UEAAJPEAX@Z @ 0x1802A1EA0 (-AddControls@CTileHost@@UEAAJPEAX@Z.c)
 *     ?RemoveControls@CTileHost@@UEAAJXZ @ 0x1802A39F0 (-RemoveControls@CTileHost@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ITileView>::As<IImmersiveLauncherMultiControl>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_750d9cbe_ca31_4c80_9ce7_d6d4f9450a30,
           a2);
}
