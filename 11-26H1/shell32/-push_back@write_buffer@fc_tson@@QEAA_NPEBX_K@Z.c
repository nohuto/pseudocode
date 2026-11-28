/*
 * XREFs of ?push_back@write_buffer@fc_tson@@QEAA_NPEBX_K@Z @ 0x1802E53D4
 * Callers:
 *     ??0output_archive@fc_tson@@QEAA@AEAVwrite_buffer@1@EW4output_flags@1@I@Z @ 0x1802A5FE4 (--0output_archive@fc_tson@@QEAA@AEAVwrite_buffer@1@EW4output_flags@1@I@Z.c)
 *     ?write_name@output_archive@fc_tson@@AEAA_N_N@Z @ 0x1802A7E6C (-write_name@output_archive@fc_tson@@AEAA_N_N@Z.c)
 *     ?finishNode@output_archive@fc_tson@@QEAAXXZ @ 0x1802E44CC (-finishNode@output_archive@fc_tson@@QEAAXXZ.c)
 *     ?write_type@output_archive@fc_tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x1802E6130 (-write_type@output_archive@fc_tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 *     ??$write_value@_K@output_archive@fc_tson@@AEAAX_NW4archive_marker@details@1@_K@Z @ 0x180331A6C (--$write_value@_K@output_archive@fc_tson@@AEAAX_NW4archive_marker@details@1@_K@Z.c)
 *     ?write_string_bytes@output_archive@fc_tson@@AEAAX_KPEAX0@Z @ 0x18034EF30 (-write_string_bytes@output_archive@fc_tson@@AEAAX_KPEAX0@Z.c)
 * Callees:
 *     memcpy_s_2 @ 0x1801F8530 (memcpy_s_2.c)
 *     ?reserve@write_buffer@fc_tson@@AEAA_N_K@Z @ 0x1802E55AC (-reserve@write_buffer@fc_tson@@AEAA_N_K@Z.c)
 */

bool __fastcall fc_tson::write_buffer::push_back(void **this, const void *a2, rsize_t a3)
{
  bool result; // al

  if ( (_BYTE *)this[260] - (_BYTE *)this[259] >= a3
    || (result = fc_tson::write_buffer::reserve((fc_tson::write_buffer *)this, a3)) )
  {
    memcpy_s_2(this[259], (_BYTE *)this[260] - (_BYTE *)this[259], a2, a3);
    this[259] = (char *)this[259] + a3;
    return 1;
  }
  return result;
}
