/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEAJ@2@V?$nvp@AEAK@2@V32@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEAJ@1@$$QEAV?$nvp@AEAK@1@10@Z
 * Callers:
 *     ??$serialize@Vinput_archive@tson@@@_tip_DiscImageMountTipTest@@QEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@V?$nvp@AEAK@2@V12@V?$nvp@AEA_N@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@$$QEAV?$nvp@AEAK@1@0$$QEAV?$nvp@AEA_N@1@@Z
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z
 *     ?search@input_archive@tson@@AEAA_NXZ
 */

char __fastcall tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>,tson::nvp<unsigned long &>,tson::nvp<long &>,tson::nvp<bool &>>(
        tson::input_archive *this,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  char v7; // r10
  bool *v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // r8
  char *v14; // rax
  char v15; // cl
  bool v16; // al
  __int64 v17; // rax
  bool *v18; // rdi
  __int64 v19; // rdx
  __int64 v20; // r8
  char *v21; // rax
  char v22; // cl
  bool v23; // al

  v7 = *(_BYTE *)(a2 + 8);
  *((_QWORD *)this + 2) = *(_QWORD *)a2;
  *((_BYTE *)this + 24) = v7;
  v11 = *(bool **)(a2 + 16);
  if ( tson::input_archive::search(this) )
  {
    LOBYTE(v12) = 10;
    tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)this, v12, 2147944029LL);
    v13 = *(_QWORD *)this;
    v14 = *(char **)(*(_QWORD *)this + 8LL);
    if ( (unsigned __int64)v14 >= *(_QWORD *)(*(_QWORD *)this + 16LL) )
    {
      *(_BYTE *)(v13 + 24) = 1;
      goto LABEL_7;
    }
    v15 = *v14;
    *(_QWORD *)(v13 + 8) = v14 + 1;
    v16 = v15 != 0;
  }
  else
  {
    v16 = 0;
  }
  *v11 = v16;
LABEL_7:
  v17 = *a3;
  *((_BYTE *)this + 24) = *((_BYTE *)a3 + 8);
  *((_QWORD *)this + 2) = v17;
  v18 = (bool *)a3[2];
  if ( !tson::input_archive::search(this) )
  {
    v23 = 0;
    goto LABEL_12;
  }
  LOBYTE(v19) = 10;
  tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)this, v19, 2147944029LL);
  v20 = *(_QWORD *)this;
  v21 = *(char **)(*(_QWORD *)this + 8LL);
  if ( (unsigned __int64)v21 < *(_QWORD *)(*(_QWORD *)this + 16LL) )
  {
    v22 = *v21;
    *(_QWORD *)(v20 + 8) = v21 + 1;
    v23 = v22 != 0;
LABEL_12:
    *v18 = v23;
    return tson::input_archive::process<tson::nvp<long &>,tson::nvp<unsigned long &>,tson::nvp<long &>,tson::nvp<bool &>>(
             this,
             a4,
             a5,
             a6,
             a7);
  }
  *(_BYTE *)(v20 + 24) = 1;
  return tson::input_archive::process<tson::nvp<long &>,tson::nvp<unsigned long &>,tson::nvp<long &>,tson::nvp<bool &>>(
           this,
           a4,
           a5,
           a6,
           a7);
}
