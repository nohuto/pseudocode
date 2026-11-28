/*
 * XREFs of ??0DragAndDropArgs@@QEAA@PEAUIUnknown@@@Z @ 0x1803A5098
 * Callers:
 *     ?DragOver@ElementDragData@@AEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1803A5438 (-DragOver@ElementDragData@@AEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 *     ?PointerUp@ElementDragData@@UEAAXW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1803A5B70 (-PointerUp@ElementDragData@@UEAAXW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180075844 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 */

DragAndDropArgs *__fastcall DragAndDropArgs::DragAndDropArgs(DragAndDropArgs *this, struct IUnknown *a2)
{
  CHostExperienceManager **v3; // rcx

  *(_QWORD *)this = 0LL;
  v3 = (CHostExperienceManager **)((char *)this + 8);
  *v3 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::operator=(v3, (CHostExperienceManager *)a2);
  return this;
}
