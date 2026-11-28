/*
 * XREFs of ?serialize_config@?$serialize_config_helper@PEBGX@details@fc@@SAXAEAVoutput_archive@fc_tson@@PEBDPEBGI11PEBQEBG3@Z @ 0x18034E75C
 * Callers:
 *     ?serialize@proxy@?1??serialize_config@?$serialize_config_helper@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@X@details@fc@@SAXAEAVoutput_archive@fc_tson@@AEBV?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@5@@Z@QEAAX0@Z @ 0x18034E43C (-serialize@proxy@-1--serialize_config@-$serialize_config_helper@V-$key_value@PEBG_KU__semanticSc.c)
 * Callees:
 *     ??$?RAEAUstring_tag@fc_tson@@@output_archive@fc_tson@@QEAAAEAV01@AEAUstring_tag@1@@Z @ 0x18033030C (--$-RAEAUstring_tag@fc_tson@@@output_archive@fc_tson@@QEAAAEAV01@AEAUstring_tag@1@@Z.c)
 *     ?make_fc_string_tag@details@fc@@YA?AUstring_tag@fc_tson@@PEBG@Z @ 0x18034DC1C (-make_fc_string_tag@details@fc@@YA-AUstring_tag@fc_tson@@PEBG@Z.c)
 */

fc_tson::output_archive *__fastcall fc::details::serialize_config_helper<unsigned short const *,void>::serialize_config(
        __int64 a1,
        __int64 a2,
        const wchar_t *a3,
        int a4,
        __int64 a5)
{
  __int64 fc_string_tag; // rax
  __int64 v7; // r10
  __int64 v8; // r11
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rbx
  __int128 v12; // xmm0
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int128 v16; // xmm0
  _BYTE v18[24]; // [rsp+20h] [rbp-49h] BYREF
  __int64 v19; // [rsp+38h] [rbp-31h]
  char v20; // [rsp+40h] [rbp-29h]
  __int64 v21; // [rsp+48h] [rbp-21h] BYREF
  __int128 v22; // [rsp+50h] [rbp-19h]
  int v23; // [rsp+60h] [rbp-9h]
  __int64 v24; // [rsp+68h] [rbp-1h]
  __int16 v25; // [rsp+70h] [rbp+7h]
  const char *v26; // [rsp+78h] [rbp+Fh]
  __int16 v27; // [rsp+80h] [rbp+17h]
  __int128 v28; // [rsp+88h] [rbp+1Fh]

  if ( (*(_DWORD *)(a1 + 200) & 0x100) != 0 )
  {
    fc_string_tag = fc::details::make_fc_string_tag((__int64)v18, a3);
    v9 = -1LL;
    v10 = -1LL;
    v11 = *(_QWORD *)fc_string_tag;
    do
      ++v10;
    while ( *(_BYTE *)(v8 + v10) );
    if ( a5 )
    {
      do
        ++v9;
      while ( *(_BYTE *)(a5 + v9) );
    }
    else
    {
      LOWORD(v9) = 0;
    }
    v12 = *(_OWORD *)(fc_string_tag + 8);
    v19 = v8;
    v20 = v10;
    v22 = v12;
    v21 = v11;
    v23 = 0;
    v28 = 0LL;
    v24 = a5;
    v25 = v9;
    v26 = byte_180649FB0;
    v27 = 0;
    *(_BYTE *)(v7 + 8) = v10;
    *(_DWORD *)(v7 + 204) = 0;
    *(_QWORD *)(v7 + 16) = a5;
    *(_WORD *)(v7 + 24) = v9;
    *(_QWORD *)(v7 + 32) = byte_180649FB0;
    *(_BYTE *)(v7 + 28) = 0;
    *(_BYTE *)(v7 + 40) = 0;
  }
  else
  {
    v13 = fc::details::make_fc_string_tag((__int64)v18, a3);
    v14 = -1LL;
    v19 = v8;
    v15 = *(_QWORD *)v13;
    do
      ++v14;
    while ( *(_BYTE *)(v8 + v14) );
    v16 = *(_OWORD *)(v13 + 8);
    v20 = v14;
    v21 = v15;
    v22 = v16;
    v23 = a4;
    *(_BYTE *)(v7 + 8) = v14;
    *(_DWORD *)(v7 + 204) = a4;
  }
  *(_QWORD *)v7 = v8;
  return fc_tson::output_archive::operator()<fc_tson::string_tag &>((fc_tson::output_archive *)v7, (__int64)&v21);
}
