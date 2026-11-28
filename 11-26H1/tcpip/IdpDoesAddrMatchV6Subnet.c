/*
 * XREFs of IdpDoesAddrMatchV6Subnet @ 0x1401A1C90
 * Callers:
 *     IdpEnumStateEntries @ 0x1401A1E00 (IdpEnumStateEntries.c)
 *     IdpDoesAddrMatchPolicy @ 0x14028800C (IdpDoesAddrMatchPolicy.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IdpDoesAddrMatchV6Subnet(__int64 a1, __int64 a2)
{
  unsigned int v3; // edx
  __int64 v4; // r9
  __int64 i; // r8
  char v7; // dl
  int v8; // et2

  v3 = *(unsigned __int8 *)(a2 + 16);
  v4 = v3 >> 3;
  for ( i = 0LL; (unsigned int)i < (unsigned int)v4; i = (unsigned int)(i + 1) )
  {
    if ( *(_BYTE *)(a1 + i) != *(_BYTE *)(a2 + i) )
      return 0LL;
  }
  v8 = (int)v3 % 8;
  v7 = (int)v3 % 8;
  return !v8
      || ((unsigned __int8)(-1 << (8 - v7)) & *(_BYTE *)(v4 + a1)) == ((unsigned __int8)(-1 << (8 - v7)) & *(_BYTE *)(v4 + a2));
}
