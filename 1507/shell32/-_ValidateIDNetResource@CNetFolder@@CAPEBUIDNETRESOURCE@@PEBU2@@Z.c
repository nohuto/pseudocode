/*
 * XREFs of ?_ValidateIDNetResource@CNetFolder@@CAPEBUIDNETRESOURCE@@PEBU2@@Z @ 0x180307B64
 * Callers:
 *     ?_CopyComment@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x18030440C (-_CopyComment@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_CopyProviderName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x1803044E4 (-_CopyProviderName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180304668 (-_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 * Callees:
 *     ?StringCchLengthA@@YAJPEBD_KPEA_K@Z @ 0x18010C0E4 (-StringCchLengthA@@YAJPEBD_KPEA_K@Z.c)
 *     ?UnalignedStringCchLengthW@@YAJPEFBG_KPEA_K@Z @ 0x18010C13C (-UnalignedStringCchLengthW@@YAJPEFBG_KPEA_K@Z.c)
 */

const struct IDNETRESOURCE *__fastcall CNetFolder::_ValidateIDNetResource(const struct IDNETRESOURCE *a1)
{
  __int64 v1; // r11
  char *v3; // rsi
  char *v4; // rdi
  int v5; // r8d
  const char *v6; // rsi
  const unsigned __int16 *v7; // rsi
  unsigned __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  if ( a1 )
  {
    v3 = (char *)a1 + 5;
    v4 = (char *)a1 + *(unsigned __int16 *)a1 - (((unsigned __int64)*((unsigned __int8 *)a1 + 4) >> 6) & 2);
    if ( v4 > (char *)a1 + 5 )
    {
      v5 = StringCchLengthA((const char *)a1 + 5, v4 - v3, &v9);
      if ( v5 >= 0 )
      {
        v6 = &v3[v9 + 1];
        if ( *((char *)a1 + 4) < 0 )
        {
          v5 = StringCchLengthA(v6, v4 - v6, &v9);
          if ( v5 < 0 )
            return (const struct IDNETRESOURCE *)v1;
          v6 += v9 + 1;
        }
        if ( (*((_BYTE *)a1 + 4) & 0x40) != 0 )
        {
          v5 = StringCchLengthA(v6, v4 - v6, &v9);
          if ( v5 < 0 )
            return (const struct IDNETRESOURCE *)v1;
          v6 += v9 + 1;
        }
        if ( (*((_BYTE *)a1 + 4) & 0x10) != 0 )
        {
          v5 = UnalignedStringCchLengthW((const unsigned __int16 *)v6, (unsigned __int64)(v4 - v6) >> 1, &v9);
          if ( v5 < 0 )
            return (const struct IDNETRESOURCE *)v1;
          v7 = (const unsigned __int16 *)&v6[2 * v9 + 2];
          if ( *((char *)a1 + 4) < 0 )
          {
            v5 = UnalignedStringCchLengthW(v7, (unsigned __int64)(v4 - (char *)v7) >> 1, &v9);
            if ( v5 < 0 )
              return (const struct IDNETRESOURCE *)v1;
            v7 += v9 + 1;
          }
          if ( (*((_BYTE *)a1 + 4) & 0x40) != 0 )
            v5 = UnalignedStringCchLengthW(v7, (unsigned __int64)(v4 - (char *)v7) >> 1, &v9);
        }
        if ( v5 >= 0 )
          return a1;
      }
    }
  }
  return (const struct IDNETRESOURCE *)v1;
}
