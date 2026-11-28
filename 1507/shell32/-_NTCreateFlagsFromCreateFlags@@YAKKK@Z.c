/*
 * XREFs of ?_NTCreateFlagsFromCreateFlags@@YAKKK@Z @ 0x1804192F8
 * Callers:
 *     ?_CreateFileWithSize@@YAJPEBGKKPEBU_SECURITY_ATTRIBUTES@@KK_KPEAPEAX@Z @ 0x18041607C (-_CreateFileWithSize@@YAJPEBGKKPEBU_SECURITY_ATTRIBUTES@@KK_KPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _NTCreateFlagsFromCreateFlags(int a1, int a2)
{
  unsigned int v2; // r8d
  _DWORD *v3; // r9
  int v4; // r10d

  v2 = 0;
  v3 = &unk_1806A5344;
  v4 = 0;
  do
  {
    if ( (a1 & *(v3 - 1)) != 0 )
      v2 |= *v3;
    ++v4;
    v3 += 2;
  }
  while ( (unsigned __int64)v4 < 8 );
  if ( (a1 & 0x40000000) == 0 )
    v2 |= 0x20u;
  if ( (a1 & 0x2000000) != 0 )
  {
    if ( (a1 & 0x10) != 0 && (unsigned int)(a2 - 2) <= 1 )
      v2 |= 1u;
  }
  else
  {
    v2 |= 0x40u;
  }
  return v2;
}
