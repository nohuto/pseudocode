/*
 * XREFs of WfpAleHandleSendCompletion @ 0x1400BC51C
 * Callers:
 *     WfpAlepAuthorizeSendCompletion @ 0x1400BBDB0 (WfpAlepAuthorizeSendCompletion.c)
 *     WfpAleAuthorizeSend @ 0x1400E85F0 (WfpAleAuthorizeSend.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     WfpAleAcquirePeerInformation @ 0x140041480 (WfpAleAcquirePeerInformation.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x140080020 (WfpAleReauthorizeOutboundConnection.c)
 *     Ipv4AddressType @ 0x1400828A0 (Ipv4AddressType.c)
 *     Ipv6AddressType @ 0x140096940 (Ipv6AddressType.c)
 *     WfpAleConnectCompletionNotification @ 0x1400E9450 (WfpAleConnectCompletionNotification.c)
 *     WfpAleActivatePendedEndpoint @ 0x140103820 (WfpAleActivatePendedEndpoint.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x140153DC0 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAleDeletePendedRemoteEndpoint @ 0x140154EAC (WfpAleDeletePendedRemoteEndpoint.c)
 *     WfpAleSecureSocketAdd @ 0x1401765DC (WfpAleSecureSocketAdd.c)
 *     Feature_1957067067__private_IsEnabledDeviceUsageNoInline @ 0x14017838C (Feature_1957067067__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall WfpAleHandleSendCompletion(__int64 a1, __int64 a2)
{
  KSPIN_LOCK *v2; // r15
  __int64 v3; // rbp
  __int16 *v4; // r14
  int v5; // r8d
  __int64 v9; // rax
  unsigned __int16 v10; // dx
  __int64 v11; // rax
  int v12; // esi
  unsigned __int16 v13; // dx
  int IsEnabledDeviceUsageNoInline; // eax
  char v15; // r12
  int v16; // r13d
  int v17; // eax
  bool v18; // zf
  int v19; // eax
  int v20; // eax
  unsigned __int16 v21; // [rsp+30h] [rbp-108h]
  __int16 v22; // [rsp+40h] [rbp-F8h]
  __int64 v23; // [rsp+48h] [rbp-F0h]
  __int64 v24; // [rsp+70h] [rbp-C8h]
  int v25; // [rsp+78h] [rbp-C0h]
  __int64 v26; // [rsp+90h] [rbp-A8h]
  __int64 v27; // [rsp+A8h] [rbp-90h]
  _BYTE v28[8]; // [rsp+C0h] [rbp-78h] BYREF
  _DWORD v29[8]; // [rsp+C8h] [rbp-70h] BYREF
  __int64 v30; // [rsp+E8h] [rbp-50h]

  v2 = *(KSPIN_LOCK **)(a2 + 496);
  v3 = a1 + 244;
  v4 = (__int16 *)(a1 + 226);
  v30 = 0LL;
  *(_BYTE *)(a1 + 81) = 0;
  v5 = *(_DWORD *)(a2 + 40);
  v27 = *(_QWORD *)(a1 + 320);
  v26 = *(_QWORD *)(a1 + 272);
  v25 = *(_DWORD *)(a1 + 264);
  v24 = *(_QWORD *)(a1 + 256);
  v9 = *(_QWORD *)(a2 + 96);
  v10 = *(_WORD *)(a2 + 60);
  v23 = v9;
  v22 = *(_WORD *)(a1 + 242);
  v21 = *(_WORD *)(a1 + 224);
  v11 = *(_QWORD *)(a1 + 216);
  memset(v29, 0, sizeof(v29));
  v12 = WfpAleReauthorizeOutboundConnection(
          v2,
          v10,
          v5,
          a2,
          0,
          v11,
          v21,
          (unsigned int *)(a1 + 226),
          v22,
          v23,
          a1 + 244,
          a1,
          0,
          0,
          v24,
          v25,
          16,
          0,
          v26,
          0LL,
          0LL,
          v27,
          v29);
  if ( v12 >= 0 && (*(_DWORD *)(a2 + 48) & 0x4000) != 0 )
  {
    v13 = *(_WORD *)(a2 + 60);
    *(_QWORD *)(a2 + 288) = *(_QWORD *)(a1 + 64);
    if ( !WfpAleAcquirePeerInformation((__int64)v2, v13, (__int64)v4, *(_WORD *)(a1 + 242), (_QWORD *)(a2 + 256)) )
      _InterlockedOr((volatile signed __int32 *)(a2 + 48), 0x10000u);
    if ( (Feature_1957067067__private_featureState & 0x10) != 0 )
      IsEnabledDeviceUsageNoInline = Feature_1957067067__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_1957067067__private_IsEnabledDeviceUsageNoInline();
    if ( IsEnabledDeviceUsageNoInline )
    {
      v15 = *(_BYTE *)(a1 + 81);
      v16 = *(_DWORD *)(a2 + 48);
      _InterlockedOr((volatile signed __int32 *)(a2 + 48), 0x8000u);
      *(_BYTE *)(a1 + 81) = 1;
      v17 = WfpAleSecureSocketAdd(
              a2,
              *(unsigned __int16 *)(a2 + 60),
              (unsigned int)WfpAlepAuthorizeSendSecureCompletion,
              a1,
              (__int64)v4);
      if ( v17 >= 0 )
        return;
      *(_BYTE *)(a1 + 81) = v15;
      v3 = a1 + 244;
      v12 = v17;
      if ( (v16 & 0x8000) == 0 )
        _InterlockedAnd((volatile signed __int32 *)(a2 + 48), 0xFFFF7FFF);
    }
    else
    {
      v20 = WfpAleSecureSocketAdd(
              a2,
              *(unsigned __int16 *)(a2 + 60),
              (unsigned int)WfpAlepAuthorizeSendSecureCompletion,
              a1,
              (__int64)v4);
      if ( v20 >= 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(a2 + 48), 0x8000u);
        *(_BYTE *)(a1 + 81) = 1;
        return;
      }
      v12 = v20;
    }
  }
  if ( !*(_BYTE *)(a1 + 81) )
  {
    if ( v12 < 0
      || ((v18 = *(_WORD *)(a2 + 60) == 2, v28[0] = 0, !v18)
        ? (v19 = Ipv6AddressType(v4))
        : (v19 = Ipv4AddressType((const UCHAR *)v4)),
          (v12 = WfpAleConnectCompletionNotification(
                   (_DWORD)v2,
                   a2,
                   *(_DWORD *)(a2 + 40),
                   *(_QWORD *)(a1 + 216),
                   *(_WORD *)(a1 + 224),
                   (__int64)v4,
                   *(_WORD *)(a1 + 242),
                   *(_DWORD *)(a2 + 44),
                   v19,
                   1,
                   v3,
                   0LL,
                   (__int64)v28),
           v12 < 0)
       || (*(_DWORD *)(a2 + 48) & 0x800) != 0) )
    {
      WfpAleDeletePendedRemoteEndpoint(a2);
    }
    else
    {
      WfpAleActivatePendedEndpoint(v2);
    }
    WfpAlepAuthorizeCompletionCommon(a1, (unsigned int)v12);
    IppDereferenceLocalAddress(*(_QWORD *)(a1 + 216));
    PplFreeToLookasideList((__int64)authorizeContextPPLookasideList, (void *)a1);
  }
}
