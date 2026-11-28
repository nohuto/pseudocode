/*
 * XREFs of ?PointerLeave@ElementDragData@@UEAAXXZ @ 0x1803A5A90
 * Callers:
 *     <none>
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18002EC20 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1800F9578 (-ContinueOnCurrentThread@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA-AVActivityThreadWatcher@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall ElementDragData::PointerLeave(ElementDragData *this)
{
  _BYTE v2[88]; // [rsp+20h] [rbp-58h] BYREF

  wil::ActivityBase<1,70368744177664,5>::ContinueOnCurrentThread(
    (ElementDragData *)((char *)this + 96),
    (wil::ActivityThreadWatcher *)v2);
  if ( *((_DWORD *)this + 16) )
  {
    *(_OWORD *)((char *)this + 68) = 0LL;
    *((_DWORD *)this + 21) = 0;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 456LL))(*((_QWORD *)this + 5));
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v2);
}
