/*
 * XREFs of RaUnitCheckForwardIoOutstanding
 * Callers:
 *     GatewayRegisterForEmptyNotification
 *     GatewayWaitForForwardIoWithTimeout
 *     RaidUnitCompleteIrpRequest
 *     RaidUnitPendingIrpDpcRoutine
 *     RaUnitWaitForForwardIoQuiescence
 *     RiGetEnqueueReason
 * Callees:
 *     __security_check_cookie
 *     Feature_Servicing_perLunLockingEnable__private_IsEnabledDeviceUsageNoInline
 *     RaCallMiniportUnitControl
 *     RaidIsUnitControlSupported
 */

char __fastcall RaUnitCheckForwardIoOutstanding(__int64 a1)
{
  __int16 v2; // cx
  _DWORD *v3; // rcx
  __int64 v4; // rcx
  _OWORD v6[2]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v7; // [rsp+40h] [rbp-20h]
  __int64 v8; // [rsp+50h] [rbp-10h]

  v8 = 0LL;
  memset(v6, 0, sizeof(v6));
  v7 = 0LL;
  if ( !*(_QWORD *)(a1 + 32) || !RaidIsUnitControlSupported(a1, 31) )
  {
    return 0;
  }
  LODWORD(v6[0]) = 56;
  *(_QWORD *)((char *)v6 + 4) = 0x400000038LL;
  BYTE12(v6[0]) = 0;
  if ( (unsigned int)Feature_Servicing_perLunLockingEnable__private_IsEnabledDeviceUsageNoInline() )
  {
    HIDWORD(v7) = 4;
    WORD4(v7) = 1;
    v2 = *(_WORD *)(*(_QWORD *)(a1 + 24) + 56LL);
    LOWORD(v8) = *(_WORD *)(a1 + 104);
    BYTE2(v8) = *(_BYTE *)(a1 + 106);
    WORD5(v7) = v2;
  }
  v3 = *(_DWORD **)(a1 + 24);
  if ( *v3 == 1094997074 )
  {
    v4 = (__int64)(v3 + 94);
  }
  else
  {
    v4 = *v3 == 1314275652 ? (__int64)(v3 + 42) : 0LL;
  }
  if ( (int)RaCallMiniportUnitControl(v4, 31LL, (__int64)v6) >= 0 )
  {
    return BYTE12(v6[0]);
  }
  else
  {
    return 0;
  }
}
