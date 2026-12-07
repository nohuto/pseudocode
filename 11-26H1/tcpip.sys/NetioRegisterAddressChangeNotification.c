/*
 * XREFs of NetioRegisterAddressChangeNotification
 * Callers:
 *     WfpRegisterIfAddrChangeCallbacks
 * Callees:
 *     InternalRegisterChangeNotification
 *     WPP_SF_DDq
 */

__int64 NetioRegisterAddressChangeNotification()
{
  char *Pool2; // rax
  __int64 v1; // rbx
  __int64 result; // rax
  _WORD *v3; // rax
  unsigned int v4; // edi

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x78uLL, 'paLN');
  v1 = (__int64)Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  *((_DWORD *)Pool2 + 2) = 10;
  *((_QWORD *)Pool2 + 8) = Pool2 + 96;
  v3 = Pool2 + 72;
  *(_QWORD *)(v1 + 56) = v3;
  *(_QWORD *)(v1 + 80) = WfpIpAddressChangeCallback;
  *(_QWORD *)(v1 + 88) = 0LL;
  *v3 = 2;
  *(_DWORD *)(v1 + 76) = 0;
  *(_QWORD *)(v1 + 104) = WfpIpAddressChangeCallback;
  *(_QWORD *)(v1 + 112) = 0LL;
  *(_WORD *)(v1 + 96) = 23;
  *(_DWORD *)(v1 + 100) = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x400000) != 0 )
  {
    WPP_SF_DDq(WPP_GLOBAL_Control->Logger);
  }
  result = InternalRegisterChangeNotification(0, v1, (__int64)NetioAddressChangeCallBack, 1);
  v4 = result;
  if ( (int)result >= 0 )
  {
    gWfpIpAddressChangeNotification = (HANDLE)v1;
  }
  else
  {
    ExFreePoolWithTag((PVOID)v1, 'paLN');
    result = v4;
    gWfpIpAddressChangeNotification = 0LL;
  }
  return result;
}
