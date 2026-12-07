/*
 * XREFs of IpSecAhCompleteOutbound
 * Callers:
 *     IppAuthenticatePacket
 * Callees:
 *     __security_check_cookie
 *     IPSecCompleteAuth
 *     IPSecFireDiagEvent
 *     IPSecGetCurrentSecurityInfo
 *     IpSecGetSecurityContext
 *     IPSecSignalTransformCompleteOutbound
 *     memmove
 *     memset
 *     WfpErrorToNtStatus
 */

__int64 __fastcall IpSecAhCompleteOutbound(__int64 a1, char *a2)
{
  __int64 SecurityContext; // rdi
  __int64 v5; // rbx
  size_t v6; // r14
  __int64 v7; // r9
  __int64 v8; // rax
  unsigned int v9; // ebx
  __int64 CurrentSecurityInfo; // rax
  __int64 v12; // rcx
  unsigned int v13; // eax
  _DWORD v14[4]; // [rsp+40h] [rbp-88h] BYREF
  UCHAR Src[64]; // [rsp+50h] [rbp-78h] BYREF

  v14[0] = 0;
  SecurityContext = IpSecGetSecurityContext(a1);
  v5 = *(_QWORD *)(SecurityContext + 352);
  v6 = *((unsigned __int8 *)&off_14022C800 + 192 * *(unsigned __int8 *)(v5 + 1) + 8);
  v8 = IPSecCompleteAuth(v5, SecurityContext + 328, Src, v7, *(_DWORD *)SecurityContext & 0x200, v14);
  if ( v8 )
  {
    v9 = WfpErrorToNtStatus(v8);
    CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(
                            *(_QWORD *)(SecurityContext + 88),
                            *(_DWORD *)(SecurityContext + 372));
    IPSecFireDiagEvent((int *)(SecurityContext + 8), 0LL, 0LL, 0, *(_DWORD *)(CurrentSecurityInfo + 4), v9, a1);
    return v9;
  }
  else
  {
    v12 = 24LL * *(unsigned __int8 *)(v5 + 1);
    if ( *((_BYTE *)&off_14022C800 + 8 * v12 + 9) )
    {
      memmove(a2, (const void *)(SecurityContext + 388), *((unsigned __int8 *)&off_14022C800 + 8 * v12 + 9));
    }
    memmove(&a2[*((unsigned __int8 *)&off_14022C800 + 192 * *(unsigned __int8 *)(v5 + 1) + 9)], Src, v6);
    v13 = *(_DWORD *)(SecurityContext + 368);
    if ( v13 )
    {
      memset(&a2[v6 + *((unsigned __int8 *)&off_14022C800 + 192 * *(unsigned __int8 *)(v5 + 1) + 9)], 0, v13);
    }
    _InterlockedAdd64((_QWORD *)&xmmword_1402328E0 + 1, *(unsigned int *)(SecurityContext + 380));
    IPSecSignalTransformCompleteOutbound(a1, SecurityContext);
    return 0LL;
  }
}
