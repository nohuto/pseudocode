/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_PreviewPaneTest@PreviewPaneTip@@QEAAXAEAVinput_archive@tson@@@Z @ 0x18039EE70
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x18039FB20 (-deserialize@-$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@EEAAXAEAVinp.c)
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x1800FC090 (--$process@V-$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x1800FC0F4 (-search@input_archive@tson@@AEAA_NXZ.c)
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z @ 0x1800FC228 (-consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z.c)
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x1800FC274 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@0@Z @ 0x18028FC3C (--$process@V-$nvp@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@tson@@V12@@i.c)
 */

__int64 __fastcall PreviewPaneTip::_tip_PreviewPaneTest::serialize<tson::input_archive>(__int64 a1, __int64 a2)
{
  int v4; // edi
  const char *v6; // [rsp+20h] [rbp-49h] BYREF
  char v7; // [rsp+28h] [rbp-41h]
  __int64 v8; // [rsp+30h] [rbp-39h]
  const char *v9; // [rsp+38h] [rbp-31h] BYREF
  char v10; // [rsp+40h] [rbp-29h]
  __int64 v11; // [rsp+48h] [rbp-21h]
  const char *v12; // [rsp+50h] [rbp-19h] BYREF
  char v13; // [rsp+58h] [rbp-11h]
  __int64 v14; // [rsp+60h] [rbp-9h]
  const char *v15; // [rsp+68h] [rbp-1h] BYREF
  char v16; // [rsp+70h] [rbp+7h]
  __int64 v17; // [rsp+78h] [rbp+Fh]
  const char *v18; // [rsp+80h] [rbp+17h] BYREF
  char v19; // [rsp+88h] [rbp+1Fh]
  __int64 v20; // [rsp+90h] [rbp+27h]
  int v21; // [rsp+D0h] [rbp+67h] BYREF

  v16 = 13;
  v19 = 19;
  v15 = "fileExtension";
  v13 = 16;
  v17 = a1 + 64;
  v10 = 17;
  v18 = "previewHandlerClsid";
  v20 = a1 + 32;
  v12 = "previewHandlerHr";
  v14 = a1 + 28;
  v9 = "previewItemLoadHr";
  v11 = a1 + 24;
  v6 = "previewHandlerShowHr";
  v8 = a1 + 16;
  v7 = 20;
  tson::input_archive::process<tson::nvp<long &>>(a2, (__int64)&v6);
  *(_BYTE *)(a2 + 24) = 18;
  v4 = 0;
  *(_QWORD *)(a2 + 16) = "previewHandlerType";
  v21 = 0;
  if ( tson::input_archive::search((tson::input_archive *)a2) )
  {
    tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)a2);
    tson::read_buffer::consume_n(*(tson::read_buffer **)a2, &v21, 4uLL);
    v4 = v21;
  }
  *(_DWORD *)(a1 + 20) = v4;
  tson::input_archive::process<tson::nvp<long &>>(a2, (__int64)&v9);
  tson::input_archive::process<tson::nvp<long &>>(a2, (__int64)&v12);
  return tson::input_archive::process<tson::nvp<std::wstring &>,tson::nvp<std::wstring &>>(
           (tson::input_archive *)a2,
           (__int64)&v18,
           (__int64)&v15);
}
