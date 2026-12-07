/*
 * XREFs of ??R?$default_delete@VJsonGameMruManager@@@std@@QEBAXPEAVJsonGameMruManager@@@Z
 * Callers:
 *     ??1?$unique_ptr@VJsonGameMruManager@@U?$default_delete@VJsonGameMruManager@@@std@@@std@@QEAA@XZ
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ
 * Callees:
 *     ??1JsonGameMruManager@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::default_delete<JsonGameMruManager>::operator()(__int64 a1, JsonGameMruManager *a2)
{
  if ( a2 )
  {
    JsonGameMruManager::~JsonGameMruManager(a2);
    operator delete(a2, (const struct std::nothrow_t *)0x50);
  }
}
