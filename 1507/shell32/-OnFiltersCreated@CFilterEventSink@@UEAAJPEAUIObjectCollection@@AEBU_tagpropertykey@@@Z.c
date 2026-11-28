/*
 * XREFs of ?OnFiltersCreated@CFilterEventSink@@UEAAJPEAUIObjectCollection@@AEBU_tagpropertykey@@@Z @ 0x1804299F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??0CFilterDispatchEvent@@QEAA@PEAUIFilterCreationCallback@@PEAUIObjectCollection@@AEBU_tagpropertykey@@@Z @ 0x1804289A8 (--0CFilterDispatchEvent@@QEAA@PEAUIFilterCreationCallback@@PEAUIObjectCollection@@AEBU_tagproper.c)
 *     ??1CFilterDispatchEvent@@UEAA@XZ @ 0x180428BF4 (--1CFilterDispatchEvent@@UEAA@XZ.c)
 */

__int64 __fastcall CFilterEventSink::OnFiltersCreated(
        CFilterEventSink *this,
        struct IObjectCollection *a2,
        const struct _tagpropertykey *a3)
{
  LPARAM lParam[6]; // [rsp+20h] [rbp-58h] BYREF

  if ( GetCurrentThreadId() == *((_DWORD *)this + 6) )
  {
    (*(void (__fastcall **)(_QWORD, struct IObjectCollection *, const struct _tagpropertykey *))(**((_QWORD **)this + 4)
                                                                                               + 24LL))(
      *((_QWORD *)this + 4),
      a2,
      a3);
  }
  else
  {
    CFilterDispatchEvent::CFilterDispatchEvent(
      (CFilterDispatchEvent *)lParam,
      *((struct IFilterCreationCallback **)this + 4),
      a2,
      a3);
    SendMessageW(*((HWND *)this + 2), 0x4ACu, 0LL, (LPARAM)lParam);
    CFilterDispatchEvent::~CFilterDispatchEvent((CFilterDispatchEvent *)lParam);
  }
  return 0LL;
}
