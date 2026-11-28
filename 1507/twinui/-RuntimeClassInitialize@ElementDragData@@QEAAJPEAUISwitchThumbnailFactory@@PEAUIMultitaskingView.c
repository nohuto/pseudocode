/*
 * XREFs of ?RuntimeClassInitialize@ElementDragData@@QEAAJPEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@1PEAUIUnknown@@N@Z @ 0x1803A5D18
 * Callers:
 *     ??$MakeAndInitialize@VElementDragData@@V1@AEAPEAUISwitchThumbnailFactory@@AEAPEAUIMultitaskingViewElement@@AEAPEAU3@AEAPEAUIUnknown@@AEAN@Details@WRL@Microsoft@@YAJPEAPEAVElementDragData@@AEAPEAUISwitchThumbnailFactory@@AEAPEAUIMultitaskingViewElement@@2AEAPEAUIUnknown@@AEAN@Z @ 0x1803A4E5C (--$MakeAndInitialize@VElementDragData@@V1@AEAPEAUISwitchThumbnailFactory@@AEAPEAUIMultitaskingVi.c)
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180075844 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@PEAUIMultitaskingViewElement@@@Z @ 0x180089DD8 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@PEAUIMultitaskingViewElement@.c)
 *     ??4?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailFactory@@@Z @ 0x1800A84A0 (--4-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailFactory@@@.c)
 */

__int64 __fastcall ElementDragData::RuntimeClassInitialize(
        CSwitchThumbnailFactory **this,
        struct ISwitchThumbnailFactory *a2,
        struct IMultitaskingViewElement *a3,
        struct IMultitaskingViewElement *a4,
        struct IUnknown *a5,
        double a6)
{
  __int64 result; // rax

  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::operator=(this + 2, a2);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(this + 5, a3);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(this + 4, a4);
  Microsoft::WRL::ComPtr<IUnknown>::operator=(this + 3, (CHostExperienceManager *)a5);
  result = 0LL;
  *((double *)this + 11) = a6;
  return result;
}
