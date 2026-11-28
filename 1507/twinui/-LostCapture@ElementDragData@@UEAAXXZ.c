/*
 * XREFs of ?LostCapture@ElementDragData@@UEAAXXZ @ 0x1803A5930
 * Callers:
 *     <none>
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18002EC20 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1800F9578 (-ContinueOnCurrentThread@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA-AVActivityThreadWatcher@.c)
 *     ?CancelDrag@ElementDragData@@AEAAXXZ @ 0x1803A53D0 (-CancelDrag@ElementDragData@@AEAAXXZ.c)
 */

void __fastcall ElementDragData::LostCapture(ElementDragData *this)
{
  _BYTE v2[88]; // [rsp+20h] [rbp-58h] BYREF

  wil::ActivityBase<1,70368744177664,5>::ContinueOnCurrentThread(
    (ElementDragData *)((char *)this + 96),
    (wil::ActivityThreadWatcher *)v2);
  if ( *((_DWORD *)this + 16) )
    ElementDragData::CancelDrag(this);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v2);
}
