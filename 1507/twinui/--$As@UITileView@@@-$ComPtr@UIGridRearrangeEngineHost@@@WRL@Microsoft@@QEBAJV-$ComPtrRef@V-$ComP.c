/*
 * XREFs of ??$As@UITileView@@@?$ComPtr@UIGridRearrangeEngineHost@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITileView@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802F6284
 * Callers:
 *     ?_HandleRearrangeCancel@CTileRearrangeEngine@@AEAAJW4RearrangeCancelDropPosition@@@Z @ 0x1802F919C (-_HandleRearrangeCancel@CTileRearrangeEngine@@AEAAJW4RearrangeCancelDropPosition@@@Z.c)
 *     ?_HandleSingleTileGroup@CTileRearrangeEngine@@AEAAJXZ @ 0x1802FA7B0 (-_HandleSingleTileGroup@CTileRearrangeEngine@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IGridRearrangeEngineHost>::As<ITileView>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_c5ab630b_c63f_43a0_a2d5_565afd95127a,
           a2);
}
