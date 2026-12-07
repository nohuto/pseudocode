/*
 * XREFs of WfpAleAuditEvent
 * Callers:
 *     WfpAleAuthorizeAccept
 *     WfpAleAuthorizeConnect
 *     WfpAleAuthorizeReceive
 *     WfpAleAuthorizeSend
 *     WfpAlepAuthorizeOrClassifyListen
 *     WfpAlepAuthorizeOrClassifyPort
 *     WfpAleReauthorizeInboundConnection
 *     WfpAleReauthorizeOutboundConnection
 * Callees:
 *     __security_check_cookie
 *     Feature_Netsec_WFP_Audit_Event_Enrichment__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     RtlStringCbCopyW
 *     SetFirewallAuditMetadata
 *     WfpPoolAllocNonPaged
 *     WfpReportSysErrorAsHResult
 *     WPP_SF_d
 */

void __fastcall WfpAleAuditEvent(
        int a1,
        __int16 a2,
        unsigned __int16 a3,
        const wchar_t *a4,
        size_t a5,
        __int16 a6,
        __int64 a7,
        __int16 a8,
        _DWORD *a9,
        __int16 a10,
        unsigned __int16 a11,
        __int64 a12,
        unsigned __int64 a13,
        unsigned __int64 a14,
        __int64 a15,
        int a16,
        unsigned int a17,
        unsigned int a18,
        unsigned __int8 a19)
{
  int v21; // ecx
  unsigned __int16 v22; // dx
  void *v23; // r15
  __int64 v24; // r10
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v26; // rax
  _DWORD *v27; // rcx
  size_t v28; // rdi
  __int64 v29; // rax
  WCHAR *v30; // rbx
  NTSTATUS v31; // eax
  __int64 v32; // rcx
  int v33; // eax
  void *v36; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v37; // [rsp+40h] [rbp-C0h]
  NTSTRSAFE_PWSTR pszDest; // [rsp+48h] [rbp-B8h] BYREF
  size_t cbDest; // [rsp+50h] [rbp-B0h]
  _OWORD v40[56]; // [rsp+60h] [rbp-A0h] BYREF

  cbDest = a5;
  v37 = a15;
  memset(v40, 0, 0x378uLL);
  v21 = 0;
  v22 = a3;
  v23 = 0LL;
  v24 = a15;
  LODWORD(v40[17]) = a11;
  LODWORD(v40[21]) = a16;
  *(_QWORD *)((char *)&v40[24] + 4) = __PAIR64__(a18, a17);
  WORD4(v40[21]) = a2;
  LODWORD(v40[25]) = a19;
  pszDest = 0LL;
  v36 = 0LL;
  *((_QWORD *)&v40[16] + 1) = a3;
  LODWORD(v40[18]) = a1;
  *((_QWORD *)&v40[17] + 1) = a15;
  *(_QWORD *)&v40[22] = a12;
  v40[20] = __PAIR128__(a14, a13);
  if ( a7 )
  {
    v21 = *(_DWORD *)(*(_QWORD *)(a7 + 8) + 8LL);
  }
  DWORD2(v40[51]) = v21;
  if ( (Feature_Netsec_WFP_Audit_Event_Enrichment__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_Netsec_WFP_Audit_Event_Enrichment__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_Netsec_WFP_Audit_Event_Enrichment__private_IsEnabledDeviceUsageNoInline();
    v22 = a3;
    v24 = v37;
  }
  if ( !IsEnabledDeviceUsageNoInline )
  {
    v26 = SetFirewallAuditMetadata(v24, v22, &v36, (UNICODE_STRING *)((char *)&v40[50] + 8), (_BYTE *)&v40[51] + 12);
    v23 = v36;
    if ( v26 )
    {
      goto LABEL_31;
    }
  }
  switch ( a1 )
  {
    case 5154:
    case 5155:
      LODWORD(v40[0]) = 4;
      break;
    case 5156:
    case 5157:
      LODWORD(v40[0]) = 5;
      break;
    case 5158:
    case 5159:
      LODWORD(v40[0]) = 3;
      break;
    default:
      __fastfail(0x25u);
  }
  if ( a7 )
  {
    v27 = **(_DWORD ***)(a7 + 16);
  }
  else
  {
    v27 = 0LL;
  }
  if ( a6 == 2 )
  {
    WORD4(v40[0]) = 2;
    WORD5(v40[0]) = a8;
    if ( v27 )
    {
      HIDWORD(v40[0]) = *v27;
    }
    WORD5(v40[8]) = a10;
    WORD4(v40[8]) = 2;
    if ( a9 )
    {
      HIDWORD(v40[8]) = *a9;
    }
  }
  else
  {
    WORD4(v40[0]) = 23;
    if ( v27 )
    {
      v40[1] = *(_OWORD *)v27;
    }
    WORD5(v40[0]) = a8;
    WORD4(v40[8]) = 23;
    if ( a9 )
    {
      v40[9] = *(_OWORD *)a9;
    }
    WORD5(v40[8]) = a10;
  }
  if ( !a4 )
  {
    goto LABEL_36;
  }
  v28 = cbDest;
  v29 = WfpPoolAllocNonPaged(cbDest, 'KelA', &pszDest);
  v30 = pszDest;
  if ( !v29 )
  {
    v31 = RtlStringCbCopyW(pszDest, v28, a4);
    if ( v31 < 0 )
    {
      if ( !WfpReportSysErrorAsHResult(v32, "RtlStringCbCopyW", v31) )
      {
        goto LABEL_37;
      }
      goto LABEL_29;
    }
    RtlInitUnicodeString((PUNICODE_STRING)((char *)&v40[18] + 8), v30);
LABEL_36:
    KfdAuditEvent((__int64)v40);
    goto LABEL_37;
  }
LABEL_29:
  if ( v30 )
  {
    ExFreePoolWithTag(v30, 0);
  }
LABEL_31:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_7343cc7a266f395444980c5c2d579f07_Traceguids, a1);
  }
LABEL_37:
  if ( (Feature_Netsec_WFP_Audit_Event_Enrichment__private_featureState & 0x10) != 0 )
  {
    v33 = Feature_Netsec_WFP_Audit_Event_Enrichment__private_featureState & 1;
  }
  else
  {
    v33 = Feature_Netsec_WFP_Audit_Event_Enrichment__private_IsEnabledDeviceUsageNoInline();
  }
  if ( !v33 )
  {
    if ( v23 )
    {
      ExFreePoolWithTag(v23, 0);
    }
  }
}
