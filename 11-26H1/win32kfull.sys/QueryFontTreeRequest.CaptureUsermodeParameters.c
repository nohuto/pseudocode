/*
 * XREFs of ?CaptureUsermodeParameters@QueryFontTreeRequest@@UEAAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CaptureGlyphSet@QueryFontTreeRequest@@AEAAXXZ
 *     ?CaptureKerningPairs@QueryFontTreeRequest@@AEAAXXZ
 */

void __fastcall QueryFontTreeRequest::CaptureUsermodeParameters(QueryFontTreeRequest *this, void *a2)
{
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0LL;
  GreProbeAndReadFromUntrustedVa((__int64)&v4, 8LL, (__int64)a2 + 24, 8LL, 1LL);
  GreProbeAndReadFromUntrustedVa((__int64)this + 88, 8LL, (__int64)a2 + 32, 8LL, 1LL);
  if ( v4 == *((_QWORD *)this + 10) )
  {
    GreProbeAndReadFromUntrustedVa(*((_QWORD *)this + 8), 8LL, v4, 8LL, 1LL);
    if ( *((_DWORD *)this + 15) == 2 )
    {
      QueryFontTreeRequest::CaptureKerningPairs(this);
    }
    else if ( *((_DWORD *)this + 15) == 3 )
    {
      QueryFontTreeRequest::CaptureGlyphSet(this);
    }
  }
}
