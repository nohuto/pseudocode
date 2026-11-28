/*
 * XREFs of InetSetSessionInformationAf @ 0x1C009D680
 * Callers:
 *     TcpApplySynOptionsToTcb @ 0x1C001DD4C (TcpApplySynOptionsToTcb.c)
 *     TcpSetSockOptTcb @ 0x1C0031F7C (TcpSetSockOptTcb.c)
 *     TcpTryToEnterBHMode @ 0x1C0070E14 (TcpTryToEnterBHMode.c)
 *     TcpExitBHModeDuetoTimeout @ 0x1C009D184 (TcpExitBHModeDuetoTimeout.c)
 *     TcpSetSockOptListener @ 0x1C009D3DC (TcpSetSockOptListener.c)
 *     TcpExitBHModeDuetoAckRcved @ 0x1C00B39B8 (TcpExitBHModeDuetoAckRcved.c)
 *     TcpExitBHModeDuetoNextHopChange @ 0x1C01312E8 (TcpExitBHModeDuetoNextHopChange.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall InetSetSessionInformationAf(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        unsigned int a10,
        unsigned int a11,
        __int64 a12,
        int a13,
        __int64 a14,
        int a15,
        _QWORD *a16,
        _DWORD *a17,
        _BYTE *a18,
        _BYTE *a19,
        _DWORD *a20,
        _DWORD *a21,
        _WORD *a22,
        _DWORD *a23)
{
  __int64 v27; // rax
  int v28; // r8d
  char v30; // al
  _QWORD v31[20]; // [rsp+28h] [rbp-99h] BYREF

  memset(&v31[1], 0, 0x90uLL);
  v31[0] = *(_QWORD *)(a1 + 40);
  LODWORD(v31[3]) = a5;
  v31[2] = a4;
  if ( a6 )
    v31[4] = *(_QWORD *)(a6 + 8);
  else
    v31[4] = 0LL;
  v31[13] = a8;
  v31[12] = a9;
  v31[7] = __PAIR64__(a11, a10);
  v31[8] = a12;
  LODWORD(v31[9]) = a13;
  v31[10] = a14;
  LODWORD(v31[11]) = a15;
  v31[1] = a7;
  v27 = *(_QWORD *)(a1 + 48);
  v31[6] = a2;
  v31[15] = a3;
  v28 = (*(__int64 (__fastcall **)(_QWORD *))(v27 + 288))(v31);
  if ( v28 >= 0 )
  {
    if ( a16 )
      *a16 = LODWORD(v31[11]);
    if ( a17 )
      *a17 = v31[14];
    if ( a18 )
      *a18 = v31[16];
    if ( a19 )
    {
      v30 = BYTE1(v31[16]);
      *a19 = BYTE1(v31[16]);
      if ( v30 == 1 )
      {
        if ( a20 )
          *a20 = HIDWORD(v31[16]);
        if ( a21 )
          *a21 = v31[17];
        if ( a22 )
          *a22 = WORD2(v31[17]);
        if ( a23 )
          *a23 = v31[18];
      }
    }
  }
  return (unsigned int)v28;
}
