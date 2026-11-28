/*
 * XREFs of ?make_fc_string_tag@details@fc@@YA?AUstring_tag@fc_tson@@PEBG@Z @ 0x18034DC1C
 * Callers:
 *     ?serialize_config@?$serialize_config_helper@PEBGX@details@fc@@SAXAEAVoutput_archive@fc_tson@@PEBDPEBGI11PEBQEBG3@Z @ 0x18034E75C (-serialize_config@-$serialize_config_helper@PEBGX@details@fc@@SAXAEAVoutput_archive@fc_tson@@PEB.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall fc::details::make_fc_string_tag(__int64 a1, const wchar_t *a2)
{
  const wchar_t *v2; // rax
  __int64 v3; // rax

  v2 = a2;
  if ( !a2 )
    v2 = L"<nullptr>";
  *(_QWORD *)a1 = v2;
  if ( a2 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( a2[v3] );
  }
  else
  {
    v3 = 9LL;
  }
  *(_QWORD *)(a1 + 8) = v3;
  *(_BYTE *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 17) = 0;
  *(_WORD *)(a1 + 21) = 0;
  *(_BYTE *)(a1 + 23) = 0;
  return a1;
}
