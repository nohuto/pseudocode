/*
 * XREFs of RtlpGetStackTraceAddressEx
 * Callers:
 *     RtlCheckHeldCriticalSections
 *     RtlDeleteCriticalSection
 *     RtlpGetStackTraceAddress
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpGetStackTraceAddressEx(unsigned __int16 a1, unsigned __int16 a2)
{
  __int64 v2; // rcx

  if ( RtlpStackTraceDatabase
    && (v2 = (a2 << 16) + (unsigned int)a1, (_DWORD)v2)
    && (unsigned int)v2 <= HIDWORD(RtlpStackTraceDatabase[22].Ptr) )
  {
    return *(_QWORD *)(RtlpStackTraceDatabase[23].Value - 8 * v2);
  }
  else
  {
    return 0LL;
  }
}
