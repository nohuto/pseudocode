/*
 * XREFs of EtwWriteKMSecurityEvent
 * Callers:
 *     AdtpWriteToEtw
 *     AdtpWriteToEtwEx
 * Callees:
 *     EtwpEventWriteFull
 *     PsGetCurrentServerSiloGlobals
 */

__int64 __fastcall EtwWriteKMSecurityEvent(__int64 a1)
{
  _QWORD *CurrentServerSiloGlobals; // rax
  unsigned int v3; // r8d
  PEVENT_DATA_DESCRIPTOR v4; // r9

  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  return EtwpEventWriteFull(
           CurrentServerSiloGlobals[104] + 24LL,
           *(unsigned __int16 *)(CurrentServerSiloGlobals[104] + 4336LL),
           0,
           0,
           (PCEVENT_DESCRIPTOR)a1,
           0,
           0,
           0LL,
           0LL,
           v3,
           v4,
           0LL,
           0LL,
           0LL,
           0,
           0LL,
           0LL);
}
