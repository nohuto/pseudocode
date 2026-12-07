/*
 * XREFs of ??1?$unique_ptr@VJsonGameMruManager@@U?$default_delete@VJsonGameMruManager@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1BroadcastDVRComponent@@UEAA@XZ
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ
 * Callees:
 *     ??R?$default_delete@VJsonGameMruManager@@@std@@QEBAXPEAVJsonGameMruManager@@@Z
 */

void __fastcall std::unique_ptr<JsonGameMruManager>::~unique_ptr<JsonGameMruManager>(JsonGameMruManager **a1)
{
  if ( *a1 )
  {
    std::default_delete<JsonGameMruManager>::operator()((__int64)a1, *a1);
  }
}
