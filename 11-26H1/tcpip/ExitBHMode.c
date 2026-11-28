/*
 * XREFs of ExitBHMode @ 0x1400E3B10
 * Callers:
 *     TcpUpdatePathInfoTcb @ 0x140055630 (TcpUpdatePathInfoTcb.c)
 *     TcpExitBHModeDuetoTimeout @ 0x1400E39F0 (TcpExitBHModeDuetoTimeout.c)
 *     TcpExitBHModeDuetoAckRcved @ 0x1400E3A9C (TcpExitBHModeDuetoAckRcved.c)
 * Callees:
 *     InetDereferenceNextHopAf @ 0x140039800 (InetDereferenceNextHopAf.c)
 *     IpNlpQueryPathInformation @ 0x14003AC10 (IpNlpQueryPathInformation.c)
 *     IpNlpSetSessionInfo @ 0x1400E45A0 (IpNlpSetSessionInfo.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall ExitBHMode(__int64 a1)
{
  __int64 v1; // r15
  __int64 *v3; // rax
  __int64 v4; // rsi
  __int64 v5; // rdi
  __int64 v6; // rbx
  unsigned __int64 v7; // rcx
  __int64 v8; // rax
  void (__fastcall *v9)(_QWORD *); // rax
  __int64 v10; // rax
  __int64 (__fastcall *v11)(__int64); // rax
  int PathInformation; // eax
  int v13; // ecx
  char v14; // al
  int v15; // ecx
  volatile signed __int64 *v16; // rdx
  int v17; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v18[5]; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v19[20]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v20[18]; // [rsp+F0h] [rbp-10h] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  if ( *(_WORD *)(v1 + 24) == 2 )
  {
    memset(v20, 0, 0x88uLL);
    v3 = *(__int64 **)(a1 + 32);
    v4 = *(_QWORD *)(a1 + 904);
    v5 = *(_QWORD *)(a1 + 912);
    v17 = 1;
    v6 = *v3;
    memset(v19, 0, 0x98uLL);
    v7 = *(_QWORD *)(v6 + 8);
    v19[0] = *(_QWORD *)(v1 + 40);
    v19[6] = v5;
    v19[2] = *(_QWORD *)v7;
    LODWORD(v19[9]) = 4;
    LODWORD(v19[3]) = *(_DWORD *)v19[2];
    v19[15] = v4;
    v19[4] = v7 & -(__int64)(v6 != 0);
    v19[13] = 0LL;
    v19[8] = &v17;
    v8 = *(_QWORD *)(v1 + 48);
    v19[12] = 0LL;
    v19[7] = 0xE00000000LL;
    v19[10] = 0LL;
    LODWORD(v19[11]) = 0;
    v19[1] = 0LL;
    v9 = *(void (__fastcall **)(_QWORD *))(v8 + 256);
    if ( (char *)v9 == (char *)IpNlpSetSessionInfo )
      IpNlpSetSessionInfo(v19);
    else
      v9(v19);
    v18[0] = *(_QWORD *)(a1 + 32);
    v18[2] = v20;
    v18[1] = *(_QWORD *)(a1 + 912);
    v10 = *(_QWORD *)(a1 + 24);
    v18[3] = 0LL;
    v11 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v10 + 48) + 80LL);
    if ( v11 == IpNlpQueryPathInformation )
      PathInformation = IpNlpQueryPathInformation((__int64)v18);
    else
      PathInformation = v11((__int64)v18);
    v13 = PathInformation;
    v14 = BYTE1(v20[15]);
    if ( v13 < 0 )
      v14 = 1;
    BYTE1(v20[15]) = v14;
    if ( v14 || (v15 = 0, !v17) )
      v15 = 0x4000;
    v16 = (volatile signed __int64 *)v20[14];
    *(_DWORD *)(a1 + 808) = v15 | *(_DWORD *)(a1 + 808) & 0xFFFFBFFF;
    if ( v16 )
      InetDereferenceNextHopAf(*(_QWORD *)(a1 + 24), v16);
  }
}
