/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V12@V12@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 * Callers:
 *     ??$serialize@Voutput_archive@tson@@@_tip_ApplyFilterTip@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ?write_string_bytes@output_archive@tson@@AEAAX_KPEAX0@Z
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 */

void __fastcall tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<std::wstring &>>(
        tson::output_archive *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v8; // r8
  __int64 v9; // r8
  char v10; // dl
  __int64 v11; // rax
  __int64 v12; // rdi
  void *v13; // rbx

  tson::output_archive::process<tson::nvp<bool &>>((__int64)this, a2, a3);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)this, a3, v8);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)this, a4, v9);
  v10 = *(_BYTE *)(a5 + 8);
  *(_QWORD *)this = *(_QWORD *)a5;
  *((_BYTE *)this + 8) = v10;
  v11 = *(_QWORD *)(a5 + 16);
  v12 = *(_QWORD *)(v11 + 16);
  if ( v12 )
  {
    if ( *(_QWORD *)(v11 + 24) <= 7uLL )
    {
      v11 = a5 + 16;
    }
    v13 = *(void **)v11;
  }
  else
  {
    v13 = 0LL;
  }
  if ( tson::output_archive::write_type((tson::write_buffer **)this, v13 == 0LL, 24) )
  {
    tson::output_archive::write_string_bytes(this, v12, v13, 2 * v12);
  }
}
