/*
 * XREFs of ?GetSearchOptionValue@@YAHK@Z @ 0x1805459F0
 * Callers:
 *     ?_GetAutoListInitOnNonSearchFolderAndView@CAssociationLaunchExecuteCommand@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x1801E03D4 (-_GetAutoListInitOnNonSearchFolderAndView@CAssociationLaunchExecuteCommand@@AEAAJPEBU_ITEMIDLIST.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSearchOptionValue()
{
  int Value; // edi
  int v1; // esi
  BOOL *v2; // r14
  BOOL *v3; // rbx
  BOOL BoolValueFromHKCUHKLM; // eax

  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_SEARCHOPTIONS);
  if ( Value != dword_18072E3A0 )
  {
    v1 = 0;
    v2 = (BOOL *)&unk_1807323E0;
    v3 = (BOOL *)&unk_1806ABB18;
    do
    {
      if ( v3[1] )
        BoolValueFromHKCUHKLM = *v3;
      else
        BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(*((PCWSTR *)v3 - 2), *((PCWSTR *)v3 - 1), *v3);
      ++v1;
      *v2 = BoolValueFromHKCUHKLM;
      v3 += 8;
      ++v2;
    }
    while ( (unsigned __int64)v1 < 6 );
    dword_18072E3A0 = Value;
  }
  return (unsigned int)dword_1807323EC;
}
