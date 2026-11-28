/*
 * XREFs of ?OnItemMoved@CCollectionSink@@UEAAJPEAUIItem@@0@Z @ 0x180429B60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??0CItemMovedEvent@@QEAA@PEAUICollectionEventSink@@PEAUIItem@@1@Z @ 0x180428B04 (--0CItemMovedEvent@@QEAA@PEAUICollectionEventSink@@PEAUIItem@@1@Z.c)
 *     ??1CItemMovedEvent@@UEAA@XZ @ 0x180428CB0 (--1CItemMovedEvent@@UEAA@XZ.c)
 */

__int64 __fastcall CCollectionSink::OnItemMoved(CCollectionSink *this, struct IItem *a2, struct IItem *a3)
{
  LPARAM lParam[4]; // [rsp+20h] [rbp-48h] BYREF

  if ( GetCurrentThreadId() == *((_DWORD *)this + 6) )
  {
    (*(void (__fastcall **)(_QWORD, struct IItem *, struct IItem *))(**((_QWORD **)this + 4) + 64LL))(
      *((_QWORD *)this + 4),
      a2,
      a3);
  }
  else
  {
    CItemMovedEvent::CItemMovedEvent((CItemMovedEvent *)lParam, *((struct ICollectionEventSink **)this + 4), a2, a3);
    SendMessageW(*((HWND *)this + 2), 0x4ACu, 0LL, (LPARAM)lParam);
    CItemMovedEvent::~CItemMovedEvent((CItemMovedEvent *)lParam);
  }
  return 0LL;
}
