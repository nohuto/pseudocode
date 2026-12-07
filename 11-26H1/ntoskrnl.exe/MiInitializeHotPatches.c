/*
 * XREFs of MiInitializeHotPatches
 * Callers:
 *     MiInitSystem
 * Callees:
 *     <none>
 */

__int64 __fastcall MiInitializeHotPatches(__int64 a1)
{
  int v1; // edx
  int v3; // ecx

  xmmword_140E36900 = 0LL;
  qword_140E368F8 = 0LL;
  qword_140E36910 = 0LL;
  qword_140E36918 = 0LL;
  v1 = *(_DWORD *)(*(_QWORD *)(a1 + 240) + 3496LL) + 4095;
  dword_140E36934 = v1 & 0xFFFFF000;
  if ( (v1 & 0x1000) != 0 )
  {
    return 0LL;
  }
  v3 = *(_DWORD *)(*(_QWORD *)(a1 + 240) + 3872LL);
  dword_140E36938 = v3;
  if ( (v1 & 0xFFFFF000) != 0 && ((MiFlags & 0x10000) != 0 || dword_140FC0270 == 1) )
  {
    dword_140E3693C |= 1u;
  }
  if ( v3 && (MiFlags & 0x10000) != 0 && ((MiFlags & 0x20000) != 0 || (dword_140E3693C & 4) != 0) )
  {
    dword_140E3693C |= 2u;
  }
  return 1LL;
}
