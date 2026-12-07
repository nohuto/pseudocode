/*
 * XREFs of BcpGetMaxResourceProfile
 * Callers:
 *     BgpBcInitializeCriticalMode
 * Callees:
 *     BcpGetCharacterMaxResourceProfile
 */

__int64 __fastcall BcpGetMaxResourceProfile(__int128 *a1, unsigned __int64 *a2)
{
  int CharacterMaxResourceProfile; // r8d
  unsigned int v3; // ebx
  __int64 *v6; // rcx
  unsigned int v7; // esi
  unsigned int v8; // edi
  int v9; // r14d
  __int64 i; // r15

  CharacterMaxResourceProfile = 0;
  v3 = 0;
  *(_OWORD *)a2 = 0LL;
  do
  {
    v6 = (__int64 *)(&BcpStringsAndSizes)[2 * v3];
    if ( v6 != &qword_140010048 || (dword_140EF4910 & 0x20000) == 0 )
    {
      CharacterMaxResourceProfile = 0;
      v7 = *(unsigned __int16 *)v6 >> 1;
      v8 = 0;
      v9 = *((_DWORD *)&(&BcpStringsAndSizes)[2 * v3] + 2);
      for ( i = v6[1]; v8 < v7; ++v8 )
      {
        CharacterMaxResourceProfile = BcpGetCharacterMaxResourceProfile(*(_WORD *)(i + 2LL * v8), v9, a1, a2);
        if ( CharacterMaxResourceProfile < 0 )
        {
          break;
        }
      }
      if ( CharacterMaxResourceProfile < 0 )
      {
        break;
      }
    }
    ++v3;
  }
  while ( v3 < 0x1A );
  return (unsigned int)CharacterMaxResourceProfile;
}
