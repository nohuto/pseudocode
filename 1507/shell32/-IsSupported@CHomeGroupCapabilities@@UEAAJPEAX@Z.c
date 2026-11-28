/*
 * XREFs of ?IsSupported@CHomeGroupCapabilities@@UEAAJPEAX@Z @ 0x1803921B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHomeGroupCapabilities::IsSupported(CHomeGroupCapabilities *this, void *a2)
{
  WELL_KNOWN_SID_TYPE *v3; // rsi
  unsigned int v5; // ebx
  int v6; // edi

  v3 = (WELL_KNOWN_SID_TYPE *)&unk_18069A294;
  v5 = 1;
  v6 = 0;
  while ( !IsWellKnownSid(a2, *v3) )
  {
    ++v6;
    v3 += 4;
    if ( (unsigned __int64)v6 >= 4 )
      return v5;
  }
  return (*((_DWORD *)this + 7) & *((_DWORD *)&unk_18069A290 + 4 * v6)) == 0;
}
