/*
 * XREFs of _TlgCreateWsz @ 0x1C001AF64
 * Callers:
 *     EfspCanOffloadCrypto @ 0x1C004B658 (EfspCanOffloadCrypto.c)
 *     NtfsTelemetryCompression @ 0x1C00E8F88 (NtfsTelemetryCompression.c)
 *     NtfsTelemetryHardLink @ 0x1C00E9754 (NtfsTelemetryHardLink.c)
 *     EfspFileRequiresEncryption @ 0x1C00FA6C8 (EfspFileRequiresEncryption.c)
 * Callees:
 *     <none>
 */

void __stdcall TlgCreateWsz(PEVENT_DATA_DESCRIPTOR pDesc, LPCWSTR pwsz)
{
  LPCWSTR v2; // r8
  __int64 v3; // rax

  v2 = (LPCWSTR)qword_1C0027010;
  LODWORD(v3) = 0;
  if ( pwsz )
  {
    v2 = pwsz;
    v3 = -1LL;
    do
      ++v3;
    while ( pwsz[v3] );
  }
  *(_QWORD *)pDesc = v2;
  *((_QWORD *)pDesc + 1) = (unsigned int)(2 * v3 + 2);
}
