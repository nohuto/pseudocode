/*
 * XREFs of ??1CEnumTask@@EEAA@XZ @ 0x1804693F8
 * Callers:
 *     ??_ECEnumTask@@EEAAPEAXI@Z @ 0x180469600 (--_ECEnumTask@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AC5F8 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ @ 0x1800BB1AC (-Destroy@-$CDSA_Base@H@@QEAAHXZ.c)
 */

void __fastcall CEnumTask::~CEnumTask(CEnumTask *this)
{
  *(_QWORD *)this = &CEnumTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  CDSA_Base<int>::Destroy((struct _DSA **)this + 13);
  CDSA_Base<int>::Destroy((struct _DSA **)this + 14);
  CDSA_Base<int>::Destroy((struct _DSA **)this + 22);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 15);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 16);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 12);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 28);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 20);
  CoTaskMemFree(*((LPVOID *)this + 11));
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((Windows::Internal::ComTaskPool::CThread **)this + 10);
  CRunnableTask::~CRunnableTask(this);
}
