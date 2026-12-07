/*
 * XREFs of WfpAleClassify
 * Callers:
 *     WfpAlepAuthorizeAccept
 *     WfpAlepAuthorizeConnect
 *     WfpAlepAuthorizeOrClassifyListen
 *     WfpAlepAuthorizeOrClassifyPort
 *     WfpAlepAuthorizeOrClassifyRaw
 *     WfpAlepAuthorizePromiscuousMode
 *     WfpAlepAuthorizeReceive
 *     WfpAlepAuthorizeSend
 *     WfpAlepFlowEstablishedNotification
 *     WfpAlepReauthorizeInboundConnection
 *     WfpAlepReauthorizeOutboundConnection
 * Callees:
 *     _guard_dispatch_icall
 *     DetermineKeywords
 *     IndicateAleSuccessAudit
 *     NetTrcGetNetBufferListCorrelationId
 *     WfpErrorToNtStatus
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 *     WfpShimIndicateDiscardGeneral
 */

__int64 __fastcall WfpAleClassify(unsigned __int16 *a1, __int64 a2, __int64 a3, char a4, _BYTE *a5, _DWORD *a6)
{
  _DWORD *v6; // r14
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int16 v13; // cx
  __int64 v15; // rax
  int v16; // r8d
  __int64 v17; // rax
  __int64 NetBufferListCorrelationId; // rax
  unsigned int v19; // [rsp+88h] [rbp+20h] BYREF

  v6 = a6;
  if ( a4 )
  {
    *a6 = 4097;
    v17 = WfpReportSysErrorAsNtStatus((__int64)a1, "WfpAleClassify", -1073741790);
  }
  else
  {
    v10 = KfdClassify(*a1, (__int64)a1, a2, a3, 0LL, (__int64)a6);
    if ( v10 )
    {
      v17 = WfpReportSysErrorAsNtStatus(v11, "KfdClassify", v10);
    }
    else
    {
      if ( (*(_DWORD *)a2 & 0x4000) != 0 && (v15 = *(_QWORD *)(a2 + 104)) != 0 && *(_BYTE *)(v15 + 81) )
      {
        if ( a5 )
        {
          *a5 = 1;
        }
        if ( !*(_DWORD *)(v15 + 8) )
        {
          v15 = *(_QWORD *)(v15 + 336);
        }
        v11 = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 84), 0xFFFFFFFF);
        if ( (_DWORD)v11 == 1 )
        {
          *(_BYTE *)(v15 + 81) = 0;
          (*(void (__fastcall **)(__int64, _QWORD))(v15 + 24))(v15, 0LL);
        }
        v16 = 259;
      }
      else
      {
        v12 = 0LL;
        if ( *v6 != 4097 )
        {
          goto LABEL_5;
        }
        v16 = -1073741790;
      }
      v17 = WfpReportSysErrorAsNtStatus(v11, "WfpAleClassify", v16);
    }
  }
  v12 = v17;
  if ( v17 && (unsigned int)WfpErrorToNtStatus(v17) != 259 )
  {
    WfpShimIndicateDiscardGeneral(*a1, a1, a2, a3, 0, (__int64)v6);
LABEL_7:
    WfpReportError(v12, "WfpAleClassify");
    return v12;
  }
LABEL_5:
  v13 = *a1;
  v19 = 0;
  DetermineKeywords(v13, (__int64)a1, 1, 0LL, &v19);
  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v19) )
  {
    if ( a3 )
    {
      NetBufferListCorrelationId = NetTrcGetNetBufferListCorrelationId(a3);
    }
    else
    {
      NetBufferListCorrelationId = *(_QWORD *)(a2 + 504);
    }
    IndicateAleSuccessAudit(*a1, (__int64)a1, (int *)a2, *((_QWORD *)v6 + 2), NetBufferListCorrelationId);
  }
  if ( v12 )
  {
    goto LABEL_7;
  }
  return v12;
}
