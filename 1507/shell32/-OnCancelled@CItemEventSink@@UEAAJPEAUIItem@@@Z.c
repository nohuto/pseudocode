/*
 * XREFs of ?OnCancelled@CItemEventSink@@UEAAJPEAUIItem@@@Z @ 0x180429940
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??0CItemDispatchEvent@@QEAA@PEAUIItemEventSink@@PEAUIItem@@@Z @ 0x180428A94 (--0CItemDispatchEvent@@QEAA@PEAUIItemEventSink@@PEAUIItem@@@Z.c)
 *     ??1CItemDispatchEvent@@UEAA@XZ @ 0x180428C48 (--1CItemDispatchEvent@@UEAA@XZ.c)
 */

__int64 __fastcall CItemEventSink::OnCancelled(CItemEventSink *this, struct IItem *a2)
{
  HWND v4; // rcx
  LPARAM lParam[3]; // [rsp+20h] [rbp-28h] BYREF

  if ( GetCurrentThreadId() == *((_DWORD *)this + 6) )
  {
    (*(void (__fastcall **)(_QWORD, struct IItem *))(**((_QWORD **)this + 4) + 40LL))(*((_QWORD *)this + 4), a2);
  }
  else
  {
    CItemDispatchEvent::CItemDispatchEvent((CItemDispatchEvent *)lParam, *((struct IItemEventSink **)this + 4), a2);
    v4 = (HWND)*((_QWORD *)this + 2);
    lParam[0] = (LPARAM)&CItemCancelEvent::`vftable';
    SendMessageW(v4, 0x4ACu, 0LL, (LPARAM)lParam);
    CItemDispatchEvent::~CItemDispatchEvent((CItemDispatchEvent *)lParam);
  }
  return 0LL;
}
