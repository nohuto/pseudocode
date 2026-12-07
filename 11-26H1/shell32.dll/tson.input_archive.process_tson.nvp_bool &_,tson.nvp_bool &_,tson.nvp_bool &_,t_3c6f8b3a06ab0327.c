/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0000000@Z
 * Callers:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00000000@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00000@Z
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z
 *     ?search@input_archive@tson@@AEAA_NXZ
 */

char __fastcall tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
        tson::input_archive *this,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        __int64 *a7,
        __int64 a8,
        __int64 *a9)
{
  char v9; // r10
  bool *v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // r8
  char *v16; // rax
  char v17; // cl
  bool v18; // al
  __int64 v19; // rax
  bool *v20; // rdi
  __int64 v21; // rdx
  __int64 v22; // r8
  char *v23; // rax
  char v24; // cl
  bool v25; // al

  v9 = *(_BYTE *)(a2 + 8);
  *((_QWORD *)this + 2) = *(_QWORD *)a2;
  *((_BYTE *)this + 24) = v9;
  v13 = *(bool **)(a2 + 16);
  if ( tson::input_archive::search(this) )
  {
    LOBYTE(v14) = 10;
    tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)this, v14, 2147944029LL);
    v15 = *(_QWORD *)this;
    v16 = *(char **)(*(_QWORD *)this + 8LL);
    if ( (unsigned __int64)v16 >= *(_QWORD *)(*(_QWORD *)this + 16LL) )
    {
      *(_BYTE *)(v15 + 24) = 1;
      goto LABEL_7;
    }
    v17 = *v16;
    *(_QWORD *)(v15 + 8) = v16 + 1;
    v18 = v17 != 0;
  }
  else
  {
    v18 = 0;
  }
  *v13 = v18;
LABEL_7:
  v19 = *a3;
  *((_BYTE *)this + 24) = *((_BYTE *)a3 + 8);
  *((_QWORD *)this + 2) = v19;
  v20 = (bool *)a3[2];
  if ( !tson::input_archive::search(this) )
  {
    v25 = 0;
    goto LABEL_12;
  }
  LOBYTE(v21) = 10;
  tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)this, v21, 2147944029LL);
  v22 = *(_QWORD *)this;
  v23 = *(char **)(*(_QWORD *)this + 8LL);
  if ( (unsigned __int64)v23 < *(_QWORD *)(*(_QWORD *)this + 16LL) )
  {
    v24 = *v23;
    *(_QWORD *)(v22 + 8) = v23 + 1;
    v25 = v24 != 0;
LABEL_12:
    *v20 = v25;
    return tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
             this,
             a4,
             a5,
             a6,
             a7,
             a8,
             a9);
  }
  *(_BYTE *)(v22 + 24) = 1;
  return tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
           this,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9);
}
