/*
 * XREFs of ??$push_back@E@write_buffer@tson@@QEAA_NAEBE@Z
 * Callers:
 *     ??$process@V?$nvp@AEAE@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAE@1@@Z
 *     ??$write_value@_N@output_archive@tson@@AEAAX_NW4archive_marker@details@1@0@Z
 *     ??0output_archive@tson@@QEAA@AEAVwrite_buffer@1@E@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?serialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z
 *     ?write_string_bytes@output_archive@tson@@AEAAX_KPEAX0@Z
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 * Callees:
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z
 */

char __fastcall tson::write_buffer::push_back<unsigned char>(tson::write_buffer *a1, _BYTE *a2)
{
  char result; // al

  if ( *((_QWORD *)a1 + 259) < *((_QWORD *)a1 + 260) || (result = tson::write_buffer::reserve(a1, 1uLL)) != 0 )
  {
    result = 1;
    *(_BYTE *)(*((_QWORD *)a1 + 259))++ = *a2;
  }
  return result;
}
