/*
 * XREFs of AnyClientPDOsInitialized @ 0x18003F340
 * Callers:
 *     HidpPdoStartDevice @ 0x180043324 (HidpPdoStartDevice.c)
 * Callees:
 *     <none>
 */

char __fastcall AnyClientPDOsInitialized(__int64 a1)
{
  _DWORD *v1; // r9
  char v2; // dl
  __int64 i; // r8

  v1 = *(_DWORD **)(a1 + 272);
  v2 = 1;
  if ( !v1 || v1 == MmBadPointer )
    return 0;
  for ( i = 0LL; (unsigned int)i < *v1; i = (unsigned int)(i + 1) )
  {
    if ( *(_QWORD *)(*(_QWORD *)&v1[2 * i + 2] + 64LL) == -32LL
      || (PVOID)(*(_QWORD *)(*(_QWORD *)&v1[2 * i + 2] + 64LL) + 32LL) == MmBadPointer )
    {
      return 0;
    }
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v1[2 * i + 2] + 64LL) + 36LL) != 1 )
      return v2;
  }
  return v2;
}
