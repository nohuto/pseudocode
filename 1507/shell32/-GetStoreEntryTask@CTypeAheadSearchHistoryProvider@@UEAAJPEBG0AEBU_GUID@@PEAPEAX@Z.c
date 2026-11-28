/*
 * XREFs of ?GetStoreEntryTask@CTypeAheadSearchHistoryProvider@@UEAAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1804D9930
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CSearchHistoryStoreEntryTask@@SAJPEBG0000AEBU_GUID@@PEAPEAX@Z @ 0x1804DF38C (-CreateInstance@CSearchHistoryStoreEntryTask@@SAJPEBG0000AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CTypeAheadSearchHistoryProvider::GetStoreEntryTask(
        const unsigned __int16 **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const struct _GUID *a4,
        void **a5)
{
  return CSearchHistoryStoreEntryTask::CreateInstance(this[3], this[4], this[5], a2, a3, a4, a5);
}
