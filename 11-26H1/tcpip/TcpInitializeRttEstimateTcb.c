/*
 * XREFs of TcpInitializeRttEstimateTcb @ 0x14003AA70
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x14003D8A0 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1400A07B0 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     IpNlpDereferenceNextHop @ 0x1400398D0 (IpNlpDereferenceNextHop.c)
 *     IpNlpQueryPathInformation @ 0x14003AC10 (IpNlpQueryPathInformation.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall TcpInitializeRttEstimateTcb(__int64 a1)
{
  __int64 v2; // rax
  __int64 (__fastcall *v3)(_QWORD *); // rax
  int PathInformation; // eax
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // ecx
  unsigned int v8; // eax
  volatile signed __int64 *v9; // rcx
  unsigned int v10; // eax
  void (__fastcall *v11)(volatile signed __int64 *); // rax
  _QWORD v12[4]; // [rsp+20h] [rbp-C8h] BYREF
  _QWORD v13[18]; // [rsp+40h] [rbp-A8h] BYREF

  memset(v13, 0, 0x88uLL);
  v12[0] = *(_QWORD *)(a1 + 32);
  v12[2] = v13;
  v12[1] = *(_QWORD *)(a1 + 912);
  v2 = *(_QWORD *)(a1 + 24);
  v12[3] = 0LL;
  v3 = *(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v2 + 48) + 80LL);
  if ( (char *)v3 == (char *)IpNlpQueryPathInformation )
    PathInformation = IpNlpQueryPathInformation(v12);
  else
    PathInformation = v3(v12);
  if ( PathInformation < 0 || v13[4] == 1000000LL )
  {
    v7 = 0;
    v8 = 24000000;
  }
  else
  {
    v7 = 4 * HIDWORD(v13[4]);
    v8 = 8 * LODWORD(v13[4]);
  }
  *(_DWORD *)(a1 + 712) = v8;
  *(_DWORD *)(a1 + 716) = v7;
  v9 = (volatile signed __int64 *)v13[14];
  v10 = v8 >> 3;
  *(_DWORD *)(a1 + 724) = v10;
  *(_DWORD *)(a1 + 720) = v10;
  if ( v9 )
  {
    v11 = *(void (__fastcall **)(volatile signed __int64 *))(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 48LL) + 128LL);
    if ( v11 == IpNlpDereferenceNextHop )
      IpNlpDereferenceNextHop(v9);
    else
      ((void (__fastcall *)(volatile signed __int64 *, void (__fastcall *)(volatile signed __int64 *), __int64, __int64))v11)(
        v9,
        IpNlpDereferenceNextHop,
        v5,
        v6);
  }
}
