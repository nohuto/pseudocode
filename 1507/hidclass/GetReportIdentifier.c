/*
 * XREFs of GetReportIdentifier @ 0x1C000194C
 * Callers:
 *     HidpCopyInputReportToUser @ 0x1C00018AC (HidpCopyInputReportToUser.c)
 *     HidpPolledReadComplete @ 0x1C0010D40 (HidpPolledReadComplete.c)
 * Callees:
 *     TraceLoggingGetReportIdentifierFailed @ 0x1C000F8F4 (TraceLoggingGetReportIdentifierFailed.c)
 */

__int64 __fastcall GetReportIdentifier(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r10
  __int64 v4; // rbx
  unsigned int v5; // r11d

  v3 = *(_QWORD *)(a1 + 104);
  v4 = 0LL;
  if ( !v3 )
    goto LABEL_5;
  v5 = *(_DWORD *)(a1 + 112);
  a3 = 0LL;
  if ( !v5 )
    goto LABEL_5;
  while ( *(unsigned __int8 *)(v3 + 8 * a3) != (_DWORD)a2 )
  {
    a3 = (unsigned int)(a3 + 1);
    if ( (unsigned int)a3 >= v5 )
      goto LABEL_5;
  }
  v4 = v3 + 8 * a3;
  if ( !v4 )
LABEL_5:
    TraceLoggingGetReportIdentifierFailed(a1, a2, a3, a1);
  return v4;
}
