/*
 * XREFs of MiVadShouldBeForked
 * Callers:
 *     MiAllocateChildVads
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiVadShouldBeForked(__int64 a1)
{
  int v1; // edx
  int v2; // eax
  unsigned int v3; // eax
  int v4; // r8d

  v1 = *(_DWORD *)(a1 + 48);
  if ( (v1 & 0x80000) != 0 )
  {
    if ( (v1 & 0x200000) != 0 )
    {
      return 0LL;
    }
    v2 = 0;
  }
  else
  {
    v2 = v1 & 0x200000;
  }
  if ( (*(_DWORD *)(a1 + 48) & 0x80000) != 0 && (v2 || (v1 & 0x40000) != 0) )
  {
    return 1LL;
  }
  v3 = v1 & 0x1C;
  if ( v3 > 0x14 )
  {
    return 0LL;
  }
  v4 = 1048833;
  if ( !_bittest(&v4, v3) || (v1 & 0x880000) == 0x880000 )
  {
    return 0LL;
  }
  if ( (v1 & 0x80000) != 0 )
  {
    return 1LL;
  }
  return (*(_DWORD *)(a1 + 72) & 4) != 0;
}
