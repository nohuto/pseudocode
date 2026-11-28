/*
 * XREFs of ?_CopyComment@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x18030440C
 * Callers:
 *     ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180302670 (-GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x180304CB4 (-_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?_GetNetResource@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAU_NETRESOURCEW@@I@Z @ 0x180305020 (-_GetNetResource@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAU_NETRESOURCEW@@I@Z.c)
 * Callees:
 *     ?_ValidateIDNetResource@CNetFolder@@CAPEBUIDNETRESOURCE@@PEBU2@@Z @ 0x180307B64 (-_ValidateIDNetResource@CNetFolder@@CAPEBUIDNETRESOURCE@@PEBU2@@Z.c)
 */

unsigned __int16 *__fastcall CNetFolder::_CopyComment(const struct IDNETRESOURCE *a1, unsigned __int16 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  const CHAR *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rbx

  *a2 = 0;
  if ( CNetFolder::_ValidateIDNetResource(a1) )
  {
    v4 = -1LL;
    v5 = -1LL;
    do
      ++v5;
    while ( *((_BYTE *)a1 + v5 + 5) );
    v6 = (char *)a1 + v5 + 6;
    if ( (*((_BYTE *)a1 + 4) & 0x40) != 0 )
    {
      if ( *((char *)a1 + 4) < 0 )
      {
        v7 = -1LL;
        do
          ++v7;
        while ( v6[v7] );
        v6 += v7 + 1;
      }
      if ( (*((_BYTE *)a1 + 4) & 0x10) != 0 )
      {
        do
          ++v4;
        while ( v6[v4] );
        v8 = (__int64)&v6[2 * ualstrlenW(&v6[v4 + 1]) + 3 + v4];
        if ( *((char *)a1 + 4) < 0 )
          v8 += 2 * ualstrlenW(v8) + 2;
        ualstrcpynW(a2, v8);
      }
      else
      {
        SHAnsiToUnicode(v6, a2, 260);
      }
    }
  }
  return a2;
}
