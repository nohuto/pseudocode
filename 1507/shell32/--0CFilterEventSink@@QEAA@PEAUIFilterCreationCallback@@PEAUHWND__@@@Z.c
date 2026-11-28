/*
 * XREFs of ??0CFilterEventSink@@QEAA@PEAUIFilterCreationCallback@@PEAUHWND__@@@Z @ 0x180428A2C
 * Callers:
 *     CFilterEventSink_CreateInstance @ 0x18042A0EC (CFilterEventSink_CreateInstance.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CFilterEventSink *__fastcall CFilterEventSink::CFilterEventSink(
        CFilterEventSink *this,
        struct IFilterCreationCallback *a2,
        HWND a3)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CFilterEventSink::`vftable';
  *((_QWORD *)this + 2) = a3;
  *((_DWORD *)this + 6) = GetCurrentThreadId();
  *((_QWORD *)this + 4) = a2;
  (*(void (__fastcall **)(struct IFilterCreationCallback *))(*(_QWORD *)a2 + 8LL))(a2);
  return this;
}
