/*
 * XREFs of ?CancelDrag@ElementDragData@@AEAAXXZ @ 0x1803A53D0
 * Callers:
 *     ?KeyDown@ElementDragData@@UEAAXIW4ModifierKeys@@@Z @ 0x1803A58E0 (-KeyDown@ElementDragData@@UEAAXIW4ModifierKeys@@@Z.c)
 *     ?LostCapture@ElementDragData@@UEAAXXZ @ 0x1803A5930 (-LostCapture@ElementDragData@@UEAAXXZ.c)
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18002EC20 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1800F9578 (-ContinueOnCurrentThread@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA-AVActivityThreadWatcher@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?FinishDrag@ElementDragData@@AEAAXW4DropEffect@@@Z @ 0x1803A5648 (-FinishDrag@ElementDragData@@AEAAXW4DropEffect@@@Z.c)
 */

void __fastcall ElementDragData::CancelDrag(ElementDragData *this)
{
  _BYTE v2[80]; // [rsp+20h] [rbp-58h] BYREF

  wil::ActivityBase<1,70368744177664,5>::ContinueOnCurrentThread(
    (ElementDragData *)((char *)this + 96),
    (wil::ActivityThreadWatcher *)v2);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 456LL))(*((_QWORD *)this + 5));
  ElementDragData::FinishDrag(this, 0LL);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v2);
}
