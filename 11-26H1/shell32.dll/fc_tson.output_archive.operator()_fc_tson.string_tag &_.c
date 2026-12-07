/*
 * XREFs of ??$?RAEAUstring_tag@fc_tson@@@output_archive@fc_tson@@QEAAAEAV01@AEAUstring_tag@1@@Z
 * Callers:
 *     ?serialize_config@?$serialize_config_helper@PEBGX@details@fc@@SAXAEAVoutput_archive@fc_tson@@PEBDPEBGI11PEBQEBG3@Z
 * Callees:
 *     ?write_string_bytes@output_archive@fc_tson@@AEAAX_KPEAX0@Z
 *     ?write_type@output_archive@fc_tson@@AEAA_N_NW4archive_marker@details@2@@Z
 */

fc_tson::output_archive *__fastcall fc_tson::output_archive::operator()<fc_tson::string_tag &>(
        fc_tson::output_archive *this,
        __int64 a2)
{
  void *v2; // rsi
  __int64 v3; // rdi

  v2 = *(void **)a2;
  v3 = *(_QWORD *)(a2 + 8);
  if ( fc_tson::output_archive::write_type((__int64)this, *(_QWORD *)a2 == 0LL, 24) )
  {
    fc_tson::output_archive::write_string_bytes(this, v3, v2, 2 * v3);
  }
  return this;
}
