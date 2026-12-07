/*
 * XREFs of NotifyIpInterfaceChange
 * Callers:
 *     WfpRegisterIfAddrChangeCallbacks
 * Callees:
 *     InternalRegisterChangeNotification
 *     WPP_SF_Dq
 */

NTSTATUS __stdcall NotifyIpInterfaceChange(
        ADDRESS_FAMILY Family,
        PIPINTERFACE_CHANGE_CALLBACK Callback,
        PVOID CallerContext,
        BOOLEAN InitialNotification,
        HANDLE *NotificationHandle)
{
  char *Pool2; // rax
  __int64 v6; // rbx
  NTSTATUS result; // eax
  _WORD *v8; // rax
  NTSTATUS v9; // edi

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x78uLL, 'paLN');
  v6 = (__int64)Pool2;
  if ( !Pool2 )
  {
    return STATUS_NO_MEMORY;
  }
  *((_DWORD *)Pool2 + 2) = 7;
  *((_QWORD *)Pool2 + 8) = Pool2 + 96;
  v8 = Pool2 + 72;
  *(_QWORD *)(v6 + 56) = v8;
  *(_QWORD *)(v6 + 80) = WfpIpv4InterfaceChangeCallback;
  *(_QWORD *)(v6 + 88) = 0LL;
  *v8 = 2;
  *(_WORD *)(v6 + 96) = 23;
  *(_QWORD *)(v6 + 104) = WfpIpv4InterfaceChangeCallback;
  *(_QWORD *)(v6 + 112) = 0LL;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x400000) != 0 )
  {
    WPP_SF_Dq(
      WPP_GLOBAL_Control->Logger,
      0xCu,
      (__int64)&WPP_0f129d19f1673bdad00c21caf57d4860_Traceguids,
      2,
      WfpIpv4InterfaceChangeCallback);
  }
  result = InternalRegisterChangeNotification(2, v6, (__int64)NetioInterfaceChangeCallBack, 0);
  v9 = result;
  if ( result >= 0 )
  {
    gWfpIpv4InterfaceChangeNotification = (HANDLE)v6;
  }
  else
  {
    ExFreePoolWithTag((PVOID)v6, 'paLN');
    result = v9;
    gWfpIpv4InterfaceChangeNotification = 0LL;
  }
  return result;
}
