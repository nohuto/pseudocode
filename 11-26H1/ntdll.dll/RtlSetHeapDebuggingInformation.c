/*
 * XREFs of RtlSetHeapDebuggingInformation
 * Callers:
 *     RtlSetHeapInformation
 * Callees:
 *     RtlEnterCriticalSection
 *     RtlpEnumProcessHeaps
 *     RtlpHeapIsProtected
 *     RtlpReleaseHeapListLock
 *     RtlpSetHeapDebuggingInformation
 */

__int64 __fastcall RtlSetHeapDebuggingInformation(__int64 a1, __int64 a2)
{
  _DWORD *v5; // rcx
  unsigned int v6; // ebx

  if ( a1 )
  {
    if ( (*(_DWORD *)(a1 + 116) & 0x1000000) != 0 )
    {
      return 3221225474LL;
    }
    else
    {
      RtlEnterCriticalSection(&RtlpProcessHeapsLock);
      if ( RtlpHeapIsProtected(a1) )
      {
        v6 = -1073741811;
      }
      else
      {
        v6 = RtlpSetHeapDebuggingInformation(v5, a2);
      }
      RtlpReleaseHeapListLock(0);
      return v6;
    }
  }
  else
  {
    dword_1801C9FCC = *(_DWORD *)(a2 + 12);
    xmmword_1801C9FE0 = *(_OWORD *)(a2 + 32);
    *((_QWORD *)&xmmword_1801C9FD0 + 1) = *(_QWORD *)(a2 + 24);
    LODWORD(xmmword_1801C9FD0) = *(_DWORD *)(a2 + 16);
    RtlpEnumProcessHeaps((__int64 (__fastcall *)(__int64, _QWORD, __int64))RtlpSetHeapDebuggingInformation, a2, 0);
    return 0LL;
  }
}
