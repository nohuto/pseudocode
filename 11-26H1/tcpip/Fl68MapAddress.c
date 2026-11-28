/*
 * XREFs of Fl68MapAddress @ 0x14014EA10
 * Callers:
 *     <none>
 * Callees:
 *     Fl68pMapMulticastAddress @ 0x140108A60 (Fl68pMapMulticastAddress.c)
 */

__int64 __fastcall Fl68MapAddress(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  _BYTE *v4; // rdx

  v2 = *a1;
  v3 = *(_QWORD *)(v2 + 72);
  if ( *(_BYTE *)(v3 + 196) & 8 | *(_BYTE *)(v2 + 64) & 1 )
  {
    a1[3] = 0LL;
  }
  else
  {
    a1[3] = *(_QWORD *)(v2 + 144);
    if ( *(_DWORD *)(v3 + 312) == 9 || (unsigned int)(*(_DWORD *)(v3 + 312) - 18) < 2 )
      return 0LL;
    v4 = (_BYTE *)a1[1];
    if ( *v4 == 0xFF )
      return Fl68pMapMulticastAddress((_BYTE *)a1[2], v4, v3);
  }
  return 1LL;
}
