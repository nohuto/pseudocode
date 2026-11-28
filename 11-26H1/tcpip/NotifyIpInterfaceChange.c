/*
 * XREFs of NotifyIpInterfaceChange @ 0x1401B9BF4
 * Callers:
 *     WfpRegisterIfAddrChangeCallbacks @ 0x14028EB90 (WfpRegisterIfAddrChangeCallbacks.c)
 * Callees:
 *     WPP_SF_Dq @ 0x1401B9D20 (WPP_SF_Dq.c)
 *     InternalRegisterChangeNotification @ 0x1401BA8DC (InternalRegisterChangeNotification.c)
 */

NTSTATUS __stdcall NotifyIpInterfaceChange(
        ADDRESS_FAMILY Family,
        PIPINTERFACE_CHANGE_CALLBACK Callback,
        PVOID CallerContext,
        BOOLEAN InitialNotification,
        HANDLE *NotificationHandle)
{
  __int64 Pool2; // rax
  __int64 v6; // rbx
  NTSTATUS result; // eax
  _WORD *v8; // rax
  NTSTATUS v9; // edi

  Pool2 = ExAllocatePool2(64LL, 120LL, 1885424718LL);
  v6 = Pool2;
  if ( !Pool2 )
    return -1073741801;
  *(_DWORD *)(Pool2 + 8) = 7;
  *(_QWORD *)(Pool2 + 64) = Pool2 + 96;
  v8 = (_WORD *)(Pool2 + 72);
  *(_QWORD *)(v6 + 56) = v8;
  *(_QWORD *)(v6 + 80) = WfpIpv4InterfaceChangeCallback;
  *(_QWORD *)(v6 + 88) = 0LL;
  *v8 = 2;
  *(_WORD *)(v6 + 96) = 23;
  *(_QWORD *)(v6 + 104) = WfpIpv4InterfaceChangeCallback;
  *(_QWORD *)(v6 + 112) = 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x400000) != 0 )
  {
    WPP_SF_Dq(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      12LL,
      &WPP_0f129d19f1673bdad00c21caf57d4860_Traceguids,
      2LL,
      WfpIpv4InterfaceChangeCallback);
  }
  result = InternalRegisterChangeNotification(2LL, v6, NetioInterfaceChangeCallBack, 0LL);
  v9 = result;
  if ( result >= 0 )
  {
    gWfpIpv4InterfaceChangeNotification = (HANDLE)v6;
  }
  else
  {
    ExFreePoolWithTag((PVOID)v6, 0x70614C4Eu);
    result = v9;
    gWfpIpv4InterfaceChangeNotification = 0LL;
  }
  return result;
}
