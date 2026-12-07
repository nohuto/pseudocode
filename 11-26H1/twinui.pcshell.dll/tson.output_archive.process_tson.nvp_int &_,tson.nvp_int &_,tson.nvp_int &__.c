/*
 * XREFs of ??$process@V?$nvp@AEAH@tson@@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@00@Z
 * Callers:
 *     ??$serialize@Voutput_archive@tson@@@_tip_IrisContentLoadedTest@MeetAndChatManagerTip@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callees:
 *     ??$?RAEAH@output_archive@tson@@QEAAAEAV01@AEAH@Z
 */

__int64 __fastcall tson::output_archive::process<tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  char v4; // r10
  char v8; // dl
  __int64 v9; // rax

  v4 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 8) = v4;
  tson::output_archive::operator()<int &>(a1, *(_DWORD **)(a2 + 16));
  v8 = *(_BYTE *)(a3 + 8);
  *(_QWORD *)a1 = *(_QWORD *)a3;
  *(_BYTE *)(a1 + 8) = v8;
  tson::output_archive::operator()<int &>(a1, *(_DWORD **)(a3 + 16));
  v9 = *a4;
  *(_BYTE *)(a1 + 8) = *((_BYTE *)a4 + 8);
  *(_QWORD *)a1 = v9;
  return tson::output_archive::operator()<int &>(a1, (_DWORD *)a4[2]);
}
