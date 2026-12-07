/*
 * XREFs of KiCaptureDumpPreRecovery
 * Callers:
 *     KiAttemptBugcheckRecovery
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IoCapturePristineTriageDump
 */

__int64 __fastcall KiCaptureDumpPreRecovery(__int64 a1, _BYTE *a2)
{
  bool v2; // zf
  __int64 v5; // [rsp+60h] [rbp+8h] BYREF

  v5 = a1;
  v2 = KiPristineTriageDump == 0;
  *a2 = 0;
  if ( !v2 && (KiBugcheckRecoveryDumpPolicy & 0xF) != 1 )
  {
    return IoCapturePristineTriageDump(
             KiBugCheckData[0],
             qword_140F28248,
             (_QWORD *)xmmword_140F28250,
             *((SIZE_T *)&xmmword_140F28250 + 1),
             qword_140F28260,
             (_QWORD *)KiCrashDumpContext,
             (_KTHREAD *)qword_140F4C288,
             qword_140F4C290 == 0);
  }
  LODWORD(v5) = 0;
  if ( CrashdmpDumpBlock )
  {
    if ( qword_140E66390 )
    {
      guard_dispatch_icall_no_overrides(6LL, &v5);
      if ( (int)v5 >= 0 )
      {
        *a2 = 1;
        return IoCapturePristineTriageDump(
                 KiBugCheckData[0],
                 qword_140F28248,
                 (_QWORD *)xmmword_140F28250,
                 *((SIZE_T *)&xmmword_140F28250 + 1),
                 qword_140F28260,
                 (_QWORD *)KiCrashDumpContext,
                 (_KTHREAD *)qword_140F4C288,
                 qword_140F4C290 == 0);
      }
    }
  }
  return 3221225473LL;
}
