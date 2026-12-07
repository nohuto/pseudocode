/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEAW4UserLogonTelemetryEvent@UserLogonTip@@@2@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEAW4UserLogonTelemetryEvent@UserLogonTip@@@1@00@Z
 * Callers:
 *     ??$serialize@Voutput_archive@tson@@@_tip_UserLogonToUxShownTest@UserLogonTip@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 */

tson::write_buffer **__fastcall tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<enum UserLogonTip::UserLogonTelemetryEvent &>,tson::nvp<bool &>,tson::nvp<bool &>>(
        tson::output_archive *this,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        __int64 *a5,
        __int64 *a6)
{
  char v6; // r10
  char v10; // dl
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax

  v6 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = v6;
  tson::output_archive::operator()<bool &>((tson::write_buffer **)this, *(char **)(a2 + 16));
  v10 = *(_BYTE *)(a3 + 8);
  *(_QWORD *)this = *(_QWORD *)a3;
  *((_BYTE *)this + 8) = v10;
  tson::output_archive::operator()<bool &>((tson::write_buffer **)this, *(char **)(a3 + 16));
  v11 = *a4;
  *((_BYTE *)this + 8) = *((_BYTE *)a4 + 8);
  *(_QWORD *)this = v11;
  tson::output_archive::saveValue((void ***)this, *(_DWORD *)a4[2]);
  v12 = *a5;
  *((_BYTE *)this + 8) = *((_BYTE *)a5 + 8);
  *(_QWORD *)this = v12;
  tson::output_archive::operator()<bool &>((tson::write_buffer **)this, (char *)a5[2]);
  v13 = *a6;
  *((_BYTE *)this + 8) = *((_BYTE *)a6 + 8);
  *(_QWORD *)this = v13;
  return tson::output_archive::operator()<bool &>((tson::write_buffer **)this, (char *)a6[2]);
}
