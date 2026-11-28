/*
 * XREFs of ?GetSearchOptionValue@@YAHK@Z @ 0x1805564FC
 * Callers:
 *     ?_OnDelayedFilterContents@CDefView@@AEAAXH@Z @ 0x180085E28 (-_OnDelayedFilterContents@CDefView@@AEAAXH@Z.c)
 *     ?OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z @ 0x180380AB0 (-OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_InitializeAdvSearchDlg@CSearchPropSheet@@AEAAXXZ @ 0x1804C0990 (-_InitializeAdvSearchDlg@CSearchPropSheet@@AEAAXXZ.c)
 *     ?_SetAdvSearchRegBoolValue@CSearchPropSheet@@AEAAXPEBG0HK@Z @ 0x1804C0B28 (-_SetAdvSearchRegBoolValue@CSearchPropSheet@@AEAAXPEBG0HK@Z.c)
 *     CreateSearchOnAnyFolder @ 0x1804F6458 (CreateSearchOnAnyFolder.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSearchOptionValue(unsigned int a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rsi
  int Value; // ebp
  int v4; // r14d
  BOOL *v5; // rdi
  BOOL *v6; // r15
  BOOL BoolValueFromHKCUHKLM; // eax

  v1 = 0;
  v2 = a1;
  if ( a1 < 6 )
  {
    Value = SHGlobalCounterGetValue(GLOBALCOUNTER_SEARCHOPTIONS);
    if ( Value != dword_180714968 )
    {
      v4 = 0;
      v5 = (BOOL *)&unk_1806B2ED8;
      v6 = (BOOL *)dword_18071A868;
      do
      {
        if ( v5[1] )
          BoolValueFromHKCUHKLM = *v5;
        else
          BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(*((PCWSTR *)v5 - 2), *((PCWSTR *)v5 - 1), *v5);
        ++v4;
        *v6 = BoolValueFromHKCUHKLM;
        v5 += 8;
        ++v6;
      }
      while ( (unsigned __int64)v4 < 6 );
      dword_180714968 = Value;
    }
    return dword_18071A868[v2];
  }
  return v1;
}
