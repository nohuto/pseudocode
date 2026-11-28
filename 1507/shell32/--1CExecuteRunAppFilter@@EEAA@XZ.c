/*
 * XREFs of ??1CExecuteRunAppFilter@@EEAA@XZ @ 0x18057C6CC
 * Callers:
 *     ??_GCExecuteRunAppFilter@@EEAAPEAXI@Z @ 0x18057C6FC (--_GCExecuteRunAppFilter@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CExecuteRunAppFilter::~CExecuteRunAppFilter(CExecuteRunAppFilter *this)
{
  *(_QWORD *)this = &CExecuteRunAppFilter::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 1) = &CExecuteRunAppFilter::`vftable'{for `ICreatedProcess'};
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 3);
}
