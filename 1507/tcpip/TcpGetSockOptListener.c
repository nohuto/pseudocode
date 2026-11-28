/*
 * XREFs of TcpGetSockOptListener @ 0x1C0122490
 * Callers:
 *     TcpTlListenerIoControlEndpoint @ 0x1C006ED90 (TcpTlListenerIoControlEndpoint.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C006F054 (RtlAcquireReadLock.c)
 *     TcpGetSoLevelOption @ 0x1C0071E54 (TcpGetSoLevelOption.c)
 *     TcpGetTcpLevelOption @ 0x1C0131164 (TcpGetTcpLevelOption.c)
 *     InetGetSockOptSs @ 0x1C018E4B8 (InetGetSockOptSs.c)
 */

__int64 __fastcall TcpGetSockOptListener(__int64 a1, int a2, unsigned int a3, int *a4, unsigned __int64 a5, _QWORD *a6)
{
  unsigned int TcpLevelOption; // eax
  unsigned int v11; // ebx
  int v12; // eax
  KIRQL NewIrql; // [rsp+68h] [rbp+10h] BYREF

  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 8), &NewIrql);
  if ( a2 == 6 )
  {
    TcpLevelOption = TcpGetTcpLevelOption((int)a1 + 208, a3, (_DWORD)a4, a5, (__int64)a6);
LABEL_15:
    v11 = TcpLevelOption;
    goto LABEL_16;
  }
  if ( a2 == 0xFFFF )
  {
    if ( a3 != 12293 )
    {
      TcpLevelOption = TcpGetSoLevelOption(a1 + 208, *(_DWORD **)(a1 + 88), a3, a4, a5, a6);
      goto LABEL_15;
    }
    if ( a5 < 4 )
      goto LABEL_6;
    v12 = *(unsigned __int8 *)(a1 + 242) >> 6;
LABEL_13:
    *a4 = v12 & 1;
    v11 = 0;
    *a6 = 4LL;
    goto LABEL_16;
  }
  if ( a2 != 41 || a3 != 27 )
  {
    TcpLevelOption = InetGetSockOptSs(
                       (int)a1 + 248,
                       *(_QWORD *)(a1 + 40),
                       (unsigned int)&TcpInetTransport,
                       *(unsigned __int16 *)(a1 + 112),
                       (*(_BYTE *)(a1 + 28) & 8) != 0,
                       a2,
                       a3,
                       (__int64)a4,
                       a5,
                       (__int64)a6);
    goto LABEL_15;
  }
  if ( a5 >= 4 )
  {
    v12 = *(unsigned __int8 *)(a1 + 241) >> 2;
    goto LABEL_13;
  }
LABEL_6:
  v11 = -1073741306;
LABEL_16:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  KeLowerIrql(NewIrql);
  return v11;
}
