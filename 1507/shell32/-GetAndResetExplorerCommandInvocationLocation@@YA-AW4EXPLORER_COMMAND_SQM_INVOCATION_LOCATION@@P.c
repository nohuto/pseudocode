/*
 * XREFs of ?GetAndResetExplorerCommandInvocationLocation@@YA?AW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@PEAUIUnknown@@@Z @ 0x180146EA4
 * Callers:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180145D10 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?GetInvocationLocation@CDefView@@UEAAJPEAW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z @ 0x18007EDB0 (-GetInvocationLocation@CDefView@@UEAAJPEAW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z.c)
 *     ?SetInvocationLocation@CDefView@@UEAAJW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z @ 0x18007EDD0 (-SetInvocationLocation@CDefView@@UEAAJW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall GetAndResetExplorerCommandInvocationLocation(IUnknown *a1)
{
  CDefView *v1; // rbx
  __int64 (__fastcall *v2)(CDefView *, enum EXPLORER_COMMAND_SQM_INVOCATION_LOCATION *); // rdi
  int InvocationLocation; // eax
  __int64 (__fastcall *v4)(__int64, int); // rdi
  unsigned int v5; // ebx
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF
  CDefView *v8; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0;
  v8 = 0LL;
  if ( IUnknown_QueryService(a1, &IID_IInvocationLocation, &GUID_831d1dff_7f57_4720_87e4_cb57d6214428, (void **)&v8) >= 0 )
  {
    v1 = v8;
    v2 = *(__int64 (__fastcall **)(CDefView *, enum EXPLORER_COMMAND_SQM_INVOCATION_LOCATION *))(*(_QWORD *)v8 + 24LL);
    if ( v2 == CDefView::GetInvocationLocation )
    {
      InvocationLocation = CDefView::GetInvocationLocation(v8, (enum EXPLORER_COMMAND_SQM_INVOCATION_LOCATION *)&v7);
    }
    else
    {
      InvocationLocation = v2(v8, (enum EXPLORER_COMMAND_SQM_INVOCATION_LOCATION *)&v7);
      v1 = v8;
    }
    if ( InvocationLocation >= 0 )
    {
      v4 = *(__int64 (__fastcall **)(__int64, int))(*(_QWORD *)v1 + 32LL);
      if ( v4 == CDefView::SetInvocationLocation )
        CDefView::SetInvocationLocation((__int64)v1, 0);
      else
        v4((__int64)v1, 0);
    }
  }
  v5 = v7;
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
  return v5;
}
