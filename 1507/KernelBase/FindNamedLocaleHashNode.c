/*
 * XREFs of FindNamedLocaleHashNode @ 0x1800117C4
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x18000E660 (MakeNamedLocaleHashNode.c)
 *     Internal_EnumSystemLocales @ 0x180010FD0 (Internal_EnumSystemLocales.c)
 *     GetHashNodeIfNamedLocaleExists @ 0x180011678 (GetHashNodeIfNamedLocaleExists.c)
 *     LCMapStringEx @ 0x18001A980 (LCMapStringEx.c)
 *     GetNamedLocaleHashNode @ 0x18001ED80 (GetNamedLocaleHashNode.c)
 *     CreateTransientParentChain @ 0x1800A39C8 (CreateTransientParentChain.c)
 * Callees:
 *     NlsCompareInvariantNoCase @ 0x180011844 (NlsCompareInvariantNoCase.c)
 *     GetNameHashValue @ 0x1800118D0 (GetNameHashValue.c)
 *     GetSystemLocaleHashNode @ 0x18001B4FC (GetSystemLocaleHashNode.c)
 */

__int64 __fastcall FindNamedLocaleHashNode(__int64 a1)
{
  __int64 v2; // rbx

  v2 = *((_QWORD *)qword_1801B8410 + (int)GetNameHashValue(a1));
  if ( v2 )
  {
    do
    {
      if ( !(unsigned int)NlsCompareInvariantNoCase(a1, *(_QWORD *)(v2 + 24), 85LL) )
        break;
      v2 = *(_QWORD *)(v2 + 88);
    }
    while ( v2 );
    if ( v2 )
      return v2;
  }
  if ( (unsigned int)NlsCompareInvariantNoCase(a1, L"!x-sys-default-locale", 85LL) )
    return v2;
  else
    return GetSystemLocaleHashNode();
}
