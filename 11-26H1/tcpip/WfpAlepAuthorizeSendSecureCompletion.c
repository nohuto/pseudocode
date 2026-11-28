/*
 * XREFs of WfpAlepAuthorizeSendSecureCompletion @ 0x140178C90
 * Callers:
 *     <none>
 * Callees:
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     Ipv4AddressType @ 0x1400828A0 (Ipv4AddressType.c)
 *     Ipv6AddressType @ 0x140096940 (Ipv6AddressType.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WfpAleAcquireStackEndpoint @ 0x1400AD8E0 (WfpAleAcquireStackEndpoint.c)
 *     IppInspectInjectTlSend @ 0x1400B5E20 (IppInspectInjectTlSend.c)
 *     WfpAleConnectCompletionNotification @ 0x1400E9450 (WfpAleConnectCompletionNotification.c)
 *     WfpAleActivatePendedEndpoint @ 0x140103820 (WfpAleActivatePendedEndpoint.c)
 *     IppInspectLookupNlClientFlags @ 0x14010C590 (IppInspectLookupNlClientFlags.c)
 *     WfpAleReleaseStackEndpoint @ 0x14010EBA0 (WfpAleReleaseStackEndpoint.c)
 *     WfpAleLookupNlSessionState @ 0x140114B20 (WfpAleLookupNlSessionState.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x140153DC0 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAleDeletePendedRemoteEndpoint @ 0x140154EAC (WfpAleDeletePendedRemoteEndpoint.c)
 */

void __fastcall WfpAlepAuthorizeSendSecureCompletion(__int64 a1, int a2)
{
  __int64 v2; // rsi
  volatile signed __int32 *v3; // r12
  int v4; // r15d
  int v6; // r13d
  __int64 v7; // r14
  unsigned __int16 v8; // bp
  int v9; // ebx
  unsigned int *v10; // r15
  __int16 *v11; // rcx
  int v12; // eax
  int v13; // eax
  int v14; // r15d
  char v15; // r13
  int v16; // r15d
  bool v17; // cf
  int v18; // ebp
  int v19; // esi
  char v20; // al
  __int64 v21; // r9
  __int64 v22; // rcx
  int v23; // [rsp+D0h] [rbp+8h] BYREF
  char v24; // [rsp+D8h] [rbp+10h] BYREF
  int v25; // [rsp+E0h] [rbp+18h]
  __int64 v26; // [rsp+E8h] [rbp+20h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v3 = 0LL;
  v23 = 0;
  v4 = a2;
  v6 = *(_DWORD *)(v2 + 40);
  v7 = *(_QWORD *)(v2 + 496);
  v8 = *(_WORD *)(v2 + 60);
  v9 = *(_DWORD *)(v2 + 44);
  v25 = v6;
  if ( a2 < 0
    || ((v24 = 0, v10 = (unsigned int *)(a1 + 226), v11 = (__int16 *)(a1 + 226), v8 != 2)
      ? (v12 = Ipv6AddressType(v11))
      : (v12 = Ipv4AddressType((const UCHAR *)v11)),
        (v4 = WfpAleConnectCompletionNotification(
                v7,
                v2,
                v6,
                *(_QWORD *)(a1 + 216),
                *(_WORD *)(a1 + 224),
                v10,
                *(_WORD *)(a1 + 242),
                v9,
                v12,
                1,
                a1 + 244,
                0LL,
                (__int64)&v24),
         v3 = (volatile signed __int32 *)WfpAleAcquireStackEndpoint((_DWORD *)v7, (unsigned int *)&v23),
         v4 < 0)
     || (*(_DWORD *)(v2 + 48) & 0x800) != 0) )
  {
    WfpAleDeletePendedRemoteEndpoint(v2);
  }
  else
  {
    WfpAleActivatePendedEndpoint((PKSPIN_LOCK)v7, v2);
  }
  WfpAlepAuthorizeCompletionCommon(a1, v4);
  _InterlockedAnd((volatile signed __int32 *)(v2 + 48), 0xFFFF7FFF);
  if ( v3 )
  {
    v13 = *(_DWORD *)(v7 + 48);
    v14 = *(_DWORD *)(v7 + 52);
    v26 = 0LL;
    v15 = (v13 & 0x10) != 0;
    v16 = v14 & 0x10;
    if ( (int)WfpAleLookupNlSessionState(v8, v7, &v26) >= 0 )
    {
      v17 = v8 != 2;
      v18 = v25;
      v19 = v17 ? 0x29 : 0;
      v20 = IppInspectLookupNlClientFlags(v19, v25, v15);
      if ( v16 )
        v21 = *(_QWORD *)(v7 + 472);
      else
        v21 = 0LL;
      IppInspectInjectTlSend(
        v19,
        v20,
        *(_QWORD *)(a1 + 280),
        *(_QWORD *)(a1 + 288),
        *(_DWORD *)(a1 + 296),
        v26,
        v21,
        a1 + 226,
        v9,
        v18,
        v7,
        *(_DWORD *)(v7 + 612),
        v15,
        *(void **)(a1 + 304),
        *(_DWORD *)(a1 + 312));
      *(_QWORD *)(a1 + 280) = 0LL;
    }
    WfpAleReleaseStackEndpoint(v3, v23);
  }
  v22 = *(_QWORD *)(a1 + 280);
  if ( v22 )
    NetioDereferenceNetBufferList(v22, 0LL);
  if ( *(_QWORD *)(a1 + 288) )
    WfpPoolFree((void **)(a1 + 288));
  if ( *(_QWORD *)(a1 + 304) )
    WfpPoolFree((void **)(a1 + 304));
  PplFreeToLookasideList((__int64)authorizeContextPPLookasideList, (void *)a1);
}
