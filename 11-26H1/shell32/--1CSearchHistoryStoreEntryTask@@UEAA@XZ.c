/*
 * XREFs of ??1CSearchHistoryStoreEntryTask@@UEAA@XZ @ 0x180530338
 * Callers:
 *     ??_GCSearchHistoryStoreEntryTask@@UEAAPEAXI@Z @ 0x1805303B0 (--_GCSearchHistoryStoreEntryTask@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSearchHistoryStoreEntryTask::~CSearchHistoryStoreEntryTask(LPVOID *this)
{
  CoTaskMemFree(this[13]);
  CoTaskMemFree(this[12]);
  CoTaskMemFree(this[11]);
  CoTaskMemFree(this[10]);
  CoTaskMemFree(this[9]);
  CRunnableTask::~CRunnableTask((CRunnableTask *)this);
}
