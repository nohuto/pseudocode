/*
 * XREFs of WfpAleClassify @ 0x14008EB50
 * Callers:
 *     WfpAlepAuthorizeOrClassifyListen @ 0x140002C44 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x140003D9C (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAlepAuthorizeConnect @ 0x14003FFA0 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x140080620 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1400A9830 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1400AABF0 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1400E9720 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAlepAuthorizeReceive @ 0x1400EA910 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1400EBA88 (WfpAlepAuthorizePromiscuousMode.c)
 *     WfpAlepAuthorizeAccept @ 0x1400FB2C0 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepAuthorizeSend @ 0x140142F40 (WfpAlepAuthorizeSend.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     IndicateAleSuccessAudit @ 0x1400422F4 (IndicateAleSuccessAudit.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     DetermineKeywords @ 0x14008EDA0 (DetermineKeywords.c)
 *     WfpErrorToNtStatus @ 0x14008EF08 (WfpErrorToNtStatus.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1400902D0 (WfpShimIndicateDiscardGeneral.c)
 *     NetTrcGetNetBufferListCorrelationId @ 0x14010EC70 (NetTrcGetNetBufferListCorrelationId.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WfpAleClassify(__int16 *a1, __int64 a2, __int64 a3, char a4, _BYTE *a5, _DWORD *a6)
{
  __int64 v6; // r14
  int v10; // eax
  __int64 v11; // rcx
  int v12; // r8d
  __int64 v13; // rbx
  int v14; // ecx
  __int64 v16; // rax
  int v17; // r8d
  __int64 v18; // rax
  __int64 NetBufferListCorrelationId; // rax
  unsigned int v20; // [rsp+88h] [rbp+20h] BYREF

  v6 = (__int64)a6;
  if ( a4 )
  {
    *a6 = 4097;
    v18 = WfpReportSysErrorAsNtStatus((__int64)a1, (int)"WfpAleClassify", -1073741790);
  }
  else
  {
    v10 = KfdClassify((unsigned __int16)*a1, a1, a2, a3, 0LL, a6);
    if ( v10 )
    {
      v18 = WfpReportSysErrorAsNtStatus(v11, (int)"KfdClassify", v10);
    }
    else
    {
      if ( (*(_DWORD *)a2 & 0x4000) != 0 && (v16 = *(_QWORD *)(a2 + 104)) != 0 && *(_BYTE *)(v16 + 81) )
      {
        if ( a5 )
          *a5 = 1;
        if ( !*(_DWORD *)(v16 + 8) )
          v16 = *(_QWORD *)(v16 + 336);
        v11 = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 84), 0xFFFFFFFF);
        if ( (_DWORD)v11 == 1 )
        {
          *(_BYTE *)(v16 + 81) = 0;
          (*(void (__fastcall **)(__int64, _QWORD))(v16 + 24))(v16, 0LL);
        }
        v17 = 259;
      }
      else
      {
        v13 = 0LL;
        if ( *(_DWORD *)v6 != 4097 )
          goto LABEL_5;
        v17 = -1073741790;
      }
      v18 = WfpReportSysErrorAsNtStatus(v11, (int)"WfpAleClassify", v17);
    }
  }
  v13 = v18;
  if ( v18 && (unsigned int)WfpErrorToNtStatus(v18) != 259 )
  {
    WfpShimIndicateDiscardGeneral((unsigned __int16)*a1, (_DWORD)a1, a2, a3, 0, v6);
LABEL_7:
    WfpReportError(v13, "WfpAleClassify");
    return v13;
  }
LABEL_5:
  v14 = (unsigned __int16)*a1;
  LOBYTE(v12) = 1;
  v20 = 0;
  DetermineKeywords(v14, (_DWORD)a1, v12, 0, (__int64)&v20);
  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v20) )
  {
    if ( a3 )
      NetBufferListCorrelationId = NetTrcGetNetBufferListCorrelationId(a3);
    else
      NetBufferListCorrelationId = *(_QWORD *)(a2 + 504);
    IndicateAleSuccessAudit(*a1, (__int64)a1, (int *)a2, *(_QWORD *)(v6 + 16), NetBufferListCorrelationId);
  }
  if ( v13 )
    goto LABEL_7;
  return v13;
}
