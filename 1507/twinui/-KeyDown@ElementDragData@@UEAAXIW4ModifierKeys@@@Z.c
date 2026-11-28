/*
 * XREFs of ?KeyDown@ElementDragData@@UEAAXIW4ModifierKeys@@@Z @ 0x1803A58E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18002EC20 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1800F9578 (-ContinueOnCurrentThread@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA-AVActivityThreadWatcher@.c)
 *     ?CancelDrag@ElementDragData@@AEAAXXZ @ 0x1803A53D0 (-CancelDrag@ElementDragData@@AEAAXXZ.c)
 */

void __fastcall ElementDragData::KeyDown(__int64 a1, int a2)
{
  _BYTE v4[88]; // [rsp+20h] [rbp-58h] BYREF

  wil::ActivityBase<1,70368744177664,5>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(a1 + 96),
    (wil::ActivityThreadWatcher *)v4);
  if ( *(_DWORD *)(a1 + 64) && a2 == 27 )
    ElementDragData::CancelDrag((ElementDragData *)a1);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v4);
}
