/*
 * XREFs of IpSecAhCompleteInbound
 * Callers:
 *     IppReceiveAuthenticationHeader
 * Callees:
 *     __security_check_cookie
 *     IPSecCompleteAuth
 *     IPSecFireDiagEvent
 *     IPSecGetCurrentSecurityInfo
 *     IpSecGetSecurityContext
 *     IPsecHandleAuthFailureInbound
 *     IPSecSignalTransformCompleteInbound
 *     IPSecTracePacketProcessingFailure
 *     WfpErrorToNtStatus
 */

__int64 __fastcall IpSecAhCompleteInbound(__int64 a1, __int64 a2)
{
  __int64 SecurityContext; // rdi
  __int64 v5; // r12
  __int64 CurrentSecurityInfo; // rax
  __int64 v7; // r15
  __int64 v8; // r14
  int v9; // ebp
  __int64 v10; // r9
  __int64 v11; // rax
  unsigned int v12; // ebx
  __int64 v13; // rax
  __int64 result; // rax
  unsigned int v15; // ebx
  unsigned __int8 v16; // [rsp+40h] [rbp-98h]
  _DWORD v17[3]; // [rsp+44h] [rbp-94h] BYREF
  UCHAR Source1[64]; // [rsp+50h] [rbp-88h] BYREF

  v17[0] = 0;
  SecurityContext = IpSecGetSecurityContext(a1);
  v5 = *(_QWORD *)(SecurityContext + 8);
  CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(v5, *(_DWORD *)(SecurityContext + 24));
  v7 = *(_QWORD *)(SecurityContext + 280);
  v8 = CurrentSecurityInfo;
  v9 = *(_DWORD *)SecurityContext & 0x200;
  v16 = *((_BYTE *)&off_14022C800 + 192 * *(unsigned __int8 *)(v7 + 1) + 8);
  v11 = IPSecCompleteAuth(v7, SecurityContext + 256, Source1, v10, v9, v17);
  v12 = v11;
  if ( v11 )
  {
    goto LABEL_6;
  }
  _InterlockedAdd64((volatile signed __int64 *)&xmmword_1402328B0, *(unsigned int *)(SecurityContext + 296));
  if ( !v9
    && v16 != RtlCompareMemory(
                Source1,
                (const void *)(a2 + *((unsigned __int8 *)&off_14022C800 + 192 * *(unsigned __int8 *)(v7 + 1) + 9)),
                v16) )
  {
    _InterlockedIncrement((_DWORD *)&xmmword_140232870 + 1);
    _InterlockedIncrement((_DWORD *)&xmmword_140232880 + 2);
    v13 = IPsecHandleAuthFailureInbound(SecurityContext);
    v12 = v13;
    if ( v13 )
    {
      goto LABEL_6;
    }
  }
  *(_DWORD *)(SecurityContext + 292) = 1;
  result = IPSecSignalTransformCompleteInbound(a1);
  v12 = result;
  if ( result )
  {
LABEL_6:
    IPSecTracePacketProcessingFailure("IpSecAhCompleteInbound", a1, v5, v8);
    v15 = WfpErrorToNtStatus(v12);
    IPSecFireDiagEvent((int *)(SecurityContext + 336), 0LL, 0LL, 1, *(_DWORD *)(v8 + 4), v15, a1);
    return v15;
  }
  return result;
}
