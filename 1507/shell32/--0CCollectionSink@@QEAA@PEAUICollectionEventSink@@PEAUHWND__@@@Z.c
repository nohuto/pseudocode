/*
 * XREFs of ??0CCollectionSink@@QEAA@PEAUICollectionEventSink@@PEAUHWND__@@@Z @ 0x18014FAE0
 * Callers:
 *     WrapSinkAndAdviseCollection @ 0x18014F9B8 (WrapSinkAndAdviseCollection.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CCollectionSink *__fastcall CCollectionSink::CCollectionSink(
        CCollectionSink *this,
        struct ICollectionEventSink *a2,
        HWND a3)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CCollectionSink::`vftable';
  *((_QWORD *)this + 2) = a3;
  *((_DWORD *)this + 6) = GetCurrentThreadId();
  *((_QWORD *)this + 4) = a2;
  (*(void (__fastcall **)(struct ICollectionEventSink *))(*(_QWORD *)a2 + 8LL))(a2);
  return this;
}
