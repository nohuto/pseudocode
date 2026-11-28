/*
 * XREFs of ?_SetAdvSearchRegBoolValue@CSearchPropSheet@@AEAAXPEBG0HK@Z @ 0x180511E40
 * Callers:
 *     ?_SaveAdvSearchDlg@CSearchPropSheet@@AEAAXXZ @ 0x180511DBC (-_SaveAdvSearchDlg@CSearchPropSheet@@AEAAXXZ.c)
 *     ?_UpdateAdvSearchDlg@CSearchPropSheet@@AEAAXH@Z @ 0x180511F2C (-_UpdateAdvSearchDlg@CSearchPropSheet@@AEAAXH@Z.c)
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180087194 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetSearchOptionValue@@YAHK@Z @ 0x18044F0D4 (-GetSearchOptionValue@@YAHK@Z.c)
 */

void __fastcall CSearchPropSheet::_SetAdvSearchRegBoolValue(
        CSearchPropSheet *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        unsigned int a5)
{
  BOOL v8; // ebx
  __int64 v9; // r8
  int v10; // ecx
  BOOL v11; // r9d
  BOOL pvData; // [rsp+40h] [rbp-28h] BYREF

  v8 = a4 != 0;
  if ( v8 != ((unsigned int)GetSearchOptionValue(a5) != 0) )
  {
    v10 = dword_180680F5C[2 * a5];
    if ( v10 == 40972 )
      v11 = a4 == 0;
    else
      v11 = v8;
    _Fire_CommandHandlerInvokeTelemetry(v10, 6, v9, v11, 0LL, 0LL, 0);
  }
  pvData = v8;
  SHRegSetValue(HKEY_CURRENT_USER, a2, a3, 0xFFFF, 4u, &pvData, 4u);
}
