/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V?$nvp@AEAJ@2@V32@V32@V32@V?$nvp@AEAK@2@V42@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V52@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAJ@1@111$$QEAV?$nvp@AEAK@1@2$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@3@Z @ 0x18028FAFC
 * Callers:
 *     ??$serialize@Vinput_archive@tson@@@_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1805C1A84 (--$serialize@Vinput_archive@tson@@@_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@QEAAX.c)
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x1800FC090 (--$process@V-$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x1800FC0F4 (-search@input_archive@tson@@AEAA_NXZ.c)
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x1800FC274 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ??$process@V?$nvp@AEAK@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAK@1@@Z @ 0x18028FBD8 (--$process@V-$nvp@AEAK@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAK@1@@Z.c)
 */

__int64 __fastcall tson::input_archive::process<tson::nvp<bool &>,tson::nvp<long &>,tson::nvp<long &>,tson::nvp<long &>,tson::nvp<long &>,tson::nvp<unsigned long &>,tson::nvp<unsigned long &>,tson::nvp<std::wstring &>,tson::nvp<std::wstring &>>(
        tson::input_archive *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  char v8; // r10
  bool *v12; // rdi
  __int64 v13; // r8
  char *v14; // rax
  char v15; // cl
  bool v16; // al

  v8 = *(_BYTE *)(a2 + 8);
  *((_QWORD *)this + 2) = *(_QWORD *)a2;
  *((_BYTE *)this + 24) = v8;
  v12 = *(bool **)(a2 + 16);
  if ( !tson::input_archive::search(this) )
  {
    v16 = 0;
    goto LABEL_6;
  }
  tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)this);
  v13 = *(_QWORD *)this;
  v14 = *(char **)(*(_QWORD *)this + 8LL);
  if ( (unsigned __int64)v14 < *(_QWORD *)(*(_QWORD *)this + 16LL) )
  {
    v15 = *v14;
    *(_QWORD *)(v13 + 8) = v14 + 1;
    v16 = v15 != 0;
LABEL_6:
    *v12 = v16;
    goto LABEL_7;
  }
  *(_BYTE *)(v13 + 24) = 1;
LABEL_7:
  tson::input_archive::process<tson::nvp<long &>>((__int64)this, a3);
  tson::input_archive::process<tson::nvp<long &>>((__int64)this, a4);
  tson::input_archive::process<tson::nvp<long &>>((__int64)this, a5);
  tson::input_archive::process<tson::nvp<long &>>((__int64)this, a6);
  tson::input_archive::process<tson::nvp<unsigned long &>>(this, a7);
  tson::input_archive::process<tson::nvp<unsigned long &>>(this, a8);
  return tson::input_archive::process<tson::nvp<std::wstring &>,tson::nvp<std::wstring &>>(this);
}
