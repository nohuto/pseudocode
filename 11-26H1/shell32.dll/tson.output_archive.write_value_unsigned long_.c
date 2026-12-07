/*
 * XREFs of ??$write_value@K@output_archive@tson@@AEAAX_NW4archive_marker@details@1@K@Z
 * Callers:
 *     ??$process@AEAU_tip_RegionalPolicyCheckTest@GraphRecentItems@@@output_archive@tson@@AEAAXAEAU_tip_RegionalPolicyCheckTest@GraphRecentItems@@@Z
 *     ??$process@AEAU_tip_ScannerTest@details@MaliciousTextScanning@@@output_archive@tson@@AEAAXAEAU_tip_ScannerTest@details@MaliciousTextScanning@@@Z
 *     ??$process@V?$nvp@AEAK@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAK@1@@Z
 *     ??$process@V?$nvp@AEAW4PreviewHandlerType@PreviewPaneTip@@@tson@@V?$nvp@AEAJ@2@V32@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V42@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4PreviewHandlerType@PreviewPaneTip@@@1@$$QEAV?$nvp@AEAJ@1@1$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@2@Z
 *     ??$serialize@Voutput_archive@tson@@@_tip_ContextMenuSelectionTest@@QEAAXAEAVoutput_archive@tson@@@Z
 *     ??$serialize@Voutput_archive@tson@@@_tip_IndexerUpToDateForFolderScope@@QEAAXAEAVoutput_archive@tson@@@Z
 *     ??$serialize_metrics@Voutput_archive@tson@@@_tip_ScannerTest@details@MaliciousTextScanning@@QEAAEAEAVoutput_archive@tson@@@Z
 *     ?serialize@?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 *     _invalid_parameter_noinfo
 *     memset_0
 */

void __fastcall tson::output_archive::write_value<unsigned long>(tson::write_buffer **a1, char a2, __int64 a3, int a4)
{
  tson::write_buffer *v6; // rbx
  _DWORD *v7; // rcx
  size_t v8; // r8
  __int64 v9; // rcx

  if ( tson::output_archive::write_type(a1, a2, 18) )
  {
    v6 = a1[18];
    if ( *((_QWORD *)v6 + 260) - *((_QWORD *)v6 + 259) >= 4uLL || tson::write_buffer::reserve(v6, 4uLL) )
    {
      v7 = (_DWORD *)*((_QWORD *)v6 + 259);
      if ( v7 )
      {
        v8 = *((_QWORD *)v6 + 260) - (_QWORD)v7;
        if ( v8 >= 4 )
        {
          *v7 = a4;
          goto LABEL_6;
        }
        memset_0(v7, 0, v8);
        *(_DWORD *)_o__errno(v9) = 34;
      }
      else
      {
        *(_DWORD *)_o__errno(0LL) = 22;
      }
      invalid_parameter_noinfo();
LABEL_6:
      *((_QWORD *)v6 + 259) += 4LL;
    }
  }
}
