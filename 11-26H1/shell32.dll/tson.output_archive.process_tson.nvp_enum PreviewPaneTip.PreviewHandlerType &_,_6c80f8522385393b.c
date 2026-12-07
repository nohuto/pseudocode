/*
 * XREFs of ??$process@V?$nvp@AEAW4PreviewHandlerType@PreviewPaneTip@@@tson@@V?$nvp@AEAJ@2@V32@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V42@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4PreviewHandlerType@PreviewPaneTip@@@1@$$QEAV?$nvp@AEAJ@1@1$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@2@Z
 * Callers:
 *     ??$serialize@Voutput_archive@tson@@@_tip_PreviewPaneTest@PreviewPaneTip@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@0@Z
 *     ??$write_value@K@output_archive@tson@@AEAAX_NW4archive_marker@details@1@K@Z
 */

void __fastcall tson::output_archive::process<tson::nvp<enum PreviewPaneTip::PreviewHandlerType &>,tson::nvp<long &>,tson::nvp<long &>,tson::nvp<std::wstring &>,tson::nvp<std::wstring &>>(
        tson::output_archive *this,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        __int64 a5,
        __int64 a6)
{
  char v7; // r10

  v7 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = v7;
  tson::output_archive::write_value<unsigned long>(
    (tson::write_buffer **)this,
    **(_DWORD **)(a2 + 16) == 0,
    (__int64)a3,
    **(_DWORD **)(a2 + 16));
  tson::output_archive::process<tson::nvp<long &>>((__int64)this, a3);
  tson::output_archive::process<tson::nvp<long &>>((__int64)this, a4);
  tson::output_archive::process<tson::nvp<std::wstring &>,tson::nvp<std::wstring &>>(this, a5, a6);
}
