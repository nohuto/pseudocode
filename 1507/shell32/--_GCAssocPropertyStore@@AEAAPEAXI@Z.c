/*
 * XREFs of ??_GCAssocPropertyStore@@AEAAPEAXI@Z @ 0x180217200
 * Callers:
 *     ?Release@CAssocPropertyStore@@UEAAKXZ @ 0x180217720 (-Release@CAssocPropertyStore@@UEAAKXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CAssocPropertyStore *__fastcall CAssocPropertyStore::`scalar deleting destructor'(CAssocPropertyStore *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CAssocPropertyStore::`vftable'{for `IPropertyStore'};
  *((_QWORD *)this + 1) = &CAssocPropertyStore::`vftable'{for `IParentAndItem'};
  *((_QWORD *)this + 2) = &CAssocPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
  v2 = (void *)*((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  CoTaskMemFree(v2);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((_QWORD *)this + 5);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((_QWORD *)this + 4);
  CZeroInitNew::operator delete(this);
  return this;
}
