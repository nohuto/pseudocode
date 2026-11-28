/*
 * XREFs of GetInternalJapaneseErasCount @ 0x1800A7170
 * Callers:
 *     BuildCalEraFromReg @ 0x1800A6A0C (BuildCalEraFromReg.c)
 * Callees:
 *     GetCalendar @ 0x18000DA20 (GetCalendar.c)
 */

__int64 GetInternalJapaneseErasCount()
{
  __int64 Calendar; // rax

  Calendar = GetCalendar(0LL, 3u);
  if ( Calendar )
    return *(unsigned __int16 *)(qword_1801B6F58 + 2LL * *(unsigned int *)(Calendar + 20));
  else
    return 0LL;
}
