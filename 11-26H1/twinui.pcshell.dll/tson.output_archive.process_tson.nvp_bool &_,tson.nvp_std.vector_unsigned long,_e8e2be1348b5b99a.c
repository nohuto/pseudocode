/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V?$nvp@AEAV?$vector@KV?$allocator@K@std@@@std@@@2@V?$nvp@AEAJ@2@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAV?$vector@KV?$allocator@K@std@@@std@@@1@$$QEAV?$nvp@AEAJ@1@0@Z
 * Callers:
 *     ??$serialize@Voutput_archive@tson@@@_tip_WinXMenuEnumerationTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callees:
 *     ??$?RUsize_tag@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAUsize_tag@1@@Z
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$process@V?$nvp@AEAJ@tson@@V?$nvp@AEA_N@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@$$QEAV?$nvp@AEA_N@1@@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 *     ?startNode@output_archive@tson@@QEAAXXZ
 */

char __fastcall tson::output_archive::process<tson::nvp<bool &>,tson::nvp<std::vector<unsigned long> &>,tson::nvp<long &>,tson::nvp<bool &>>(
        tson::output_archive *this,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5)
{
  char v8; // dl
  int **v9; // rbx
  int *v10; // rsi
  int *i; // rbx
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  tson::output_archive::process<tson::nvp<bool &>>((__int64)this, a2);
  v8 = *(_BYTE *)(a3 + 8);
  *(_QWORD *)this = *(_QWORD *)a3;
  *((_BYTE *)this + 8) = v8;
  v9 = *(int ***)(a3 + 16);
  tson::output_archive::startNode(this);
  v13 = v9[1] - *v9;
  tson::output_archive::operator()<tson::size_tag>((__int64)this, (unsigned __int64 *)&v13);
  v10 = v9[1];
  for ( i = *v9; i != v10; ++i )
  {
    tson::output_archive::saveValue(this, *i);
  }
  tson::output_archive::finishNode(this);
  return tson::output_archive::process<tson::nvp<long &>,tson::nvp<bool &>>((__int64)this, a4, a5);
}
