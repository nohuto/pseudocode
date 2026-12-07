/*
 * XREFs of SmpDedicatedMemoryCachingCallback
 * Callers:
 *     <none>
 * Callees:
 *     SmpEnableCachingOnDedicatedMemoryWorker
 */

__int64 __fastcall SmpDedicatedMemoryCachingCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        PVOID CallbackContext)
{
  SmpEnableCachingOnDedicatedMemoryWorker();
  return 0LL;
}
