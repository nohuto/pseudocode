/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_PreviewPaneTest@PreviewPaneTip@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x18021228C
 * Callers:
 *     ?serialize@?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1802121F0 (-serialize@-$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@EEAAXAEAVoutpu.c)
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x1800DC244 (--$process@V-$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ??$process@V?$nvp@AEAW4PreviewHandlerType@PreviewPaneTip@@@tson@@V?$nvp@AEAJ@2@V32@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V42@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4PreviewHandlerType@PreviewPaneTip@@@1@$$QEAV?$nvp@AEAJ@1@1$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@2@Z @ 0x180212378 (--$process@V-$nvp@AEAW4PreviewHandlerType@PreviewPaneTip@@@tson@@V-$nvp@AEAJ@2@V32@V-$nvp@AEAV-$.c)
 */

__int64 __fastcall PreviewPaneTip::_tip_PreviewPaneTest::serialize<tson::output_archive>(
        __int64 a1,
        tson::output_archive *a2,
        __int64 a3)
{
  const char *v5; // [rsp+30h] [rbp-39h] BYREF
  char v6; // [rsp+38h] [rbp-31h]
  __int64 v7; // [rsp+40h] [rbp-29h]
  const char *v8; // [rsp+48h] [rbp-21h]
  char v9; // [rsp+50h] [rbp-19h]
  __int64 v10; // [rsp+58h] [rbp-11h]
  const char *v11; // [rsp+60h] [rbp-9h]
  char v12; // [rsp+68h] [rbp-1h]
  __int64 v13; // [rsp+70h] [rbp+7h]
  const char *v14; // [rsp+78h] [rbp+Fh]
  char v15; // [rsp+80h] [rbp+17h]
  __int64 v16; // [rsp+88h] [rbp+1Fh]
  __int64 v17; // [rsp+90h] [rbp+27h] BYREF
  char v18; // [rsp+98h] [rbp+2Fh]
  __int64 v19; // [rsp+A0h] [rbp+37h]
  __int64 v20; // [rsp+A8h] [rbp+3Fh] BYREF
  char v21; // [rsp+B0h] [rbp+47h]
  __int64 v22; // [rsp+B8h] [rbp+4Fh]

  v9 = 13;
  v8 = "fileExtension";
  v12 = 19;
  v10 = a1 + 64;
  v15 = 16;
  v11 = "previewHandlerClsid";
  v13 = a1 + 32;
  v14 = "previewHandlerHr";
  v16 = a1 + 28;
  v17 = (__int64)"previewItemLoadHr";
  v19 = a1 + 24;
  v20 = (__int64)"previewHandlerType";
  v22 = a1 + 20;
  v5 = "previewHandlerShowHr";
  v7 = a1 + 16;
  v18 = 17;
  v21 = 18;
  v6 = 20;
  tson::output_archive::process<tson::nvp<long &>>((__int64)a2, (__int64 *)&v5, a3);
  return tson::output_archive::process<tson::nvp<enum PreviewPaneTip::PreviewHandlerType &>,tson::nvp<long &>,tson::nvp<long &>,tson::nvp<std::wstring &>,tson::nvp<std::wstring &>>(
           a2,
           (__int64)&v20,
           (__int64)&v17);
}
