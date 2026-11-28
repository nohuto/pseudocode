/*
 * XREFs of ?PointerUp@ElementDragData@@UEAAXW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1803A5B70
 * Callers:
 *     <none>
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18002EC20 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1800F9578 (-ContinueOnCurrentThread@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA-AVActivityThreadWatcher@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0DragAndDropArgs@@QEAA@PEAUIUnknown@@@Z @ 0x1803A5098 (--0DragAndDropArgs@@QEAA@PEAUIUnknown@@@Z.c)
 *     ?DragOver@ElementDragData@@AEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1803A5438 (-DragOver@ElementDragData@@AEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 *     ?FinishDrag@ElementDragData@@AEAAXW4DropEffect@@@Z @ 0x1803A5648 (-FinishDrag@ElementDragData@@AEAAXW4DropEffect@@@Z.c)
 */

void __fastcall ElementDragData::PointerUp(__int64 a1, int a2, const struct MultitaskingViewPointerInputArgs *a3)
{
  unsigned int v6; // eax
  volatile int *v7; // rdx
  _BYTE v8[8]; // [rsp+20h] [rbp-68h] BYREF
  CEdgeUiInput *v9; // [rsp+28h] [rbp-60h] BYREF
  _BYTE v10[80]; // [rsp+30h] [rbp-58h] BYREF

  wil::ActivityBase<1,70368744177664,5>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(a1 + 96),
    (wil::ActivityThreadWatcher *)v10);
  if ( *(_DWORD *)(a1 + 64) == a2 )
  {
    ElementDragData::DragOver((ElementDragData *)a1, a3);
    DragAndDropArgs::DragAndDropArgs((DragAndDropArgs *)v8, *(struct IUnknown **)(a1 + 24));
    v6 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, const struct MultitaskingViewPointerInputArgs *))(**(_QWORD **)(a1 + 40) + 464LL))(
           *(_QWORD *)(a1 + 40),
           v8,
           a3);
    ElementDragData::FinishDrag(a1, v6);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v9, v7);
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v10);
}
