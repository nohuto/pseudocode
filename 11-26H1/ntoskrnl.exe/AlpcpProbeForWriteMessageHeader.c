/*
 * XREFs of AlpcpProbeForWriteMessageHeader
 * Callers:
 *     AlpcpProcessConnectionRequest
 *     AlpcpReceiveLegacyMessage
 *     AlpcpReceiveMessage
 *     NtReplyWaitReceivePortEx
 *     NtReplyWaitReplyPort
 *     NtRequestWaitReplyPort
 * Callees:
 *     ExRaiseAccessViolation
 *     ExRaiseDatatypeMisalignment
 *     ProbeForWrite
 *     RtlReadUCharFromUser
 *     RtlWriteUCharToUser
 */

void __fastcall AlpcpProbeForWriteMessageHeader(unsigned __int64 a1, int a2)
{
  __int64 v2; // rbx
  unsigned __int64 v3; // rdi
  char UCharFromUser; // al

  v2 = a1;
  if ( a2 >= 0 || (a2 & 0x40000000) != 0 )
  {
    if ( (a1 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    if ( a1 + 40 <= a1 || a1 + 40 > 0x7FFFFFFF0000LL )
    {
      ExRaiseAccessViolation();
    }
    v3 = ((a1 + 39) & 0xFFFFFFFFFFFFF000uLL) + 4096;
    do
    {
      UCharFromUser = RtlReadUCharFromUser(v2);
      RtlWriteUCharToUser((_BYTE *)v2, UCharFromUser);
      v2 = (v2 & 0xFFFFFFFFFFFFF000uLL) + 4096;
    }
    while ( v2 != v3 );
  }
  else
  {
    ProbeForWrite((volatile void *)a1, 0x18uLL, 4u);
  }
}
