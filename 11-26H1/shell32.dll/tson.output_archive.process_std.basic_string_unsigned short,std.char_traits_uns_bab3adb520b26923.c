/*
 * XREFs of ??$process@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@output_archive@tson@@AEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@0@Z
 * Callees:
 *     ?write_string_bytes@output_archive@tson@@AEAAX_KPEAX0@Z
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 */

void __fastcall tson::output_archive::process<std::wstring &>(tson::output_archive *this, __int64 *a2)
{
  __int64 v2; // rdi
  void *v3; // rbx

  v2 = a2[2];
  v3 = a2;
  if ( v2 )
  {
    if ( (unsigned __int64)a2[3] > 7 )
    {
      v3 = (void *)*a2;
    }
  }
  else
  {
    v3 = 0LL;
  }
  if ( tson::output_archive::write_type((tson::write_buffer **)this, v3 == 0LL, 24) )
  {
    tson::output_archive::write_string_bytes(this, v2, v3, 2 * v2);
  }
}
