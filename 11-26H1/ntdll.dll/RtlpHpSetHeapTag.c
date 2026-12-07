/*
 * XREFs of RtlpHpSetHeapTag
 * Callers:
 *     RtlSetHeapInformation
 * Callees:
 *     RtlGetCurrentServiceSessionId
 *     RtlpLogHeapTagUpdateEvent
 */

__int64 __fastcall RtlpHpSetHeapTag(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v4; // rsi
  unsigned int v5; // ebx
  _BYTE *v6; // rcx

  if ( a1 && a2 && *(_DWORD *)(a1 + 16) == -571548178 && a3 == 8 )
  {
    v4 = *a2;
    v5 = 0;
    *(_QWORD *)(a1 + 104) = *a2;
    if ( RtlGetCurrentServiceSessionId() )
    {
      v6 = (char *)NtCurrentPeb()->SharedData + 550;
    }
    else
    {
      v6 = (_BYTE *)(&SharedUserData + 896);
    }
    if ( *v6 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
    {
      RtlpLogHeapTagUpdateEvent(a1, v4);
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v5;
}
