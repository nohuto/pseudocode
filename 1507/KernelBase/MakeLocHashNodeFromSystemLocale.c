/*
 * XREFs of MakeLocHashNodeFromSystemLocale @ 0x18000F2F4
 * Callers:
 *     MakeLocHashNode @ 0x18000CF4C (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x18000E660 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     CreateLocaleHashNode @ 0x18000F2B4 (CreateLocaleHashNode.c)
 *     InsertLocaleHashNode @ 0x18000F418 (InsertLocaleHashNode.c)
 *     GetNamedLocaleHashNode @ 0x18001ED80 (GetNamedLocaleHashNode.c)
 *     GetTransientLCID @ 0x18002C190 (GetTransientLCID.c)
 *     GetLocaleNullStringFromArrayInPool @ 0x18005D358 (GetLocaleNullStringFromArrayInPool.c)
 *     IsNlsSqmOptedIn @ 0x18006376C (IsNlsSqmOptedIn.c)
 *     NlsSqmUnspecifiedLocaleName @ 0x1800A74E8 (NlsSqmUnspecifiedLocaleName.c)
 */

_DWORD *__fastcall MakeLocHashNodeFromSystemLocale(unsigned int *a1, unsigned int a2)
{
  _DWORD *result; // rax
  _DWORD *v5; // rbx
  __int64 v6; // r10
  __int64 LocaleNullStringFromArrayInPool; // rdx
  __int64 NamedLocaleHashNode; // rax

  result = CreateLocaleHashNode(a2);
  v5 = result;
  if ( result )
  {
    *((_QWORD *)result + 4) = a1;
    *((_QWORD *)result + 6) = a1;
    *((_QWORD *)result + 5) = qword_1801B8440;
    v6 = *((_QWORD *)result + 5);
    *((_QWORD *)result + 7) = qword_1801B8440;
    result[16] = dword_1801B8424;
    LocaleNullStringFromArrayInPool = v6 + 2 * (*a1 + 1LL);
    *((_QWORD *)result + 1) = LocaleNullStringFromArrayInPool;
    *((_QWORD *)result + 2) = v6 + 2 * (a1[46] + 1LL);
    *((_WORD *)result + 36) = *((_WORD *)a1 + 5);
    *((_WORD *)result + 37) = (unsigned __int8)*((_WORD *)a1 + 61);
    *((_WORD *)result + 38) = *((unsigned __int8 *)a1 + 123);
    if ( (a2 & 0xF0000) != 0 )
      LocaleNullStringFromArrayInPool = GetLocaleNullStringFromArrayInPool(
                                          qword_1801B8440,
                                          a1[54],
                                          (HIWORD(a2) & 0xF) - 1);
    *((_QWORD *)v5 + 3) = LocaleNullStringFromArrayInPool;
    if ( (a1[6] & 1) != 0 )
    {
      v5[17] = 33;
      *((_QWORD *)v5 + 12) = v5;
    }
    else
    {
      v5[17] = 17;
      NamedLocaleHashNode = GetNamedLocaleHashNode((STRSAFE_LPCWSTR)(v6 + 2 * (a1[73] + 1LL)));
      if ( !NamedLocaleHashNode )
        NamedLocaleHashNode = (__int64)v5;
      *((_QWORD *)v5 + 12) = NamedLocaleHashNode;
    }
    if ( a2 == 4096 )
    {
      *v5 = GetTransientLCID(*((_QWORD *)v5 + 1));
      if ( (unsigned int)IsNlsSqmOptedIn() )
        NlsSqmUnspecifiedLocaleName(*((_QWORD *)v5 + 1));
    }
    return (_DWORD *)InsertLocaleHashNode(v5);
  }
  return result;
}
