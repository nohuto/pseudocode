/*
 * XREFs of NetioRegisterInterfaceAddressChangeNotification @ 0x1C00804E0
 * Callers:
 *     WfpRegisterIfAddrChangeCallbacks @ 0x1C0214D10 (WfpRegisterIfAddrChangeCallbacks.c)
 * Callees:
 *     GetCurrentThreadCompartmentScope @ 0x1C00805D8 (GetCurrentThreadCompartmentScope.c)
 *     InternalRegisterChangeNotification @ 0x1C008100C (InternalRegisterChangeNotification.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall NetioRegisterInterfaceAddressChangeNotification(
        __int16 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  _QWORD *PoolWithTag; // rax
  _QWORD *v6; // rbx
  __int64 v7; // r9
  UINT32 v8; // r8d
  int v9; // edx
  __int64 v10; // rax
  __int64 result; // rax
  unsigned int v12; // edi
  UINT32 v13; // [rsp+30h] [rbp+8h] BYREF

  LOWORD(v13) = a1;
  GetCurrentThreadCompartmentScope(&v13, (PNET_IF_COMPARTMENT_ID)&a5);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x120uLL, 0x70614C4Eu);
  v6 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225495LL;
  memset(PoolWithTag, 0, 0x120uLL);
  v8 = v13;
  v9 = a5;
  v6[6] = v6 + 8;
  v6[7] = v6 + 22;
  if ( v8 == -1 || v9 != 1 )
    *((_DWORD *)v6 + 2) = 33;
  else
    *((_DWORD *)v6 + 2) = 10;
  v6[21] = 0LL;
  *((_DWORD *)v6 + 19) = 0;
  *((_DWORD *)v6 + 17) = v8;
  LOBYTE(v7) = 1;
  *((_DWORD *)v6 + 18) = v9;
  v6[20] = WfpIpAddressChangeCallback;
  *((_WORD *)v6 + 32) = 2;
  v10 = v6[7];
  *(_QWORD *)(v10 + 104) = 0LL;
  *(_DWORD *)(v10 + 12) = 0;
  *(_WORD *)v10 = 23;
  *(_DWORD *)(v10 + 4) = v8;
  *(_DWORD *)(v10 + 8) = v9;
  *(_QWORD *)(v10 + 96) = WfpIpAddressChangeCallback;
  result = InternalRegisterChangeNotification(0LL, v6, NetioAddressChangeCallBack, v7);
  v12 = result;
  if ( (int)result < 0 )
  {
    ExFreePoolWithTag(v6, 0x70614C4Eu);
    gWfpIpAddressChangeNotification = 0LL;
    return v12;
  }
  else
  {
    gWfpIpAddressChangeNotification = v6;
  }
  return result;
}
