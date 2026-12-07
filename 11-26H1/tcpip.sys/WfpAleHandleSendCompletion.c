/*
 * XREFs of WfpAleHandleSendCompletion
 * Callers:
 *     WfpAleAuthorizeSend
 *     WfpAlepAuthorizeSendCompletion
 * Callees:
 *     __security_check_cookie
 *     Feature_1957067067__private_IsEnabledDeviceUsageNoInline
 *     IppDereferenceLocalAddress
 *     Ipv4AddressType
 *     Ipv6AddressType
 *     PplFreeToLookasideList
 *     WfpAleAcquirePeerInformation
 *     WfpAleActivatePendedEndpoint
 *     WfpAleConnectCompletionNotification
 *     WfpAleDeletePendedRemoteEndpoint
 *     WfpAlepAuthorizeCompletionCommon
 *     WfpAleReauthorizeOutboundConnection
 *     WfpAleSecureSocketAdd
 */

void __fastcall WfpAleHandleSendCompletion(__int64 a1, __int64 a2)
{
  _LIST_ENTRY *v2; // r15
  __int64 v3; // rbp
  unsigned __int8 *v4; // r14
  int v5; // r8d
  __int64 v9; // rax
  __int16 v10; // dx
  __int64 v11; // rax
  int v12; // esi
  __int16 v13; // dx
  int IsEnabledDeviceUsageNoInline; // eax
  char v15; // r12
  int v16; // r13d
  int v17; // eax
  bool v18; // zf
  NL_ADDRESS_TYPE v19; // eax
  int v20; // eax
  __int16 v21; // [rsp+30h] [rbp-108h]
  __int16 v22; // [rsp+40h] [rbp-F8h]
  __int64 v23; // [rsp+48h] [rbp-F0h]
  __int64 v24; // [rsp+70h] [rbp-C8h]
  int v25; // [rsp+78h] [rbp-C0h]
  __int64 v26; // [rsp+90h] [rbp-A8h]
  __int64 v27; // [rsp+A8h] [rbp-90h]
  _BYTE v28[8]; // [rsp+C0h] [rbp-78h] BYREF
  _BYTE v29[32]; // [rsp+C8h] [rbp-70h] BYREF
  __int64 v30; // [rsp+E8h] [rbp-50h]

  v2 = *(_LIST_ENTRY **)(a2 + 496);
  v3 = a1 + 244;
  v4 = (unsigned __int8 *)(a1 + 226);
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
          (__int64)v2,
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
          (__int64)v29);
  if ( v12 >= 0 && (*(_DWORD *)(a2 + 48) & 0x4000) != 0 )
  {
    v13 = *(_WORD *)(a2 + 60);
    *(_QWORD *)(a2 + 288) = *(_QWORD *)(a1 + 64);
    if ( !WfpAleAcquirePeerInformation(v2, v13, v4, *(_WORD *)(a1 + 242), (ULONG_PTR **)(a2 + 256)) )
    {
      _InterlockedOr((volatile signed __int32 *)(a2 + 48), 0x10000u);
    }
    if ( (Feature_1957067067__private_featureState & 0x10) != 0 )
    {
      IsEnabledDeviceUsageNoInline = Feature_1957067067__private_featureState & 1;
    }
    else
    {
      IsEnabledDeviceUsageNoInline = Feature_1957067067__private_IsEnabledDeviceUsageNoInline();
    }
    if ( IsEnabledDeviceUsageNoInline )
    {
      v15 = *(_BYTE *)(a1 + 81);
      v16 = *(_DWORD *)(a2 + 48);
      _InterlockedOr((volatile signed __int32 *)(a2 + 48), 0x8000u);
      *(_BYTE *)(a1 + 81) = 1;
      v17 = WfpAleSecureSocketAdd(a2, *(_WORD *)(a2 + 60), (__int64)WfpAlepAuthorizeSendSecureCompletion, a1, v4);
      if ( v17 >= 0 )
      {
        return;
      }
      *(_BYTE *)(a1 + 81) = v15;
      v3 = a1 + 244;
      v12 = v17;
      if ( (v16 & 0x8000) == 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(a2 + 48), 0xFFFF7FFF);
      }
    }
    else
    {
      v20 = WfpAleSecureSocketAdd(a2, *(_WORD *)(a2 + 60), (__int64)WfpAlepAuthorizeSendSecureCompletion, a1, v4);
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
      || ((v18 = *(_WORD *)(a2 + 60) == 2, v28[0] = 0, !v18) ? (v19 = Ipv6AddressType(v4)) : (v19 = Ipv4AddressType(v4)),
          (v12 = WfpAleConnectCompletionNotification(
                   (__int64)v2,
                   a2,
                   *(_DWORD *)(a2 + 40),
                   *(_QWORD *)(a1 + 216),
                   *(_WORD *)(a1 + 224),
                   (unsigned int *)v4,
                   *(_WORD *)(a1 + 242),
                   *(_DWORD *)(a2 + 44),
                   v19,
                   1,
                   v3,
                   0LL,
                   v28),
           v12 < 0)
       || (*(_DWORD *)(a2 + 48) & 0x800) != 0) )
    {
      WfpAleDeletePendedRemoteEndpoint(a2);
    }
    else
    {
      WfpAleActivatePendedEndpoint((PKSPIN_LOCK)v2, a2);
    }
    WfpAlepAuthorizeCompletionCommon(a1, v12);
    IppDereferenceLocalAddress(*(_QWORD *)(a1 + 216));
    PplFreeToLookasideList((__int64)authorizeContextPPLookasideList, (void *)a1);
  }
}
