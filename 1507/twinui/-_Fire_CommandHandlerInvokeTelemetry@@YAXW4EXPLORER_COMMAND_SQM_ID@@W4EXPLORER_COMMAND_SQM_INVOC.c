/*
 * XREFs of ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180003FC4
 * Callers:
 *     Fire_ExplorerTelemetryFromSiteWithShellItemArray @ 0x180003F24 (Fire_ExplorerTelemetryFromSiteWithShellItemArray.c)
 * Callees:
 *     ??$CommandHandlerInvoke@AEAW4EXPLORER_COMMAND_SQM_ID@@AEAW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@AEAW4RIBBON_VISIBILITY@@AEAW4EXPLORER_COMMAND_SQM_SELECTED_STATE@@AEAPEAUIShellItem@@AEAPEAUIUnknown@@AEAK@FileExplorerTelemetry@@SAXAEAW4EXPLORER_COMMAND_SQM_ID@@AEAW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@AEAW4RIBBON_VISIBILITY@@AEAW4EXPLORER_COMMAND_SQM_SELECTED_STATE@@AEAPEAUIShellItem@@AEAPEAUIUnknown@@AEAK@Z @ 0x180004060 (--$CommandHandlerInvoke@AEAW4EXPLORER_COMMAND_SQM_ID@@AEAW4EXPLORER_COMMAND_SQM_INVOCATION_LOCAT.c)
 *     ?GetExplorerCommandSqmIsRibbonVisible@@YA?AW4RIBBON_VISIBILITY@@PEAUIUnknown@@@Z @ 0x1800046A4 (-GetExplorerCommandSqmIsRibbonVisible@@YA-AW4RIBBON_VISIBILITY@@PEAUIUnknown@@@Z.c)
 *     ?GetAndResetExplorerCommandInvocationLocation@@YA?AW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@PEAUIUnknown@@@Z @ 0x180004704 (-GetAndResetExplorerCommandInvocationLocation@@YA-AW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@P.c)
 */

void _Fire_CommandHandlerInvokeTelemetry(int a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  int v4; // ebx
  int IsRibbonVisible; // [rsp+40h] [rbp-20h] BYREF
  int v7; // [rsp+48h] [rbp-18h] BYREF
  int v8; // [rsp+50h] [rbp-10h] BYREF
  int v9; // [rsp+70h] [rbp+10h] BYREF
  __int64 v10; // [rsp+90h] [rbp+30h] BYREF
  va_list va; // [rsp+90h] [rbp+30h]
  __int64 v12; // [rsp+98h] [rbp+38h] BYREF
  va_list va1; // [rsp+98h] [rbp+38h]
  va_list va2; // [rsp+A0h] [rbp+40h] BYREF

  va_start(va2, a4);
  va_start(va1, a4);
  va_start(va, a4);
  v10 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v12 = va_arg(va2, _QWORD);
  v9 = a1;
  v4 = 0;
  v8 = 2;
  IsRibbonVisible = 1;
  v7 = 0;
  if ( v12 )
  {
    v4 = GetAndResetExplorerCommandInvocationLocation(v12);
    v7 = v4;
    IsRibbonVisible = GetExplorerCommandSqmIsRibbonVisible(v12);
  }
  if ( a1 )
  {
    if ( v4 != -1 )
      FileExplorerTelemetry::CommandHandlerInvoke<enum EXPLORER_COMMAND_SQM_ID &,enum EXPLORER_COMMAND_SQM_INVOCATION_LOCATION &,enum RIBBON_VISIBILITY &,enum EXPLORER_COMMAND_SQM_SELECTED_STATE &,IShellItem * &,IUnknown * &,unsigned long &>(
        (unsigned int)&v9,
        (unsigned int)&v7,
        (unsigned int)&IsRibbonVisible,
        (unsigned int)&v8,
        (__int64)va,
        (__int64)va1,
        (__int64)va2);
  }
}
