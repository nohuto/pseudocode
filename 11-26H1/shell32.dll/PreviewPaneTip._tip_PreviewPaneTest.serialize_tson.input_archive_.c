/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_PreviewPaneTest@PreviewPaneTip@@QEAAXAEAVinput_archive@tson@@@Z
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@0@Z
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z
 *     ?search@input_archive@tson@@AEAA_NXZ
 */

char __fastcall PreviewPaneTip::_tip_PreviewPaneTest::serialize<tson::input_archive>(__int64 a1, __int64 a2)
{
  int v4; // edi
  __int64 v5; // rdx
  const char *v7; // [rsp+20h] [rbp-49h] BYREF
  char v8; // [rsp+28h] [rbp-41h]
  __int64 v9; // [rsp+30h] [rbp-39h]
  const char *v10; // [rsp+38h] [rbp-31h] BYREF
  char v11; // [rsp+40h] [rbp-29h]
  __int64 v12; // [rsp+48h] [rbp-21h]
  const char *v13; // [rsp+50h] [rbp-19h] BYREF
  char v14; // [rsp+58h] [rbp-11h]
  __int64 v15; // [rsp+60h] [rbp-9h]
  const char *v16; // [rsp+68h] [rbp-1h] BYREF
  char v17; // [rsp+70h] [rbp+7h]
  __int64 v18; // [rsp+78h] [rbp+Fh]
  const char *v19; // [rsp+80h] [rbp+17h] BYREF
  char v20; // [rsp+88h] [rbp+1Fh]
  __int64 v21; // [rsp+90h] [rbp+27h]
  int v22; // [rsp+D0h] [rbp+67h] BYREF

  v17 = 13;
  v20 = 19;
  v16 = "fileExtension";
  v14 = 16;
  v18 = a1 + 64;
  v11 = 17;
  v19 = "previewHandlerClsid";
  v21 = a1 + 32;
  v13 = "previewHandlerHr";
  v15 = a1 + 28;
  v10 = "previewItemLoadHr";
  v12 = a1 + 24;
  v7 = "previewHandlerShowHr";
  v9 = a1 + 16;
  v8 = 20;
  tson::input_archive::process<tson::nvp<long &>>(a2, (__int64)&v7);
  *(_BYTE *)(a2 + 24) = 18;
  v4 = 0;
  *(_QWORD *)(a2 + 16) = "previewHandlerType";
  v22 = 0;
  if ( tson::input_archive::search((tson::input_archive *)a2) )
  {
    LOBYTE(v5) = 18;
    tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)a2, v5, 2147944029LL);
    tson::read_buffer::consume_n(*(tson::read_buffer **)a2, &v22, 4uLL);
    v4 = v22;
  }
  *(_DWORD *)(a1 + 20) = v4;
  tson::input_archive::process<tson::nvp<long &>>(a2, (__int64)&v10);
  tson::input_archive::process<tson::nvp<long &>>(a2, (__int64)&v13);
  return tson::input_archive::process<tson::nvp<std::wstring &>,tson::nvp<std::wstring &>>(
           (tson::input_archive *)a2,
           (__int64)&v19,
           (__int64)&v16);
}
