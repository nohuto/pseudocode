/*
 * XREFs of ??$process@V?$nvp@AEAW4_CatalogStatus@@@tson@@V?$nvp@AEAW4_CatalogPausedReason@@@2@V?$nvp@AEAJ@2@V42@V42@V?$nvp@AEA_N@2@V52@V52@V42@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4_CatalogStatus@@@1@$$QEAV?$nvp@AEAW4_CatalogPausedReason@@@1@$$QEAV?$nvp@AEAJ@1@22$$QEAV?$nvp@AEA_N@1@332@Z @ 0x18047C338
 * Callers:
 *     ??$serialize@Vinput_archive@tson@@@_tip_IndexerUpToDateForFolderScope@@QEAAXAEAVinput_archive@tson@@@Z @ 0x18047C410 (--$serialize@Vinput_archive@tson@@@_tip_IndexerUpToDateForFolderScope@@QEAAXAEAVinput_archive@ts.c)
 * Callees:
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x1800FC0F4 (-search@input_archive@tson@@AEAA_NXZ.c)
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z @ 0x1800FC228 (-consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z.c)
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x1800FC274 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ??$process@V?$nvp@AEAW4_CatalogPausedReason@@@tson@@V?$nvp@AEAJ@2@V32@V32@V?$nvp@AEA_N@2@V42@V42@V32@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4_CatalogPausedReason@@@1@$$QEAV?$nvp@AEAJ@1@11$$QEAV?$nvp@AEA_N@1@221@Z @ 0x18047C26C (--$process@V-$nvp@AEAW4_CatalogPausedReason@@@tson@@V-$nvp@AEAJ@2@V32@V32@V-$nvp@AEA_N@2@V42@V42.c)
 */

__int64 __fastcall tson::input_archive::process<tson::nvp<enum _CatalogStatus &>,tson::nvp<enum _CatalogPausedReason &>,tson::nvp<long &>,tson::nvp<long &>,tson::nvp<long &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 *a9,
        __int64 a10)
{
  char v10; // r10
  int v11; // edi
  _DWORD *v15; // r14
  __int64 v16; // r9
  __int64 v18; // [rsp+20h] [rbp-48h]
  __int64 v19; // [rsp+28h] [rbp-40h]
  __int64 v20; // [rsp+30h] [rbp-38h]
  __int64 *v21; // [rsp+38h] [rbp-30h]
  __int64 v22; // [rsp+40h] [rbp-28h]
  int v23; // [rsp+70h] [rbp+8h] BYREF

  v10 = *(_BYTE *)(a2 + 8);
  v11 = 0;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 24) = v10;
  v15 = *(_DWORD **)(a2 + 16);
  v23 = 0;
  if ( tson::input_archive::search((tson::input_archive *)a1) )
  {
    tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)a1);
    tson::read_buffer::consume_n(*(tson::read_buffer **)a1, &v23, 4uLL);
    v11 = v23;
  }
  v16 = a5;
  v22 = a10;
  v21 = a9;
  v20 = a8;
  v19 = a7;
  v18 = a6;
  *v15 = v11;
  return tson::input_archive::process<tson::nvp<enum _CatalogPausedReason &>,tson::nvp<long &>,tson::nvp<long &>,tson::nvp<long &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>>(
           a1,
           a3,
           a4,
           v16,
           v18,
           v19,
           v20,
           v21,
           v22);
}
