/*
 * XREFs of ?_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x180304CB4
 * Callers:
 *     ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180302670 (-GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?GetDisplayNameOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180302F30 (-GetDisplayNameOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHGetComputerDisplayName @ 0x18024E050 (SHGetComputerDisplayName.c)
 *     ?_CopyComment@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x18030440C (-_CopyComment@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180304668 (-_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180305858 (-_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     SkipServerSlashes @ 0x1804EA480 (SkipServerSlashes.c)
 */

signed int __fastcall CNetFolder::_GetDisplayName(
        CNetFolder *this,
        const struct IDNETRESOURCE *a2,
        unsigned __int16 *a3)
{
  __int64 v6; // rdx
  char *v7; // rax
  unsigned int v9; // r9d
  const unsigned __int16 *Provider; // rax
  unsigned __int64 v11; // [rsp+20h] [rbp-468h]
  int v12[4]; // [rsp+30h] [rbp-458h] BYREF
  unsigned __int16 v13[264]; // [rsp+40h] [rbp-448h] BYREF
  unsigned __int16 v14[264]; // [rsp+250h] [rbp-238h] BYREF

  if ( (*((_BYTE *)a2 + 2) & 0xF) == 2 )
  {
    CNetFolder::_CopyResName(a2, v14);
    CNetFolder::_CopyComment(a2, v13);
    v7 = (char *)SkipServerSlashes(v14, v6);
    LODWORD(v11) = 260;
    return SHGetComputerDisplayName(v7, (char *)v13, 0, a3, v11);
  }
  else
  {
    CNetFolder::_CopyResName(a2, a3);
    if ( (*((_BYTE *)a2 + 4) & 0x20) != 0 )
    {
      CNetFolder::_CopyComment(a2, a3);
    }
    else if ( (unsigned __int8)((*((_BYTE *)a2 + 2) & 0xF) - 6) > 1u )
    {
      Provider = CNetFolder::_GetProvider(this, a2, v14, v9);
      if ( Provider )
      {
        v12[0] = 260;
        if ( !(unsigned int)((__int64 (__fastcall *)(const unsigned __int16 *, unsigned __int16 *, unsigned __int16 *, int *, int, int))WNetFormatNetworkNameW)(
                              Provider,
                              a3,
                              v13,
                              v12,
                              18,
                              12) )
          StringCchCopyW((char *)a3, 260LL, (char *)v13);
      }
    }
    return *a3 == 0 ? 0x80004005 : 0;
  }
}
