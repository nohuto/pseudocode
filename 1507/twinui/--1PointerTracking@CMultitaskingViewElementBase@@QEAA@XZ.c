/*
 * XREFs of ??1PointerTracking@CMultitaskingViewElementBase@@QEAA@XZ @ 0x1801BEC88
 * Callers:
 *     ?DragLeave@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1803934F0 (-DragLeave@CMultitaskingViewElementBase@@UEAAXXZ.c)
 *     ?DragOver@CMultitaskingViewElementBase@@UEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1803935A0 (-DragOver@CMultitaskingViewElementBase@@UEAA-AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskin.c)
 *     ?Drop@CMultitaskingViewElementBase@@UEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1803937B0 (-Drop@CMultitaskingViewElementBase@@UEAA-AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingVie.c)
 *     ?PointerLeave@CMultitaskingViewElementBase@@UEAAXXZ @ 0x180393E90 (-PointerLeave@CMultitaskingViewElementBase@@UEAAXXZ.c)
 *     ?_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18039440C (-_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CMultitaskingViewElementBase::PointerTracking::~PointerTracking(
        CMultitaskingViewElementBase **this,
        volatile int *a2)
{
  volatile int *v3; // rdx

  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(this + 5, a2);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(this + 4, v3);
}
