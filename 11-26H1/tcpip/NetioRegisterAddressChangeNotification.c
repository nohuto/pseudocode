/*
 * XREFs of NetioRegisterAddressChangeNotification @ 0x1401BA58C
 * Callers:
 *     WfpRegisterIfAddrChangeCallbacks @ 0x14028EB90 (WfpRegisterIfAddrChangeCallbacks.c)
 * Callees:
 *     WPP_SF_DDq @ 0x1401BA694 (WPP_SF_DDq.c)
 *     InternalRegisterChangeNotification @ 0x1401BA8DC (InternalRegisterChangeNotification.c)
 */

__int64 NetioRegisterAddressChangeNotification()
{
  __int64 Pool2; // rax
  __int64 v1; // r9
  __int64 v2; // rbx
  __int64 result; // rax
  _WORD *v4; // rax
  unsigned int v5; // edi

  Pool2 = ExAllocatePool2(64LL, 120LL, 1885424718LL);
  v2 = Pool2;
  if ( !Pool2 )
    return 3221225495LL;
  *(_DWORD *)(Pool2 + 8) = 10;
  *(_QWORD *)(Pool2 + 64) = Pool2 + 96;
  v4 = (_WORD *)(Pool2 + 72);
  *(_QWORD *)(v2 + 56) = v4;
  *(_QWORD *)(v2 + 80) = WfpIpAddressChangeCallback;
  *(_QWORD *)(v2 + 88) = 0LL;
  *v4 = 2;
  *(_DWORD *)(v2 + 76) = 0;
  *(_QWORD *)(v2 + 104) = WfpIpAddressChangeCallback;
  *(_QWORD *)(v2 + 112) = 0LL;
  *(_WORD *)(v2 + 96) = 23;
  *(_DWORD *)(v2 + 100) = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x400000) != 0 )
  {
    WPP_SF_DDq(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  LOBYTE(v1) = 1;
  result = InternalRegisterChangeNotification(0LL, v2, NetioAddressChangeCallBack, v1);
  v5 = result;
  if ( (int)result >= 0 )
  {
    gWfpIpAddressChangeNotification = (HANDLE)v2;
  }
  else
  {
    ExFreePoolWithTag((PVOID)v2, 0x70614C4Eu);
    result = v5;
    gWfpIpAddressChangeNotification = 0LL;
  }
  return result;
}
