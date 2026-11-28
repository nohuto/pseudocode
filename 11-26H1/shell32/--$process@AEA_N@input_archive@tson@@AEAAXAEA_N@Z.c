/*
 * XREFs of ??$process@AEA_N@input_archive@tson@@AEAAXAEA_N@Z @ 0x1800FC02C
 * Callers:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@000000000000000$$QEAV?$nvp@AEAJ@1@@Z @ 0x1800FBDD8 (--$process@V-$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V-$nvp.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAJ@1@@Z @ 0x1800FBEF8 (--$process@V-$nvp@AEA_N@tson@@V-$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@$$QEAV.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEAJ@1@@Z @ 0x1800FBF3C (--$process@V-$nvp@AEA_N@tson@@V12@V-$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@0$.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00$$QEAV?$nvp@AEAJ@1@@Z @ 0x1800FBFA8 (--$process@V-$nvp@AEA_N@tson@@V12@V12@V-$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0000000000000$$QEAV?$nvp@AEAJ@1@@Z @ 0x1800FC41C (--$process@V-$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V-$nvp@AEAJ@2@.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@000000000000$$QEAV?$nvp@AEAJ@1@@Z @ 0x180222250 (--$process@V-$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V-$nvp@AEAJ@2@@inp.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0000000000$$QEAV?$nvp@AEAJ@1@@Z @ 0x180222344 (--$process@V-$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V-$nvp@AEAJ@2@@input_archi.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0000000$$QEAV?$nvp@AEAJ@1@@Z @ 0x18022242C (--$process@V-$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V-$nvp@AEAJ@2@@input_archive@tson@@AEA.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V?$nvp@AEAI@2@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAI@1@0000000000000000$$QEAV?$nvp@AEAJ@1@@Z @ 0x180224EA4 (--$process@V-$nvp@AEA_N@tson@@V-$nvp@AEAI@2@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@.c)
 * Callees:
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x1800FC0F4 (-search@input_archive@tson@@AEAA_NXZ.c)
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x1800FC274 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 */

char __fastcall tson::input_archive::process<bool &>(tson::input_archive *a1, _BYTE *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  char *v6; // rax
  char v7; // cl

  if ( !tson::input_archive::search(a1) )
  {
    LOBYTE(v6) = 0;
    goto LABEL_6;
  }
  LOBYTE(v4) = 10;
  tson::input_archive::consume_expected_marker(a1, v4, 2147944029LL);
  v5 = *(_QWORD *)a1;
  v6 = *(char **)(*(_QWORD *)a1 + 8LL);
  if ( (unsigned __int64)v6 < *(_QWORD *)(*(_QWORD *)a1 + 16LL) )
  {
    v7 = *v6;
    *(_QWORD *)(v5 + 8) = v6 + 1;
    LOBYTE(v6) = v7 != 0;
LABEL_6:
    *a2 = (_BYTE)v6;
    return (char)v6;
  }
  *(_BYTE *)(v5 + 24) = 1;
  return (char)v6;
}
