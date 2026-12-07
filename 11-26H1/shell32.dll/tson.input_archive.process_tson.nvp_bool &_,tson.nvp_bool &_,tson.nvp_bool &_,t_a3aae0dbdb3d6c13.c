/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0000000000$$QEAV?$nvp@AEAJ@1@@Z
 * Callers:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@000000000000$$QEAV?$nvp@AEAJ@1@@Z
 * Callees:
 *     ??$process@AEA_N@input_archive@tson@@AEAAXAEA_N@Z
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0000000$$QEAV?$nvp@AEAJ@1@@Z
 */

char __fastcall tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5,
        __int64 a6,
        __int64 *a7,
        __int64 *a8,
        __int64 *a9,
        __int64 a10,
        __int64 a11,
        __int64 *a12,
        __int64 a13)
{
  char v13; // r10
  char v17; // dl
  __int64 v18; // rax

  v13 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 24) = v13;
  tson::input_archive::process<bool &>((tson::input_archive *)a1, *(_BYTE **)(a2 + 16));
  v17 = *(_BYTE *)(a3 + 8);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a3;
  *(_BYTE *)(a1 + 24) = v17;
  tson::input_archive::process<bool &>((tson::input_archive *)a1, *(_BYTE **)(a3 + 16));
  v18 = *a4;
  *(_BYTE *)(a1 + 24) = *((_BYTE *)a4 + 8);
  *(_QWORD *)(a1 + 16) = v18;
  tson::input_archive::process<bool &>((tson::input_archive *)a1, (_BYTE *)a4[2]);
  return tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>>(
           a1,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10,
           a11,
           a12,
           a13);
}
