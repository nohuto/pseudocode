/*
 * XREFs of ?InitializeCapabilities@CHomeGroupCapabilities@@UEAAJKPEAPEAX@Z @ 0x180392110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHomeGroupCapabilities::InitializeCapabilities(
        CHomeGroupCapabilities *this,
        unsigned int a2,
        void **a3)
{
  __int64 v5; // r15
  int v6; // ebp
  WELL_KNOWN_SID_TYPE *v7; // r14
  __int64 v8; // rbx

  *((_DWORD *)this + 3) = 0;
  if ( a2 )
  {
    v5 = a2;
    do
    {
      v6 = 0;
      v7 = (WELL_KNOWN_SID_TYPE *)&unk_18069A294;
      v8 = 0LL;
      while ( !IsWellKnownSid(*a3, *v7) )
      {
        ++v6;
        ++v8;
        v7 += 4;
        if ( (unsigned __int64)v6 >= 4 )
          goto LABEL_8;
      }
      *((_DWORD *)this + 3) |= *((_DWORD *)&unk_18069A290 + 4 * v8);
LABEL_8:
      ++a3;
      --v5;
    }
    while ( v5 );
  }
  return *((_DWORD *)this + 3) == 0 ? 0x80070057 : 0;
}
