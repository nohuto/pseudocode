/*
 * XREFs of WfpAlepAuthorizeCompletionCommon @ 0x1C0146B00
 * Callers:
 *     WfpAleHandleSendCompletion @ 0x1C0146518 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeConnectCompletion @ 0x1C0146C70 (WfpAlepAuthorizeConnectCompletion.c)
 *     WfpAlepAuthorizeConnectSecureCompletion @ 0x1C0146E80 (WfpAlepAuthorizeConnectSecureCompletion.c)
 *     WfpAlepAuthorizeListenCompletion @ 0x1C0146F20 (WfpAlepAuthorizeListenCompletion.c)
 *     WfpAlepAuthorizeListenSecureCompletion @ 0x1C0147030 (WfpAlepAuthorizeListenSecureCompletion.c)
 *     WfpAlepAuthorizePortCompletion @ 0x1C0147110 (WfpAlepAuthorizePortCompletion.c)
 *     WfpAlepAuthorizePortSecureCompletion @ 0x1C01472B0 (WfpAlepAuthorizePortSecureCompletion.c)
 *     WfpAlepAuthorizeRawCompletion @ 0x1C0147440 (WfpAlepAuthorizeRawCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C0147530 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     WfpGetProfileIdFromInterface @ 0x1C0001E0C (WfpGetProfileIdFromInterface.c)
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     WfpAleDecrementWaitRef @ 0x1C005D67C (WfpAleDecrementWaitRef.c)
 *     IpNlpDereferenceNextHop @ 0x1C0063D40 (IpNlpDereferenceNextHop.c)
 *     WfpAleInsertEndpoint @ 0x1C009B3E8 (WfpAleInsertEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     AleEdgeIFsInit @ 0x1C0148B54 (AleEdgeIFsInit.c)
 */

__int64 __fastcall WfpAlepAuthorizeCompletionCommon(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  int v5; // ebp
  __int64 v6; // rsi
  _QWORD *v8; // rdi
  int ProfileIdFromInterface; // eax
  __int64 v10; // r8
  void *v11; // rcx
  __int64 v12; // rcx
  void (__fastcall *v13)(_QWORD, _QWORD); // rax
  __int64 result; // rax
  int v15; // edx
  __int64 v16; // rcx
  volatile signed __int32 *v17; // rax
  volatile signed __int32 *v18; // rax

  v4 = *(_DWORD *)(a1 + 12);
  v5 = a2;
  v6 = *(_QWORD *)(a1 + 16);
  if ( v4 == 2 )
  {
    v8 = *(_QWORD **)(a1 + 248);
    if ( !(_DWORD)a2 )
    {
      if ( v8 )
        ProfileIdFromInterface = WfpGetProfileIdFromInterface(
                                   *(_QWORD *)(a1 + 248),
                                   a2,
                                   *(_QWORD *)(a1 + 216),
                                   *(_QWORD *)(a1 + 256),
                                   0LL);
      else
        ProfileIdFromInterface = 0;
      if ( v8 )
        v10 = v8[2];
      else
        LODWORD(v10) = 0;
      AleEdgeIFsInit(v6 + 272, v6 + 328, v10, 0, ProfileIdFromInterface);
      if ( v8 )
      {
LABEL_12:
        IppDereferenceInterface(v8);
        goto LABEL_18;
      }
      _InterlockedOr((volatile signed __int32 *)(v6 + 36), 0x8000u);
    }
    if ( !v8 )
      goto LABEL_18;
    goto LABEL_12;
  }
  if ( v4 == 4 )
  {
    v11 = *(void **)(a1 + 248);
    if ( v11 )
      IppDereferenceInterface(v11);
    v12 = *(_QWORD *)(a1 + 264);
    if ( v12 )
      IpNlpDereferenceNextHop(v12, a2, a3, a4);
  }
LABEL_18:
  v13 = *(void (__fastcall **)(_QWORD, _QWORD))(a1 + 40);
  if ( v13 )
    v13(*(_QWORD *)(a1 + 32), (unsigned int)v5);
  result = *(_QWORD *)(a1 + 16);
  if ( result )
  {
    _InterlockedAnd((volatile signed __int32 *)(result + 32), 0xFFFF7FFF);
    if ( v5 < 0 )
    {
      v18 = *(volatile signed __int32 **)(a1 + 56);
    }
    else
    {
      v15 = *(_DWORD *)(a1 + 12);
      if ( v15 == 1 || !v15 && *(_DWORD *)(*(_QWORD *)(a1 + 16) + 24LL) == 17 )
      {
        v16 = *(_QWORD *)(a1 + 16);
        if ( !*(_QWORD *)(v16 + 496) )
        {
          if ( v15 == 1 )
            _InterlockedOr((volatile signed __int32 *)(v16 + 36), 0x20u);
          else
            _InterlockedOr((volatile signed __int32 *)(v16 + 36), 0x40u);
          WfpAleInsertEndpoint(v16);
        }
      }
      v17 = *(volatile signed __int32 **)(v6 + 256);
      if ( v17 )
        _InterlockedIncrement(v17);
      v18 = *(volatile signed __int32 **)(a1 + 48);
    }
    if ( v18 )
      _InterlockedIncrement(v18);
    return WfpAleDecrementWaitRef(v6 + 104);
  }
  return result;
}
