/*
 * XREFs of NotifyIpInterfaceChange @ 0x1C0080654
 * Callers:
 *     WfpRegisterIfAddrChangeCallbacks @ 0x1C0214D10 (WfpRegisterIfAddrChangeCallbacks.c)
 * Callees:
 *     GetCurrentThreadCompartmentScope @ 0x1C00805D8 (GetCurrentThreadCompartmentScope.c)
 *     InternalRegisterChangeNotification @ 0x1C008100C (InternalRegisterChangeNotification.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

NTSTATUS __stdcall NotifyIpInterfaceChange(
        ADDRESS_FAMILY Family,
        PIPINTERFACE_CHANGE_CALLBACK Callback,
        PVOID CallerContext,
        BOOLEAN InitialNotification,
        HANDLE *NotificationHandle)
{
  _QWORD *PoolWithTag; // rax
  _QWORD *v6; // rbx
  UINT32 v7; // r8d
  UINT32 v8; // edx
  __int64 v9; // rax
  NTSTATUS result; // eax
  NTSTATUS v11; // edi
  UINT32 v12; // [rsp+30h] [rbp+8h] BYREF
  UINT32 v13; // [rsp+48h] [rbp+20h] BYREF

  LOBYTE(v13) = InitialNotification;
  LOWORD(v12) = Family;
  GetCurrentThreadCompartmentScope(&v12, &v13);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1D0uLL, 0x70614C4Eu);
  v6 = PoolWithTag;
  if ( !PoolWithTag )
    return -1073741801;
  memset(PoolWithTag, 0, 0x1D0uLL);
  v7 = v12;
  v8 = v13;
  v6[6] = v6 + 8;
  v6[7] = v6 + 33;
  if ( v7 == -1 || v8 != 1 )
    *((_DWORD *)v6 + 2) = 32;
  else
    *((_DWORD *)v6 + 2) = 7;
  v6[32] = 0LL;
  *((_DWORD *)v6 + 17) = v7;
  *((_DWORD *)v6 + 18) = v8;
  *((_WORD *)v6 + 32) = 2;
  v6[31] = WfpIpv4InterfaceChangeCallback;
  v9 = v6[7];
  *(_QWORD *)(v9 + 192) = 0LL;
  *(_WORD *)v9 = 23;
  *(_DWORD *)(v9 + 4) = v7;
  *(_DWORD *)(v9 + 8) = v8;
  *(_QWORD *)(v9 + 184) = WfpIpv4InterfaceChangeCallback;
  result = InternalRegisterChangeNotification(2LL, v6, NetioInterfaceChangeCallBack, 0LL);
  v11 = result;
  if ( result < 0 )
  {
    ExFreePoolWithTag(v6, 0x70614C4Eu);
    gWfpIpv4InterfaceChangeNotification = 0LL;
    return v11;
  }
  else
  {
    gWfpIpv4InterfaceChangeNotification = v6;
  }
  return result;
}
