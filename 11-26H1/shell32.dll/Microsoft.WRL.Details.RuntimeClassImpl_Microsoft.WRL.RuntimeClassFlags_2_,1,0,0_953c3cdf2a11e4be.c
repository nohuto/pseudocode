/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISyncStatusCacheEntry@@@Details@WRL@Microsoft@@IEAA@XZ
 * Callers:
 *     ??0CCacheEntry@SyncStatus@Shell@Windows@@QEAA@XZ
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UISyncStatusCacheEntry@@@Details@WRL@Microsoft@@QEAA@XZ
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISyncStatusCacheEntry>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISyncStatusCacheEntry>(
        ISyncStatusCacheEntry *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ISyncStatusCacheEntry>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ISyncStatusCacheEntry>(a1);
  result = v1;
  *(_DWORD *)(v1 + 12) = 1;
  return result;
}
