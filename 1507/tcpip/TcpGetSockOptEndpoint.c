/*
 * XREFs of TcpGetSockOptEndpoint @ 0x1C0071DAC
 * Callers:
 *     TcpTlEndpointIoControlEndpointCalloutRoutine @ 0x1C0032F80 (TcpTlEndpointIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     TcpGetSoLevelOption @ 0x1C0071E54 (TcpGetSoLevelOption.c)
 *     TcpGetTcpLevelOption @ 0x1C0131164 (TcpGetTcpLevelOption.c)
 *     InetGetSockOptSs @ 0x1C018E4B8 (InetGetSockOptSs.c)
 */

__int64 __fastcall TcpGetSockOptEndpoint(
        unsigned __int8 *SpinLock,
        int a2,
        int a3,
        int *a4,
        unsigned __int64 a5,
        _QWORD *a6)
{
  KIRQL v10; // r15
  unsigned int TcpLevelOption; // eax
  unsigned int v12; // ebx
  int v14; // eax
  unsigned __int16 v15; // bx

  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( a2 == 6 )
  {
    TcpLevelOption = TcpGetTcpLevelOption((int)SpinLock + 144, a3, (_DWORD)a4, a5, (__int64)a6);
    goto LABEL_5;
  }
  if ( a2 != 0xFFFF )
  {
    if ( a2 != 41 || a3 != 27 )
    {
      if ( (*((_DWORD *)SpinLock + 3) & 1) != 0 )
      {
        v15 = *((_WORD *)SpinLock + 52);
      }
      else if ( *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL) != 23 || (v15 = 0, (SpinLock[177] & 4) != 0) )
      {
        v15 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
      }
      TcpLevelOption = InetGetSockOptSs(
                         (int)SpinLock + 184,
                         *((_QWORD *)SpinLock + 3),
                         (unsigned int)&TcpInetTransport,
                         v15,
                         (*((_DWORD *)SpinLock + 3) & 8) != 0,
                         a2,
                         a3,
                         (__int64)a4,
                         a5,
                         (__int64)a6);
      goto LABEL_5;
    }
    if ( a5 >= 4 )
    {
      v14 = SpinLock[177] >> 2;
      goto LABEL_15;
    }
LABEL_10:
    v12 = -1073741306;
    goto LABEL_6;
  }
  if ( a3 == 12293 )
  {
    if ( a5 >= 4 )
    {
      v14 = SpinLock[178] >> 6;
LABEL_15:
      *a4 = v14 & 1;
      v12 = 0;
      *a6 = 4LL;
      goto LABEL_6;
    }
    goto LABEL_10;
  }
  TcpLevelOption = TcpGetSoLevelOption((int)SpinLock + 144, *((_QWORD *)SpinLock + 10), a3, (_DWORD)a4, a5, (__int64)a6);
LABEL_5:
  v12 = TcpLevelOption;
LABEL_6:
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v10);
  return v12;
}
