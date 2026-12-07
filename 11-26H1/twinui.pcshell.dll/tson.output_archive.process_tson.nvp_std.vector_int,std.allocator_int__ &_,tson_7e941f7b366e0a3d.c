/*
 * XREFs of ??$process@V?$nvp@AEAV?$vector@HV?$allocator@H@std@@@std@@@tson@@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector@HV?$allocator@H@std@@@std@@@1@$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 * Callers:
 *     ??$serialize@Voutput_archive@tson@@@_tip_AppPrelaunch@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callees:
 *     ??$?RAEAH@output_archive@tson@@QEAAAEAV01@AEAH@Z
 *     ??$?RUsize_tag@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAUsize_tag@1@@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?startNode@output_archive@tson@@QEAAXXZ
 */

char __fastcall tson::output_archive::process<tson::nvp<std::vector<int> &>,tson::nvp<std::wstring &>>(
        tson::output_archive *this,
        __int64 a2,
        __int64 *a3)
{
  char v3; // r9
  _QWORD *v6; // rbx
  _DWORD *v7; // rbp
  _DWORD *i; // rbx
  __int64 v9; // rax
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = v3;
  v6 = *(_QWORD **)(a2 + 16);
  tson::output_archive::startNode(this);
  v11 = (__int64)(v6[1] - *v6) >> 2;
  tson::output_archive::operator()<tson::size_tag>((__int64)this, (unsigned __int64 *)&v11);
  v7 = (_DWORD *)v6[1];
  for ( i = (_DWORD *)*v6; i != v7; ++i )
  {
    tson::output_archive::operator()<int &>((__int64)this, i);
  }
  tson::output_archive::finishNode(this);
  v9 = *a3;
  *((_BYTE *)this + 8) = *((_BYTE *)a3 + 8);
  *(_QWORD *)this = v9;
  return tson::save_nothrow((__int64)this, (const void **)a3[2]);
}
