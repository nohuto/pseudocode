/*
 * XREFs of ??$As@UIScaledLayout@@@?$ComPtr@UIGridLayout@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIScaledLayout@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802CAB00
 * Callers:
 *     ?SetLayout@CFakeTileHost@@UEAAXPEAUIGridLayout@@@Z @ 0x180148A90 (-SetLayout@CFakeTileHost@@UEAAXPEAUIGridLayout@@@Z.c)
 *     ?SetLayout@CGridGroup@@UEAAXPEAUIGridLayout@@@Z @ 0x180148FC0 (-SetLayout@CGridGroup@@UEAAXPEAUIGridLayout@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IGridLayout>::As<IScaledLayout>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_f10f2d88_9d32_4d88_a619_766d09edfa32,
           a2);
}
