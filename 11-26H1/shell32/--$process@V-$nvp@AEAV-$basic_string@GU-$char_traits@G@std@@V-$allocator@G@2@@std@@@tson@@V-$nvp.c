/*
 * XREFs of ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$nvp@AEAJ@1@@Z @ 0x1802A6EA4
 * Callers:
 *     ??$process@AEAU_tip_ScannerTest@details@MaliciousTextScanning@@@output_archive@tson@@AEAAXAEAU_tip_ScannerTest@details@MaliciousTextScanning@@@Z @ 0x18030DFB8 (--$process@AEAU_tip_ScannerTest@details@MaliciousTextScanning@@@output_archive@tson@@AEAAXAEAU_t.c)
 * Callees:
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x1800DC784 (-write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 *     ?write_string_bytes@output_archive@tson@@AEAAX_KPEAX0@Z @ 0x180318850 (-write_string_bytes@output_archive@tson@@AEAAX_KPEAX0@Z.c)
 */

char __fastcall tson::output_archive::process<tson::nvp<std::wstring &>,tson::nvp<long &>>(
        tson::output_archive *this,
        __int64 *a2,
        __int64 *a3)
{
  __int64 v3; // rax
  char v5; // r9
  void ***v7; // rdx
  void **v8; // rax
  unsigned __int64 v9; // rsi
  void *v10; // rdi
  __int64 v11; // r8

  v3 = *a2;
  v5 = *((_BYTE *)a2 + 8);
  v7 = (void ***)(a2 + 2);
  *(_QWORD *)this = v3;
  *((_BYTE *)this + 8) = v5;
  v8 = *v7;
  v9 = (unsigned __int64)(*v7)[2];
  if ( v9 )
  {
    if ( (unsigned __int64)v8[3] <= 7 )
      v8 = (void **)v7;
    v10 = *v8;
  }
  else
  {
    v10 = 0LL;
  }
  if ( tson::output_archive::write_type((tson::write_buffer **)this, v10 == 0LL, 24) )
    tson::output_archive::write_string_bytes(this, v9, v10, 2 * v9);
  return tson::output_archive::process<tson::nvp<long &>>((__int64)this, a3, v11);
}
