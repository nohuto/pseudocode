/*
 * XREFs of ?_ValidateIDNetResource@CNetFolderUI@@CAPEBUIDNETRESOURCE@@PEBU2@@Z @ 0x1804A1AE4
 * Callers:
 *     ?_CopyResName@CNetFolderUI@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x1804A1374 (-_CopyResName@CNetFolderUI@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 * Callees:
 *     ?UnalignedStringCchLengthW@@YAJPEFBG_KPEA_K@Z @ 0x1800E543C (-UnalignedStringCchLengthW@@YAJPEFBG_KPEA_K@Z.c)
 *     ?StringCchLengthA@@YAJPEBD_KPEA_K@Z @ 0x1803E9AC0 (-StringCchLengthA@@YAJPEBD_KPEA_K@Z.c)
 */

const struct IDNETRESOURCE *__fastcall CNetFolderUI::_ValidateIDNetResource(const struct IDNETRESOURCE *a1)
{
  __int64 v1; // rsi
  char *v2; // rbx
  __int64 v3; // rdx
  char *v4; // rdi
  __int64 v5; // r11
  const char *v6; // rbx
  const char *v7; // rbx
  const unsigned __int16 *v8; // rcx
  unsigned __int64 v10; // [rsp+50h] [rbp+28h] BYREF

  v1 = 0LL;
  if ( a1 )
  {
    v2 = (char *)a1 + 5;
    v3 = *(unsigned __int16 *)a1 - (((__int64)*((char *)a1 + 4) >> 63) & 2);
    v4 = (char *)a1 + v3;
    if ( (char *)a1 + v3 > (char *)a1 + 5 )
    {
      v10 = 0LL;
      if ( (int)StringCchLengthA((const char *)a1 + 5, v3 - 5, &v10) >= 0 )
      {
        v6 = &v2[v10 + 1];
        if ( *(char *)(v5 + 4) < 0 )
        {
          if ( (int)StringCchLengthA(v6, v4 - v6, &v10) < 0 )
            return (const struct IDNETRESOURCE *)v1;
          v6 += v10 + 1;
        }
        if ( (*(_BYTE *)(v5 + 4) & 0x40) != 0 )
        {
          if ( (int)StringCchLengthA(v6, v4 - v6, &v10) < 0 )
            return (const struct IDNETRESOURCE *)v1;
          v6 += v10 + 1;
        }
        if ( (*(_BYTE *)(v5 + 4) & 0x10) == 0 )
          return (const struct IDNETRESOURCE *)v5;
        if ( (int)UnalignedStringCchLengthW((const unsigned __int16 *)v6, (unsigned __int64)(v4 - v6) >> 1, &v10) >= 0 )
        {
          v7 = &v6[2 * v10];
          v8 = (const unsigned __int16 *)(v7 + 2);
          if ( *(char *)(v5 + 4) < 0 )
          {
            if ( (int)UnalignedStringCchLengthW(v8, (unsigned __int64)(v4 - (char *)v8) >> 1, &v10) < 0 )
              return (const struct IDNETRESOURCE *)v1;
            v8 = (const unsigned __int16 *)&v7[2 * v10 + 4];
          }
          if ( (*(_BYTE *)(v5 + 4) & 0x40) == 0
            || (int)UnalignedStringCchLengthW(v8, (unsigned __int64)(v4 - (char *)v8) >> 1, &v10) >= 0 )
          {
            return (const struct IDNETRESOURCE *)v5;
          }
        }
      }
    }
  }
  return (const struct IDNETRESOURCE *)v1;
}
