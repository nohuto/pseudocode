/*
 * XREFs of ?GetSearchOptionValue@@YAHK@Z @ 0x18044F0D4
 * Callers:
 *     CreateSearchOnAnyFolder @ 0x180266A84 (CreateSearchOnAnyFolder.c)
 *     ?OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z @ 0x18044F530 (-OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_InitializeAdvSearchDlg@CSearchPropSheet@@AEAAXXZ @ 0x180511C40 (-_InitializeAdvSearchDlg@CSearchPropSheet@@AEAAXXZ.c)
 *     ?_SetAdvSearchRegBoolValue@CSearchPropSheet@@AEAAXPEBG0HK@Z @ 0x180511E40 (-_SetAdvSearchRegBoolValue@CSearchPropSheet@@AEAAXPEBG0HK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSearchOptionValue(unsigned int a1)
{
  __int64 result; // rax
  __int64 v2; // rdi
  int Value; // esi
  signed int i; // ebx
  __int64 v5; // rbp
  __int64 v6; // rcx
  int BoolValueFromHKCUHKLM; // eax

  result = 0LL;
  v2 = a1;
  if ( a1 < 6 )
  {
    Value = SHGlobalCounterGetValue(GLOBALCOUNTER_SEARCHOPTIONS);
    if ( Value != `GetSearchOptionValue'::`2'::s_lGlobalSettingCounter )
    {
      for ( i = 0; (unsigned int)i < 6; ++i )
      {
        v5 = i;
        v6 = 8LL * i;
        BoolValueFromHKCUHKLM = dword_18061E8C8[v6];
        if ( !dword_18061E8CC[v6] )
          BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(
                                    (&off_18061E8B8)[4 * i],
                                    (&off_18061E8C0)[4 * i],
                                    BoolValueFromHKCUHKLM);
        `GetSearchOptionValue'::`2'::s_rgCachedValues[v5] = BoolValueFromHKCUHKLM;
      }
      `GetSearchOptionValue'::`2'::s_lGlobalSettingCounter = Value;
    }
    return (unsigned int)`GetSearchOptionValue'::`2'::s_rgCachedValues[v2];
  }
  return result;
}
