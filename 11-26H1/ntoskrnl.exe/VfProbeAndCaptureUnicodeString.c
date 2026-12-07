/*
 * XREFs of VfProbeAndCaptureUnicodeString
 * Callers:
 *     NtSetSystemInformation
 *     VfSetVerifierInformationEx
 * Callees:
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     VfProbeAndCaptureUnicodeStringBuffer
 */

__int64 __fastcall VfProbeAndCaptureUnicodeString(unsigned __int16 *a1, unsigned int *a2, int a3)
{
  __int128 v7; // [rsp+20h] [rbp-18h]

  DWORD1(v7) = 0;
  LODWORD(v7) = RtlReadULongFromUser(a2);
  *((_QWORD *)&v7 + 1) = RtlReadULong64FromUser((__int64)(a2 + 2));
  *(_OWORD *)a1 = v7;
  return VfProbeAndCaptureUnicodeStringBuffer(a1, a3);
}
