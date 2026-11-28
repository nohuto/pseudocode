/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V12@V12@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x18033157C
 * Callers:
 *     ??$serialize@Voutput_archive@tson@@@_tip_ApplyFilterTip@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x1803317C8 (--$serialize@Voutput_archive@tson@@@_tip_ApplyFilterTip@@QEAAXAEAVoutput_archive@tson@@@Z.c)
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x1800DC6DC (--$process@V-$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x1800DC784 (-write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 *     ?write_string_bytes@output_archive@tson@@AEAAX_KPEAX0@Z @ 0x180318850 (-write_string_bytes@output_archive@tson@@AEAAX_KPEAX0@Z.c)
 */

void __fastcall tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<std::wstring &>>(
        tson::output_archive *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  char v8; // dl
  __int64 v9; // rax
  __int64 v10; // rdi
  void *v11; // rbx

  tson::output_archive::process<tson::nvp<bool &>>((__int64)this, a2);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)this, a3);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)this, a4);
  v8 = *(_BYTE *)(a5 + 8);
  *(_QWORD *)this = *(_QWORD *)a5;
  *((_BYTE *)this + 8) = v8;
  v9 = *(_QWORD *)(a5 + 16);
  v10 = *(_QWORD *)(v9 + 16);
  if ( v10 )
  {
    if ( *(_QWORD *)(v9 + 24) <= 7uLL )
      v9 = a5 + 16;
    v11 = *(void **)v9;
  }
  else
  {
    v11 = 0LL;
  }
  if ( tson::output_archive::write_type((tson::write_buffer **)this, v11 == 0LL, 24) )
    tson::output_archive::write_string_bytes(this, v10, v11, 2 * v10);
}
