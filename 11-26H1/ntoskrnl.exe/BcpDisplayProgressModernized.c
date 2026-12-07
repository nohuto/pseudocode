/*
 * XREFs of BcpDisplayProgressModernized
 * Callers:
 *     BgpFwDisplayBugCheckProgressUpdate
 *     BgpFwDisplayBugCheckScreenModernized
 * Callees:
 *     __security_check_cookie
 *     BcpConvertProgressToString
 *     BcpDisplayCriticalStringCentered
 *     BcpPrintSpaces
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 */

__int64 __fastcall BcpDisplayProgressModernized(unsigned int a1, int a2)
{
  __int64 v3; // rsi
  int appended; // ebx
  const UNICODE_STRING *v6; // rdi
  const UNICODE_STRING *v7; // rdx
  __int64 v8; // r8
  int v10; // [rsp+30h] [rbp-40h] BYREF
  UNICODE_STRING Destination; // [rsp+38h] [rbp-38h] BYREF
  UNICODE_STRING Source; // [rsp+48h] [rbp-28h] BYREF
  char v13; // [rsp+58h] [rbp-18h] BYREF

  v3 = 21LL * a2;
  v10 = 0;
  appended = BcpPrintSpaces(
               (__int64 *)qword_140E3EE20,
               dword_140E0F130[v3 + 8] + dword_140E0F130[v3 + 4],
               dword_140E0F130[v3 + 4] + dword_140E0F130[v3 + 8] + dword_140E0F130[v3 + 6],
               HIDWORD(BcpCursor),
               *(_DWORD *)(*(_QWORD *)(qword_140E3EE20 + 24) + 40LL),
               &v10);
  if ( appended >= 0 )
  {
    v6 = &stru_140E3ED70;
    if ( a1 != 1 )
    {
      v6 = &stru_140E3ED90;
    }
    *(_QWORD *)&Source.Length = 0x80000LL;
    Source.Buffer = (wchar_t *)&v13;
    BcpConvertProgressToString(a1, (__int64)&Source);
    v7 = &stru_140E3ED60;
    *(_QWORD *)&Destination.Length = 0LL;
    Destination.MaximumLength = word_140E3EE38;
    Destination.Buffer = (wchar_t *)qword_140E3EE30;
    if ( a1 != 1 )
    {
      v7 = &stru_140E3ED80;
    }
    appended = RtlAppendUnicodeStringToString(&Destination, v7);
    if ( appended >= 0 )
    {
      appended = RtlAppendUnicodeToString(&Destination, L" ");
      if ( appended >= 0 )
      {
        appended = RtlAppendUnicodeStringToString(&Destination, &Source);
        if ( appended >= 0 )
        {
          appended = RtlAppendUnicodeStringToString(&Destination, v6);
          if ( appended >= 0 )
          {
            BcpDisplayCriticalStringCentered(&Destination.Length, dword_140E0F130[v3 + 2], v8, a2);
          }
        }
      }
    }
  }
  return (unsigned int)appended;
}
