/*
 * XREFs of GetCalendar @ 0x18000DA20
 * Callers:
 *     GetCalendarInfoWorker @ 0x18000D178 (GetCalendarInfoWorker.c)
 *     EnumDateTime @ 0x180056858 (EnumDateTime.c)
 *     Internal_EnumCalendarInfo @ 0x18005CCB0 (Internal_EnumCalendarInfo.c)
 *     SetCalendarInfoW @ 0x18009ECF0 (SetCalendarInfoW.c)
 *     GetInternalJapaneseErasCount @ 0x1800A7170 (GetInternalJapaneseErasCount.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCalendar(__int64 a1, unsigned int a2)
{
  if ( !a2 || a2 > (unsigned __int16)word_1801B841E || a2 > 0x17 || !qword_1801B8448 )
    return 0LL;
  if ( a1 )
  {
    if ( a2 == 6 )
    {
      LOWORD(a2) = *(_WORD *)(a1 + 74);
    }
    else if ( a2 == 22 )
    {
      LOWORD(a2) = *(_WORD *)(a1 + 76);
    }
  }
  return qword_1801B8448 + (unsigned __int16)(a2 - 1) * (unsigned __int16)word_1801B8422;
}
