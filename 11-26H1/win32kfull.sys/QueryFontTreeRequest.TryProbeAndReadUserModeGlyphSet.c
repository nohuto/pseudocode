/*
 * XREFs of ?TryProbeAndReadUserModeGlyphSet@QueryFontTreeRequest@@AEAA_NPEAK0@Z
 * Callers:
 *     ?CaptureGlyphSet@QueryFontTreeRequest@@AEAAXXZ
 * Callees:
 *     <none>
 */

char __fastcall QueryFontTreeRequest::TryProbeAndReadUserModeGlyphSet(
        QueryFontTreeRequest *this,
        unsigned int *a2,
        unsigned int *a3)
{
  volatile void *v5; // rbx

  v5 = (volatile void *)*((_QWORD *)this + 11);
  ProbeForRead(v5, 0x20uLL, 8u);
  GreProbeAndReadFromUntrustedVa((__int64)a2, 4LL, (__int64)v5, 4LL, 1LL);
  GreProbeAndReadFromUntrustedVa((__int64)a3, 4LL, (__int64)v5 + 12, 4LL, 1LL);
  return 1;
}
