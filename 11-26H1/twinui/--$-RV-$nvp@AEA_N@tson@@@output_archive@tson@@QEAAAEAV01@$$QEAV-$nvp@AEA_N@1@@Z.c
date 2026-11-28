/*
 * XREFs of ??$?RV?$nvp@AEA_N@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_N@1@@Z @ 0x18012993C
 * Callers:
 *     ??$?RV?$nvp@AEAU_tip_ShowStoreSACDialogTest@TipTests@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_ShowStoreSACDialogTest@TipTests@@@1@@Z @ 0x18012969C (--$-RV-$nvp@AEAU_tip_ShowStoreSACDialogTest@TipTests@@@tson@@@output_archive@tson@@QEAAAEAV01@$$.c)
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z @ 0x1801291BC (--$-RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z.c)
 */

__int64 __fastcall tson::output_archive::operator()<tson::nvp<bool &>>(__int64 a1, __int64 a2, __int64 a3)
{
  LOBYTE(a3) = *(_BYTE *)(a2 + 8);
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 8) = a3;
  tson::output_archive::operator()<bool &>(a1, *(char **)(a2 + 16), a3);
  return a1;
}
