/*
 * XREFs of IpSecEspCompleteOutbound @ 0x1C0200D20
 * Callers:
 *     IppAddEspHeader @ 0x1C016B5B0 (IppAddEspHeader.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     WfpErrorToNtStatus @ 0x1C00B4E94 (WfpErrorToNtStatus.c)
 *     IPSecGetCurrentSecurityInfo @ 0x1C00B4F3C (IPSecGetCurrentSecurityInfo.c)
 *     IpSecGetSecurityContext @ 0x1C0135844 (IpSecGetSecurityContext.c)
 *     IPSecFireDiagEvent @ 0x1C0173494 (IPSecFireDiagEvent.c)
 *     IPSecSignalTransformCompleteOutbound @ 0x1C01F71C0 (IPSecSignalTransformCompleteOutbound.c)
 *     IPSecCompleteAuth @ 0x1C0206234 (IPSecCompleteAuth.c)
 *     IPSecCompleteConf @ 0x1C02062F8 (IPSecCompleteConf.c)
 */

__int64 __fastcall IpSecEspCompleteOutbound(__int64 a1, void *a2)
{
  __int64 SecurityContext; // rax
  __int64 v5; // rbx
  __int64 v6; // rbp
  __int64 v7; // rsi
  unsigned int v8; // r15d
  __int64 v9; // rax
  unsigned int v10; // edi
  __int64 CurrentSecurityInfo; // rax
  __int64 v13; // [rsp+40h] [rbp-88h] BYREF
  _BYTE Src[64]; // [rsp+50h] [rbp-78h] BYREF

  LODWORD(v13) = 0;
  SecurityContext = IpSecGetSecurityContext(a1);
  v5 = SecurityContext;
  v6 = *(_QWORD *)(SecurityContext + 352);
  v7 = *(_QWORD *)(SecurityContext + 320);
  if ( !v6 )
    goto LABEL_6;
  v8 = *((unsigned __int8 *)&unk_1C01BFC08 + 192 * *(unsigned __int8 *)(v6 + 1));
  v9 = IPSecCompleteAuth(v6, SecurityContext + 328, Src);
  if ( !v9 )
  {
    if ( a2 )
      memmove(a2, Src, v8);
    _InterlockedExchangeAdd64(&qword_1C01C2B10, *(unsigned int *)(v5 + 380));
LABEL_6:
    if ( v7 )
    {
      v9 = IPSecCompleteConf(v7, (int)v5 + 104, 1, *(_DWORD *)v5 & 0x200, (PUCHAR)(v5 + 388), (__int64)&v13);
      if ( v9 )
        goto LABEL_8;
      if ( (_DWORD)v13 && a2 )
        memmove(a2, (const void *)(v5 + 440), (unsigned __int8)byte_1C01C145B[48 * *(unsigned __int8 *)(v7 + 1)]);
      if ( v6 )
        _InterlockedExchangeAdd64(
          &qword_1C01C2B00,
          *(unsigned int *)(v5 + 380)
        - (unsigned __int64)(unsigned __int8)byte_1C01C1458[48 * *(unsigned __int8 *)(v7 + 1)]
        - 8);
      else
        _InterlockedExchangeAdd64(&qword_1C01C2B00, *(unsigned int *)(v5 + 380));
    }
    IPSecSignalTransformCompleteOutbound(a1, v5);
    return 0LL;
  }
LABEL_8:
  v10 = WfpErrorToNtStatus(v9);
  CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(*(_QWORD *)(v5 + 88), *(_DWORD *)(v5 + 372));
  IPSecFireDiagEvent((_DWORD *)(v5 + 8), 0LL, 0LL, 0, *(_DWORD *)(CurrentSecurityInfo + 4), v10, a1);
  if ( dword_1C01CA97C )
    __debugbreak();
  return v10;
}
