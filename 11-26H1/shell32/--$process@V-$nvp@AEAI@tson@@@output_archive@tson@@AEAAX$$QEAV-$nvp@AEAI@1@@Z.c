/*
 * XREFs of ??$process@V?$nvp@AEAI@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@@Z @ 0x1800DD360
 * Callers:
 *     ??$serialize@Voutput_archive@tson@@@_tip_ContextMenuCreationTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x1800DC3E0 (--$serialize@Voutput_archive@tson@@@_tip_ContextMenuCreationTest@@QEAAXAEAVoutput_archive@tson@@.c)
 *     ??$process@V?$nvp@AEAUansistring_tag@tson@@@tson@@V?$nvp@AEAG@2@V12@V?$nvp@AEAI@2@V?$nvp@AEAUstring_tag@tson@@@2@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAUansistring_tag@tson@@@1@$$QEAV?$nvp@AEAG@1@0$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAUstring_tag@tson@@@1@0@Z @ 0x18022165C (--$process@V-$nvp@AEAUansistring_tag@tson@@@tson@@V-$nvp@AEAG@2@V12@V-$nvp@AEAI@2@V-$nvp@AEAUstr.c)
 *     ??$serialize@Voutput_archive@tson@@@_tip_ContextMenuSelectionTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x180331900 (--$serialize@Voutput_archive@tson@@@_tip_ContextMenuSelectionTest@@QEAAXAEAVoutput_archive@tson@.c)
 *     ??$serialize@Voutput_archive@tson@@@_tip_NavPaneEnumeration@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x1803AFA28 (--$serialize@Voutput_archive@tson@@@_tip_NavPaneEnumeration@@QEAAXAEAVoutput_archive@tson@@@Z.c)
 * Callees:
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x1800DC784 (-write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z @ 0x1800DD278 (-push_back@write_buffer@tson@@QEAA_NPEBX_K@Z.c)
 */

char __fastcall tson::output_archive::process<tson::nvp<unsigned int &>>(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  char result; // al
  _DWORD v5[6]; // [rsp+20h] [rbp-18h] BYREF

  v2 = *a2;
  *(_BYTE *)(a1 + 8) = *((_BYTE *)a2 + 8);
  *(_QWORD *)a1 = v2;
  v5[0] = *(_DWORD *)a2[2];
  result = tson::output_archive::write_type((tson::write_buffer **)a1, v5[0] == 0, 16);
  if ( result )
    return tson::write_buffer::push_back(*(tson::write_buffer **)(a1 + 144), v5, 4uLL);
  return result;
}
