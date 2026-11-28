/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0000000$$QEAV?$nvp@AEAJ@1@@Z @ 0x18022242C
 * Callers:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0000000000$$QEAV?$nvp@AEAJ@1@@Z @ 0x180222344 (--$process@V-$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V-$nvp@AEAJ@2@@input_archi.c)
 * Callees:
 *     ??$process@AEA_N@input_archive@tson@@AEAAXAEA_N@Z @ 0x1800FC02C (--$process@AEA_N@input_archive@tson@@AEAAXAEA_N@Z.c)
 */

__int64 __fastcall tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        __int64 *a5,
        __int64 *a6,
        __int64 a7,
        __int64 a8,
        __int64 *a9,
        __int64 a10)
{
  char v10; // r10
  char v14; // dl
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax

  v10 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 24) = v10;
  tson::input_archive::process<bool &>((tson::input_archive *)a1, *(_BYTE **)(a2 + 16));
  v14 = *(_BYTE *)(a3 + 8);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a3;
  *(_BYTE *)(a1 + 24) = v14;
  tson::input_archive::process<bool &>((tson::input_archive *)a1, *(_BYTE **)(a3 + 16));
  v15 = *a4;
  *(_BYTE *)(a1 + 24) = *((_BYTE *)a4 + 8);
  *(_QWORD *)(a1 + 16) = v15;
  tson::input_archive::process<bool &>((tson::input_archive *)a1, (_BYTE *)a4[2]);
  v16 = *a5;
  *(_BYTE *)(a1 + 24) = *((_BYTE *)a5 + 8);
  *(_QWORD *)(a1 + 16) = v16;
  tson::input_archive::process<bool &>((tson::input_archive *)a1, (_BYTE *)a5[2]);
  v17 = *a6;
  *(_BYTE *)(a1 + 24) = *((_BYTE *)a6 + 8);
  *(_QWORD *)(a1 + 16) = v17;
  tson::input_archive::process<bool &>((tson::input_archive *)a1, (_BYTE *)a6[2]);
  return tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>>(
           a1,
           a7,
           a8,
           a9,
           a10);
}
