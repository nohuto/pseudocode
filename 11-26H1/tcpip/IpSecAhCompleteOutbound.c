/*
 * XREFs of IpSecAhCompleteOutbound @ 0x14026D690
 * Callers:
 *     IppAuthenticatePacket @ 0x140132D58 (IppAuthenticatePacket.c)
 * Callees:
 *     IPSecFireDiagEvent @ 0x1400280C8 (IPSecFireDiagEvent.c)
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x14008EF08 (WfpErrorToNtStatus.c)
 *     IPSecGetCurrentSecurityInfo @ 0x140111660 (IPSecGetCurrentSecurityInfo.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IPSecSignalTransformCompleteOutbound @ 0x14027665C (IPSecSignalTransformCompleteOutbound.c)
 *     IPSecCompleteAuth @ 0x14027671C (IPSecCompleteAuth.c)
 */

__int64 __fastcall IpSecAhCompleteOutbound(__int64 a1, char *a2)
{
  __int64 SecurityContext; // rdi
  __int64 v5; // rbx
  size_t v6; // r14
  __int64 v7; // rax
  unsigned int v8; // ebx
  __int64 CurrentSecurityInfo; // rax
  __int64 v11; // rcx
  unsigned int v12; // eax
  _BYTE Src[64]; // [rsp+50h] [rbp-78h] BYREF

  SecurityContext = IpSecGetSecurityContext(a1);
  v5 = *(_QWORD *)(SecurityContext + 352);
  v6 = *((unsigned __int8 *)&off_14022C800 + 192 * *(unsigned __int8 *)(v5 + 1) + 8);
  v7 = IPSecCompleteAuth(v5, SecurityContext + 328, Src);
  if ( v7 )
  {
    v8 = WfpErrorToNtStatus(v7);
    CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(
                            *(_QWORD *)(SecurityContext + 88),
                            *(_DWORD *)(SecurityContext + 372));
    IPSecFireDiagEvent((_BYTE *)(SecurityContext + 8), 0LL, 0LL, 0, *(_DWORD *)(CurrentSecurityInfo + 4), v8, a1);
    return v8;
  }
  else
  {
    v11 = 24LL * *(unsigned __int8 *)(v5 + 1);
    if ( *((_BYTE *)&off_14022C800 + 8 * v11 + 9) )
      memmove(a2, (const void *)(SecurityContext + 388), *((unsigned __int8 *)&off_14022C800 + 8 * v11 + 9));
    memmove(&a2[*((unsigned __int8 *)&off_14022C800 + 192 * *(unsigned __int8 *)(v5 + 1) + 9)], Src, v6);
    v12 = *(_DWORD *)(SecurityContext + 368);
    if ( v12 )
      memset(&a2[v6 + *((unsigned __int8 *)&off_14022C800 + 192 * *(unsigned __int8 *)(v5 + 1) + 9)], 0, v12);
    _InterlockedAdd64((_QWORD *)&xmmword_1402328E0 + 1, *(unsigned int *)(SecurityContext + 380));
    IPSecSignalTransformCompleteOutbound(a1, SecurityContext);
    return 0LL;
  }
}
