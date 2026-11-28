/*
 * XREFs of InsertLocaleHashNode @ 0x18000F418
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x18000E660 (MakeNamedLocaleHashNode.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x18000F2F4 (MakeLocHashNodeFromSystemLocale.c)
 *     MakeConstructedLocaleFromHashNode @ 0x18002C1B4 (MakeConstructedLocaleFromHashNode.c)
 * Callees:
 *     IsTransientLcid @ 0x18000DC44 (IsTransientLcid.c)
 *     NlsCompareInvariantNoCase @ 0x180011844 (NlsCompareInvariantNoCase.c)
 *     GetNameHashValue @ 0x1800118D0 (GetNameHashValue.c)
 */

__int64 __fastcall InsertLocaleHashNode(__int64 a1)
{
  __int64 NameHashValue; // rsi
  __int64 v3; // r11
  __int64 i; // rdi
  int v5; // r8d
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  int v10; // ecx

  NameHashValue = (unsigned int)GetNameHashValue(*(_QWORD *)(a1 + 24));
  for ( i = *((_QWORD *)qword_1801B8410 + NameHashValue); i; i = *(_QWORD *)(i + 88) )
  {
    if ( !(unsigned int)NlsCompareInvariantNoCase(*(_QWORD *)(i + 24), *(_QWORD *)(a1 + 24), 85LL) )
      return a1;
    v3 = i;
  }
  *(_QWORD *)(a1 + 88) = 0LL;
  if ( v3 )
    _InterlockedExchange64((volatile __int64 *)(v3 + 88), a1);
  else
    _InterlockedExchange64((volatile __int64 *)qword_1801B8410 + NameHashValue, a1);
  if ( (*(_WORD *)a1 & 0x3FF) != 0 || IsTransientLcid(*(_DWORD *)a1) )
  {
    v5 = *(_DWORD *)a1;
    v6 = ((unsigned __int8)v5 ^ (unsigned __int8)(((unsigned int)v5 ^ (*(_DWORD *)a1 >> 7)) >> 7)) & 0x7F;
    v7 = *((_QWORD *)P + v6);
    v8 = v7;
    if ( v7 )
    {
      while ( *(_DWORD *)v8 != v5 )
      {
        v7 = v8;
        v8 = *(_QWORD *)(v8 + 80);
        if ( !v8 )
          goto LABEL_7;
      }
    }
    else
    {
LABEL_7:
      *(_QWORD *)(a1 + 80) = 0LL;
      if ( v7 )
        _InterlockedExchange64((volatile __int64 *)(v7 + 80), a1);
      else
        _InterlockedExchange64((volatile __int64 *)P + v6, a1);
    }
  }
  else if ( !gpOneCustomHashNode && v10 == 3072 )
  {
    gpOneCustomHashNode = a1;
  }
  return a1;
}
