/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_PreviewPaneTest@PreviewPaneTip@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 *     ??$process@V?$nvp@AEAW4PreviewHandlerType@PreviewPaneTip@@@tson@@V?$nvp@AEAJ@2@V32@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V42@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4PreviewHandlerType@PreviewPaneTip@@@1@$$QEAV?$nvp@AEAJ@1@1$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@2@Z
 */

void __fastcall PreviewPaneTip::_tip_PreviewPaneTest::serialize<tson::output_archive>(
        __int64 a1,
        tson::output_archive *a2)
{
  const char *v3; // [rsp+30h] [rbp-39h] BYREF
  char v4; // [rsp+38h] [rbp-31h]
  __int64 v5; // [rsp+40h] [rbp-29h]
  const char *v6; // [rsp+48h] [rbp-21h] BYREF
  char v7; // [rsp+50h] [rbp-19h]
  __int64 v8; // [rsp+58h] [rbp-11h]
  const char *v9; // [rsp+60h] [rbp-9h] BYREF
  char v10; // [rsp+68h] [rbp-1h]
  __int64 v11; // [rsp+70h] [rbp+7h]
  const char *v12; // [rsp+78h] [rbp+Fh] BYREF
  char v13; // [rsp+80h] [rbp+17h]
  __int64 v14; // [rsp+88h] [rbp+1Fh]
  __int64 v15; // [rsp+90h] [rbp+27h] BYREF
  char v16; // [rsp+98h] [rbp+2Fh]
  __int64 v17; // [rsp+A0h] [rbp+37h]
  __int64 v18; // [rsp+A8h] [rbp+3Fh] BYREF
  char v19; // [rsp+B0h] [rbp+47h]
  __int64 v20; // [rsp+B8h] [rbp+4Fh]

  v7 = 13;
  v6 = "fileExtension";
  v10 = 19;
  v8 = a1 + 64;
  v13 = 16;
  v9 = "previewHandlerClsid";
  v11 = a1 + 32;
  v12 = "previewHandlerHr";
  v14 = a1 + 28;
  v15 = (__int64)"previewItemLoadHr";
  v17 = a1 + 24;
  v18 = (__int64)"previewHandlerType";
  v20 = a1 + 20;
  v3 = "previewHandlerShowHr";
  v5 = a1 + 16;
  v16 = 17;
  v19 = 18;
  v4 = 20;
  tson::output_archive::process<tson::nvp<long &>>((__int64)a2, (__int64 *)&v3);
  tson::output_archive::process<tson::nvp<enum PreviewPaneTip::PreviewHandlerType &>,tson::nvp<long &>,tson::nvp<long &>,tson::nvp<std::wstring &>,tson::nvp<std::wstring &>>(
    a2,
    (__int64)&v18,
    &v15,
    (__int64 *)&v12,
    (__int64)&v9,
    (__int64)&v6);
}
