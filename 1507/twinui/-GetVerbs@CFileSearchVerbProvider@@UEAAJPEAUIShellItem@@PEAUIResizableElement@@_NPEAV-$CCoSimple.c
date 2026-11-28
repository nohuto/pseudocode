/*
 * XREFs of ?GetVerbs@CFileSearchVerbProvider@@UEAAJPEAUIShellItem@@PEAUIResizableElement@@_NPEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802A91E0
 * Callers:
 *     ?GetAllVerbsAsString@CFileSearchVerbProvider@@UEAAJPEAUIShellItem@@PEAUIResizableElement@@PEAPEAG@Z @ 0x1802A9100 (-GetAllVerbsAsString@CFileSearchVerbProvider@@UEAAJPEAUIShellItem@@PEAUIResizableElement@@PEAPEA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSearchVerbProvider::GetVerbs(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  if ( a2 )
    return TileVerbs::AddVerbToArray(a5, 28LL);
  else
    return 2147549183LL;
}
