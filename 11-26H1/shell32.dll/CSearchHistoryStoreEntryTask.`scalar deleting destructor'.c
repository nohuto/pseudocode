/*
 * XREFs of ??_GCSearchHistoryStoreEntryTask@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSearchHistoryStoreEntryTask@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

LPVOID *__fastcall CSearchHistoryStoreEntryTask::`scalar deleting destructor'(LPVOID *this, char a2)
{
  CSearchHistoryStoreEntryTask::~CSearchHistoryStoreEntryTask(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x70);
  }
  return this;
}
