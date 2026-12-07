/*
 * XREFs of IPSecDoCommonPerTransformInitOutboundProcessing
 * Callers:
 *     IpSecAhInitOutbound
 * Callees:
 *     IPSecDoCommonPerPacketInitOutboundProcessing
 *     IPSecGetCurrentSecurityInfo
 *     IpSecGetSecurityContext
 *     memset
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecDoCommonPerTransformInitOutboundProcessing(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7)
{
  _QWORD *SecurityContext; // rax
  __int64 v12; // rdi
  __int64 v13; // rcx
  unsigned int v14; // edx
  unsigned __int64 v15; // rcx
  int v16; // edx
  __int64 inited; // rax
  __int64 v18; // rbx
  __int64 v19; // r9
  _DWORD *v20; // r8

  SecurityContext = (_QWORD *)IpSecGetSecurityContext(a1);
  *a2 = (__int64)SecurityContext;
  v12 = (__int64)SecurityContext;
  SecurityContext[44] = 0LL;
  SecurityContext[40] = 0LL;
  memset(SecurityContext + 13, 0, 0xD8uLL);
  *(_OWORD *)(v12 + 328) = 0LL;
  *(_QWORD *)(v12 + 344) = 0LL;
  v13 = *(_QWORD *)(v12 + 88);
  v14 = *(_DWORD *)(v12 + 372);
  *a3 = v13;
  *a4 = IPSecGetCurrentSecurityInfo(v13, v14);
  if ( v16 )
  {
    v18 = 0LL;
  }
  else
  {
    inited = IPSecDoCommonPerPacketInitOutboundProcessing(a1, v12, v15);
    v18 = inited;
    if ( inited )
    {
      WfpReportErrorIPSec(inited, "IPSecDoCommonPerTransformInitOutboundProcessing", 3216LL);
      return v18;
    }
  }
  v19 = *a2;
  v20 = (_DWORD *)*a4;
  *a5 = *(_DWORD *)(*a2 + 376);
  *a7 = _byteswap_ulong(v20[1]);
  *(_DWORD *)(v19 + 380) = 0;
  *a6 = *v20;
  return v18;
}
