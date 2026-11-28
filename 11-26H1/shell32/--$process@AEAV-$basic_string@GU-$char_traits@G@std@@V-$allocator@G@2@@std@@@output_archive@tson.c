/*
 * XREFs of ??$process@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@output_archive@tson@@AEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801D0B04
 * Callers:
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@0@Z @ 0x1802123F0 (--$process@V-$nvp@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@tson@@V12@@o.c)
 * Callees:
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x1800DC784 (-write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 *     ?write_string_bytes@output_archive@tson@@AEAAX_KPEAX0@Z @ 0x180318850 (-write_string_bytes@output_archive@tson@@AEAAX_KPEAX0@Z.c)
 */

void __fastcall tson::output_archive::process<std::wstring &>(tson::output_archive *this, unsigned __int64 *a2)
{
  unsigned __int64 v2; // rdi
  void *v3; // rbx

  v2 = a2[2];
  v3 = a2;
  if ( v2 )
  {
    if ( a2[3] > 7 )
      v3 = (void *)*a2;
  }
  else
  {
    v3 = 0LL;
  }
  if ( tson::output_archive::write_type((tson::write_buffer **)this, v3 == 0LL, 24) )
    tson::output_archive::write_string_bytes(this, v2, v3, 2 * v2);
}
