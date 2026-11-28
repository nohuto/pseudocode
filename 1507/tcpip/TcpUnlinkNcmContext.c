/*
 * XREFs of TcpUnlinkNcmContext @ 0x1C007A3F0
 * Callers:
 *     <none>
 * Callees:
 *     _InetDereferenceAf @ 0x1C005D888 (_InetDereferenceAf.c)
 *     TcpDereferenceTcb @ 0x1C006C530 (TcpDereferenceTcb.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     Template_ppqqqqq @ 0x1C0120C08 (Template_ppqqqqq.c)
 */

__int64 __fastcall TcpUnlinkNcmContext(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  bool v4; // bl
  __int64 v6; // rbx
  _QWORD v7[5]; // [rsp+50h] [rbp-48h] BYREF
  _QWORD v8[2]; // [rsp+78h] [rbp-20h] BYREF

  v3 = a1;
  v4 = (*(_BYTE *)(a2 + 32) & 4) != 0;
  if ( dword_1C01C00E4 == 1 )
  {
    if ( !TcpipTraceFiltersExist || (LODWORD(a1) = 4096, (*(_WORD *)(v3 + 578) & 0x1000) != 0) )
    {
      if ( (dword_1C01C6D34 & 0x8000000) != 0 )
      {
        v8[0] = v3;
        v8[1] = 0LL;
        Template_ppqqqqq(
          a1,
          (unsigned int)&TCP_UNLINK_NOTIFICATION_CHANNEL,
          (unsigned int)v8,
          v3,
          0,
          *(_DWORD *)(v3 + 108),
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( v4 )
  {
    v6 = *(_QWORD *)(a2 + 96);
    memset(&v7[1], 0, 0x20uLL);
    v7[0] = *(_QWORD *)(v6 + 40);
    v7[3] = *(_QWORD *)(a2 + 104);
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v6 + 48) + 240LL))(v7);
    InetDereferenceAf(*(_QWORD *)(a2 + 96));
    *(_QWORD *)(a2 + 96) = 0LL;
    *(_QWORD *)(a2 + 104) = 0LL;
  }
  TcpDereferenceTcb(v3);
  return 0LL;
}
