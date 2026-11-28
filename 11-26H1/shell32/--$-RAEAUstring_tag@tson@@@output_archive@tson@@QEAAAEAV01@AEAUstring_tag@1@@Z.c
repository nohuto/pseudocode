/*
 * XREFs of ??$?RAEAUstring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUstring_tag@1@@Z @ 0x18022171C
 * Callers:
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z @ 0x1801E7944 (-save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z.c)
 *     ??$process@V?$nvp@AEAUansistring_tag@tson@@@tson@@V?$nvp@AEAG@2@V12@V?$nvp@AEAI@2@V?$nvp@AEAUstring_tag@tson@@@2@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAUansistring_tag@tson@@@1@$$QEAV?$nvp@AEAG@1@0$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAUstring_tag@tson@@@1@0@Z @ 0x18022165C (--$process@V-$nvp@AEAUansistring_tag@tson@@@tson@@V-$nvp@AEAG@2@V12@V-$nvp@AEAI@2@V-$nvp@AEAUstr.c)
 * Callees:
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x1800DC784 (-write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 *     ?write_string_bytes@output_archive@tson@@AEAAX_KPEAX0@Z @ 0x180318850 (-write_string_bytes@output_archive@tson@@AEAAX_KPEAX0@Z.c)
 */

tson::output_archive *__fastcall tson::output_archive::operator()<tson::string_tag &>(
        tson::output_archive *this,
        __int64 a2)
{
  void *v2; // rsi
  unsigned __int64 v3; // rdi

  v2 = *(void **)a2;
  v3 = *(_QWORD *)(a2 + 8);
  if ( tson::output_archive::write_type((tson::write_buffer **)this, *(_QWORD *)a2 == 0LL, 24) )
    tson::output_archive::write_string_bytes(this, v3, v2, 2 * v3);
  return this;
}
