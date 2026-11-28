/*
 * XREFs of ??1?$ComPtr@UIApplicationViewArrangePosition@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BF40C
 * Callers:
 *     _CDesktopPositioner::_GetRestorePosition_::_1_::dtor$1 @ 0x180162A4A (_CDesktopPositioner--_GetRestorePosition_--_1_--dtor$1.c)
 *     _CDesktopPositioner::GetPosition_::_1_::dtor$0 @ 0x180162AEC (_CDesktopPositioner--GetPosition_--_1_--dtor$0.c)
 *     _CDesktopPositioner::ResizeView_::_1_::dtor$1 @ 0x180494EE0 (_CDesktopPositioner--ResizeView_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IApplicationViewArrangePosition>::~ComPtr<IApplicationViewArrangePosition>(
        CCommonApplicationViewArrangePosition **a1)
{
  return Microsoft::WRL::ComPtr<IApplicationViewArrangePosition>::InternalRelease(a1);
}
