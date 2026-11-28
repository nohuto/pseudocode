/*
 * XREFs of ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@0@Z @ 0x1802123F0
 * Callers:
 *     ??$process@V?$nvp@AEAW4PreviewHandlerType@PreviewPaneTip@@@tson@@V?$nvp@AEAJ@2@V32@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V42@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4PreviewHandlerType@PreviewPaneTip@@@1@$$QEAV?$nvp@AEAJ@1@1$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@2@Z @ 0x180212378 (--$process@V-$nvp@AEAW4PreviewHandlerType@PreviewPaneTip@@@tson@@V-$nvp@AEAJ@2@V32@V-$nvp@AEAV-$.c)
 *     ??$serialize@Voutput_archive@tson@@@_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x1805C1BC8 (--$serialize@Voutput_archive@tson@@@_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@QEAA.c)
 * Callees:
 *     ??$process@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@output_archive@tson@@AEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801D0B04 (--$process@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@output_archive@tson.c)
 */

void __fastcall tson::output_archive::process<tson::nvp<std::wstring &>,tson::nvp<std::wstring &>>(
        tson::output_archive *this,
        __int64 a2,
        __int64 a3)
{
  char v3; // r9
  char v6; // dl

  v3 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = v3;
  tson::output_archive::process<std::wstring &>(this, *(unsigned __int64 **)(a2 + 16));
  v6 = *(_BYTE *)(a3 + 8);
  *(_QWORD *)this = *(_QWORD *)a3;
  *((_BYTE *)this + 8) = v6;
  tson::output_archive::process<std::wstring &>(this, *(unsigned __int64 **)(a3 + 16));
}
