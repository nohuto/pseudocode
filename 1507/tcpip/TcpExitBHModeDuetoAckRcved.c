/*
 * XREFs of TcpExitBHModeDuetoAckRcved @ 0x1C00B39B8
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C00164A0 (TcpDequeueTcbSend.c)
 *     TcpNotifyTcbDelay @ 0x1C0046AB8 (TcpNotifyTcbDelay.c)
 * Callees:
 *     InetQueryPathInfoAf @ 0x1C009D350 (InetQueryPathInfoAf.c)
 *     InetSetSessionInformationAf @ 0x1C009D680 (InetSetSessionInformationAf.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     Template_pqqz @ 0x1C0131504 (Template_pqqz.c)
 */

__int64 __fastcall TcpExitBHModeDuetoAckRcved(__int64 a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax
  __int64 v4; // r8
  int PathInfoAf; // eax
  char v6; // cl
  int v7; // eax
  __int64 result; // rax
  int v9[4]; // [rsp+C8h] [rbp-80h] BYREF
  _QWORD v10[16]; // [rsp+D8h] [rbp-70h] BYREF
  _QWORD v11[2]; // [rsp+158h] [rbp+10h] BYREF

  memset(v10, 0, 120);
  v2 = *(_QWORD *)(a1 + 16);
  *(_BYTE *)(a1 + 173) = 0;
  *(_WORD *)(a1 + 120) &= ~0x800u;
  if ( *(_WORD *)(v2 + 24) == 2 )
  {
    v3 = *(__int64 **)(a1 + 24);
    v4 = *(_QWORD *)(a1 + 632);
    v9[0] = 1;
    InetSetSessionInformationAf(
      v2,
      *(_QWORD *)(a1 + 640),
      v4,
      **(_QWORD **)(*v3 + 8),
      ***(_DWORD ***)(*v3 + 8),
      *v3,
      0LL,
      0LL,
      0LL,
      0,
      0xEu,
      (__int64)v9,
      4,
      0LL,
      0,
      v11,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    PathInfoAf = InetQueryPathInfoAf(
                   *(_QWORD *)(a1 + 16),
                   *(_QWORD *)(a1 + 24),
                   *(_QWORD *)(a1 + 640),
                   *(_QWORD *)(a1 + 632),
                   (__int64)v10,
                   0LL);
    v6 = BYTE1(v10[13]);
    if ( PathInfoAf < 0 )
      v6 = 1;
    BYTE1(v10[13]) = v6;
    if ( v6 || (v7 = 0, !v9[0]) )
      v7 = 1;
    v2 = v10[12];
    *(_DWORD *)(a1 + 580) ^= (*(_DWORD *)(a1 + 580) ^ (v7 << 20)) & 0x100000;
    if ( v2 )
      (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 160LL))();
  }
  if ( dword_1C01C00E4 == 1 )
  {
    if ( !TcpipTraceFiltersExist || (v2 = 4096LL, (*(_WORD *)(a1 + 578) & 0x1000) != 0) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x800) != 0 )
      {
        v11[0] = a1;
        v11[1] = 0LL;
        Template_pqqz(
          v2,
          &TCP_BLACKHOLE_DETECTION_EXIT,
          v11,
          a1,
          *(_DWORD *)(a1 + 168),
          *(_DWORD *)(a1 + 180),
          L"full ack received");
      }
    }
  }
  result = *(unsigned int *)(a1 + 180);
  *(_DWORD *)(a1 + 168) = result;
  return result;
}
