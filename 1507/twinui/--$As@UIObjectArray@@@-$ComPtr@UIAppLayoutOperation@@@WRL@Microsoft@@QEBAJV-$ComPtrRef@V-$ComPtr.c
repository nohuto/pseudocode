/*
 * XREFs of ??$As@UIObjectArray@@@?$ComPtr@UIAppLayoutOperation@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectArray@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804389A4
 * Callers:
 *     ?_HasAnyApps@CQuickAccess@@AEAA_NXZ @ 0x180439D68 (-_HasAnyApps@CQuickAccess@@AEAA_NXZ.c)
 *     ?UpdateDropFeedback@AppResizeView@@AEAAJW4ResizeDropLocation@@0AEBUCPoint@Geometry@@W4UpdateDropFeedbackFlags@@@Z @ 0x1804CD440 (-UpdateDropFeedback@AppResizeView@@AEAAJW4ResizeDropLocation@@0AEBUCPoint@Geometry@@W4UpdateDrop.c)
 *     ?UpdateDropFeedback@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@0@Z @ 0x1804D0724 (-UpdateDropFeedback@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@0@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IAppLayoutOperation>::As<IObjectArray>(
        _QWORD *a1,
        CEnumerableObjectCollection **a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, CEnumerableObjectCollection **))*a1)(
           *a1,
           &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
           a2);
}
