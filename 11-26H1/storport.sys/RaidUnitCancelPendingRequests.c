/*
 * XREFs of RaidUnitCancelPendingRequests
 * Callers:
 *     RaUnitDisableDeviceIrp
 *     RaUnitSurpriseRemovalIrp
 * Callees:
 *     __security_check_cookie
 *     Feature_Servicing_perLunLockingEnable__private_IsEnabledDeviceUsageNoInline
 *     RaCallMiniportUnitControl
 *     RaidCancelIrp
 *     RaidIsUnitControlSupported
 *     RaidRemoveIoQueue
 *     StorDrainPendingIoGatewayItems
 */

__int64 __fastcall RaidUnitCancelPendingRequests(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rax
  __int64 v4; // rdi
  __int16 v5; // cx
  _DWORD *v6; // rax
  _OWORD v8[2]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v9; // [rsp+40h] [rbp-20h]
  __int64 v10; // [rsp+50h] [rbp-10h]

  v1 = a1 + 704;
  v10 = 0LL;
  memset(v8, 0, sizeof(v8));
  v9 = 0LL;
  v3 = RaidRemoveIoQueue(a1 + 704);
  v4 = 0LL;
  while ( v3 )
  {
    RaidCancelIrp(a1, 8, v3);
    v3 = RaidRemoveIoQueue(v1);
  }
  StorDrainPendingIoGatewayItems(a1, *(KSPIN_LOCK **)(a1 + 728));
  if ( *(_QWORD *)(a1 + 32) && RaidIsUnitControlSupported(a1, 31) )
  {
    LODWORD(v8[0]) = 56;
    *(_QWORD *)((char *)v8 + 4) = 0x500000038LL;
    BYTE12(v8[0]) = 8;
    if ( (unsigned int)Feature_Servicing_perLunLockingEnable__private_IsEnabledDeviceUsageNoInline() )
    {
      HIDWORD(v9) = 4;
      WORD4(v9) = 1;
      v5 = *(_WORD *)(*(_QWORD *)(a1 + 24) + 56LL);
      LOWORD(v10) = *(_WORD *)(a1 + 104);
      BYTE2(v10) = *(_BYTE *)(a1 + 106);
      WORD5(v9) = v5;
    }
    v6 = *(_DWORD **)(a1 + 24);
    if ( *v6 == 1094997074 )
    {
      v4 = (__int64)(v6 + 94);
    }
    else if ( *v6 == 1314275652 )
    {
      v4 = (__int64)(v6 + 42);
    }
    RaCallMiniportUnitControl(v4, 31LL, (__int64)v8);
  }
  return 0LL;
}
