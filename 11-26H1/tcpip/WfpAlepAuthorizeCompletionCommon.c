/*
 * XREFs of WfpAlepAuthorizeCompletionCommon @ 0x140153DC0
 * Callers:
 *     WfpAlepAuthorizeConnectCompletion @ 0x140081B70 (WfpAlepAuthorizeConnectCompletion.c)
 *     WfpAleHandleSendCompletion @ 0x1400BC51C (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeReceiveCompletion @ 0x1400F1930 (WfpAlepAuthorizeReceiveCompletion.c)
 *     WfpAlepAuthorizeListenCompletion @ 0x140153AE0 (WfpAlepAuthorizeListenCompletion.c)
 *     WfpAlepAuthorizePortSecureCompletion @ 0x140153BA0 (WfpAlepAuthorizePortSecureCompletion.c)
 *     WfpAlepAuthorizePortCompletion @ 0x140153CB0 (WfpAlepAuthorizePortCompletion.c)
 *     WfpAlepAuthorizeConnectSecureCompletion @ 0x140178B70 (WfpAlepAuthorizeConnectSecureCompletion.c)
 *     WfpAlepAuthorizeListenSecureCompletion @ 0x140178BC0 (WfpAlepAuthorizeListenSecureCompletion.c)
 *     WfpAlepAuthorizeRawCompletion @ 0x140178C50 (WfpAlepAuthorizeRawCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x140178C90 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     WfpAleInsertEndpoint @ 0x140035780 (WfpAleInsertEndpoint.c)
 *     IpNlpDereferenceNextHop @ 0x1400398D0 (IpNlpDereferenceNextHop.c)
 *     WfpGetProfileIdFromInterface @ 0x1400596B0 (WfpGetProfileIdFromInterface.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     WfpAlepAuthTelemetry @ 0x1400AA430 (WfpAlepAuthTelemetry.c)
 *     WfpAleDereferenceEndpoint_1 @ 0x1400FD4F4 (WfpAleDereferenceEndpoint_1.c)
 *     AleEdgeIFsInit @ 0x14017CA8C (AleEdgeIFsInit.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall WfpAlepAuthorizeCompletionCommon(__int64 a1, int a2)
{
  int v2; // eax
  __int64 v4; // rsi
  _QWORD *v6; // rdi
  int ProfileIdFromInterface; // eax
  __int64 v8; // r8
  void *v9; // rcx
  volatile signed __int64 *v10; // rcx
  void (__fastcall *v11)(_QWORD, _QWORD); // rax
  __int64 v12; // rax
  int v13; // ecx
  int v14; // r8d
  int v15; // r9d
  int v16; // eax
  __int64 v17; // rcx
  unsigned int v18; // eax
  volatile signed __int32 *v19; // rax
  volatile signed __int32 *v20; // rax

  v2 = *(_DWORD *)(a1 + 12);
  v4 = *(_QWORD *)(a1 + 16);
  if ( v2 == 2 )
  {
    v6 = *(_QWORD **)(a1 + 256);
    if ( a2 )
    {
      if ( !v6 )
        goto LABEL_15;
    }
    else
    {
      if ( v6 )
      {
        ProfileIdFromInterface = WfpGetProfileIdFromInterface(
                                   *(int ***)(a1 + 256),
                                   0,
                                   *(_QWORD *)(a1 + 224),
                                   *(void **)(a1 + 264),
                                   0LL);
        v8 = v6[2];
      }
      else
      {
        LODWORD(v8) = 0;
        ProfileIdFromInterface = 0;
      }
      AleEdgeIFsInit(v4 + 304, v4 + 360, v8, 0, ProfileIdFromInterface);
      if ( !v6 )
      {
        _InterlockedOr((volatile signed __int32 *)(v4 + 52), 0x8000u);
        goto LABEL_15;
      }
    }
    IppDereferenceInterface(v6);
  }
  else if ( v2 == 4 )
  {
    v9 = *(void **)(a1 + 256);
    if ( v9 )
      IppDereferenceInterface(v9);
    v10 = *(volatile signed __int64 **)(a1 + 272);
    if ( v10 )
      IpNlpDereferenceNextHop(v10);
  }
LABEL_15:
  v11 = *(void (__fastcall **)(_QWORD, _QWORD))(a1 + 40);
  if ( v11 )
    v11(*(_QWORD *)(a1 + 32), (unsigned int)a2);
  v12 = *(_QWORD *)(a1 + 16);
  if ( v12 )
  {
    _InterlockedAnd((volatile signed __int32 *)(v12 + 48), 0xFFFF7FFF);
    v13 = *(_DWORD *)(a1 + 12);
    if ( ((v13 - 3) & 0xFFFFFFFD) != 0 )
    {
      if ( v13 != 2 && v13 != 4 )
        goto LABEL_27;
      v14 = 0;
      LOBYTE(v15) = 5;
    }
    else
    {
      v14 = 1;
      v15 = *(_DWORD *)(*(_QWORD *)(a1 + 224) + 24LL);
      if ( v13 == 3 || v13 == 5 )
      {
LABEL_26:
        WfpAlepAuthTelemetry(a1, 0LL, v14, v15);
LABEL_27:
        if ( a2 < 0 )
        {
          v20 = *(volatile signed __int32 **)(a1 + 56);
        }
        else
        {
          v16 = *(_DWORD *)(a1 + 12);
          if ( v16 == 1 || !v16 && *(_DWORD *)(*(_QWORD *)(a1 + 16) + 40LL) == 17 )
          {
            v17 = *(_QWORD *)(a1 + 16);
            if ( !*(_QWORD *)(v17 + 536) )
            {
              v18 = 32;
              if ( *(_DWORD *)(a1 + 12) != 1 )
                v18 = 64;
              _InterlockedOr((volatile signed __int32 *)(v17 + 52), v18);
              WfpAleInsertEndpoint(v17);
            }
          }
          v19 = *(volatile signed __int32 **)(v4 + 288);
          if ( v19 )
            _InterlockedAdd(v19, 1u);
          v20 = *(volatile signed __int32 **)(a1 + 48);
        }
        if ( v20 )
          _InterlockedAdd(v20, 1u);
        WfpAleDereferenceEndpoint_1(v4);
        return;
      }
    }
    if ( v13 != 2 && v13 != 4 )
      goto LABEL_27;
    goto LABEL_26;
  }
}
