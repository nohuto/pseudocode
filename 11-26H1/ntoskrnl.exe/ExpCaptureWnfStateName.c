/*
 * XREFs of ExpCaptureWnfStateName
 * Callers:
 *     ExpNtDeleteWnfStateData
 *     ExpWnfSubscribeWnfStateChange
 *     NtDeleteWnfStateName
 *     NtQueryWnfStateData
 *     NtQueryWnfStateNameInformation
 *     NtUnsubscribeWnfStateChange
 * Callees:
 *     RtlCopyVolatileMemory
 *     RtlReadULong64FromUser
 */

__int64 __fastcall ExpCaptureWnfStateName(volatile void *Source, unsigned __int64 *a2, char a3)
{
  __int64 ULong64FromUser; // r8
  unsigned __int64 v5; // r8
  __int64 v6; // rdx
  __int64 Destination; // [rsp+38h] [rbp+10h] BYREF

  Destination = 0LL;
  if ( a3 )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)Source);
  }
  else
  {
    RtlCopyVolatileMemory(&Destination, Source, 8uLL);
    ULong64FromUser = Destination;
  }
  v5 = ULong64FromUser ^ 0x41C64E6DA3BC0074LL;
  *a2 = v5;
  if ( (v5 & 0xF) != 1 || ((v5 >> 4) & 3) >= 2 && ((v5 >> 4) & 3) - 2 > 1 )
  {
    return 3221225485LL;
  }
  v6 = (v5 >> 6) & 0xF;
  if ( ((v5 >> 6) & 0xF) != 0 && (_DWORD)v6 != 1 && (_DWORD)v6 != 2 && (_DWORD)v6 != 3 && (unsigned int)(v6 - 4) > 1 )
  {
    return 3221225485LL;
  }
  if ( (v5 & 0x400) != 0 && (v6 & 0xFFFFFFFD) != 0 )
  {
    return (_DWORD)v6 != 4 ? 0xC000000D : 0;
  }
  return 0LL;
}
