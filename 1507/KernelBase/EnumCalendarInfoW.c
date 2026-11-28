/*
 * XREFs of EnumCalendarInfoW @ 0x1800A01D0
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x18001B570 (NlsValidateLocale.c)
 *     Internal_EnumCalendarInfo @ 0x18005CCB0 (Internal_EnumCalendarInfo.c)
 */

BOOL __stdcall EnumCalendarInfoW(CALINFO_ENUMPROCW lpCalInfoEnumProc, LCID Locale, CALID Calendar, CALTYPE CalType)
{
  int *v7; // rax
  LCID v9; // [rsp+58h] [rbp+10h] BYREF

  v9 = Locale;
  v7 = NlsValidateLocale((int *)&v9, 0);
  return Internal_EnumCalendarInfo(
           (__int64 (__fastcall *)(_QWORD, _QWORD))lpCalInfoEnumProc,
           v7,
           Calendar,
           CalType,
           1,
           0,
           0,
           0LL);
}
