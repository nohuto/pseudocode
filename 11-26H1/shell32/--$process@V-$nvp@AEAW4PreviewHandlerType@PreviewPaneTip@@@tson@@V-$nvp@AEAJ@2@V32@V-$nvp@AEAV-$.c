/*
 * XREFs of ??$process@V?$nvp@AEAW4PreviewHandlerType@PreviewPaneTip@@@tson@@V?$nvp@AEAJ@2@V32@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V42@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4PreviewHandlerType@PreviewPaneTip@@@1@$$QEAV?$nvp@AEAJ@1@1$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@2@Z @ 0x180212378
 * Callers:
 *     ??$serialize@Voutput_archive@tson@@@_tip_PreviewPaneTest@PreviewPaneTip@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x18021228C (--$serialize@Voutput_archive@tson@@@_tip_PreviewPaneTest@PreviewPaneTip@@QEAAXAEAVoutput_archive.c)
 * Callees:
 *     ??$write_value@K@output_archive@tson@@AEAAX_NW4archive_marker@details@1@K@Z @ 0x1800DC18C (--$write_value@K@output_archive@tson@@AEAAX_NW4archive_marker@details@1@K@Z.c)
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x1800DC244 (--$process@V-$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 */

__int64 __fastcall tson::output_archive::process<tson::nvp<enum PreviewPaneTip::PreviewHandlerType &>,tson::nvp<long &>,tson::nvp<long &>,tson::nvp<std::wstring &>,tson::nvp<std::wstring &>>(
        tson::output_archive *this,
        __int64 a2,
        __int64 *a3,
        __int64 *a4)
{
  char v5; // r10
  int v8; // r9d
  __int64 v9; // r8
  __int64 v10; // r8

  v5 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = v5;
  v8 = **(_DWORD **)(a2 + 16);
  LOBYTE(a2) = v8 == 0;
  tson::output_archive::write_value<unsigned long>((__int64)this, a2, (__int64)a3, v8);
  tson::output_archive::process<tson::nvp<long &>>((__int64)this, a3, v9);
  tson::output_archive::process<tson::nvp<long &>>((__int64)this, a4, v10);
  return tson::output_archive::process<tson::nvp<std::wstring &>,tson::nvp<std::wstring &>>(this);
}
