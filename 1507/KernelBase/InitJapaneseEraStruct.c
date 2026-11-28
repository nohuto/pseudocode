/*
 * XREFs of InitJapaneseEraStruct @ 0x1800A71F8
 * Callers:
 *     GetCalendarInfoWorker @ 0x18000D178 (GetCalendarInfoWorker.c)
 *     GetCurrentJaEraIndex @ 0x18009DC58 (GetCurrentJaEraIndex.c)
 *     GetPtrCalDataArray @ 0x18009DEE0 (GetPtrCalDataArray.c)
 * Callees:
 *     BuildCalEraFromReg @ 0x1800A6A0C (BuildCalEraFromReg.c)
 *     FreeCalendarEraMem @ 0x1800A7098 (FreeCalendarEraMem.c)
 */

__int64 InitJapaneseEraStruct()
{
  unsigned __int16 *v0; // rax

  if ( gpapsJapaneseEraItems )
    return 0LL;
  v0 = BuildCalEraFromReg();
  if ( v0 )
  {
    if ( _InterlockedCompareExchange64(&gpapsJapaneseEraItems, (signed __int64)v0, 0LL) )
      FreeCalendarEraMem((char *)v0);
    return 0LL;
  }
  return 1009LL;
}
