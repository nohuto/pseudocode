/*
 * XREFs of ?GetAndResetExplorerCommandInvocationLocation@@YA?AW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@PEAUIUnknown@@@Z @ 0x180004704
 * Callers:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180003FC4 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GetAndResetExplorerCommandInvocationLocation(IUnknown *a1)
{
  unsigned int v1; // esi
  unsigned int v3; // [rsp+38h] [rbp+10h] BYREF
  void *v4; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  v4 = 0LL;
  if ( IUnknown_QueryService(a1, &IID_IInvocationLocation, &GUID_831d1dff_7f57_4720_87e4_cb57d6214428, &v4) >= 0
    && (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v4 + 24LL))(v4, &v3) >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v4 + 32LL))(v4, 0LL);
  }
  v1 = v3;
  if ( v4 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  return v1;
}
