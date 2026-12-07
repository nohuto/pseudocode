/*
 * XREFs of TcpGetSockOptListener
 * Callers:
 *     TcpTlListenerIoControlEndpointCalloutRoutine
 * Callees:
 *     InetGetSockOptSs
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 *     TcpGetSoLevelOption
 *     TcpGetTcpLevelOption
 */

__int64 __fastcall TcpGetSockOptListener(
        __int64 a1,
        int a2,
        unsigned int a3,
        bool *a4,
        unsigned __int64 a5,
        _QWORD *a6)
{
  unsigned int TcpLevelOption; // eax
  unsigned int v11; // ebx
  int v12; // eax
  bool v13; // zf
  KIRQL v15; // [rsp+78h] [rbp+10h] BYREF

  v15 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 8), &v15);
  if ( a2 == 6 )
  {
    TcpLevelOption = TcpGetTcpLevelOption(a1 + 240, a3, a4, a5, a6);
LABEL_20:
    v11 = TcpLevelOption;
    goto LABEL_21;
  }
  if ( a2 == 0xFFFF )
  {
    if ( a3 != 12293 )
    {
      TcpLevelOption = TcpGetSoLevelOption(a1 + 240, *(_DWORD **)(a1 + 96), a3, a4, a5, a6);
      goto LABEL_20;
    }
    if ( a5 < 4 )
    {
      goto LABEL_6;
    }
    v12 = *(unsigned __int8 *)(a1 + 275) >> 6;
LABEL_13:
    *(_DWORD *)a4 = v12 & 1;
    v11 = 0;
    *a6 = 4LL;
    goto LABEL_21;
  }
  if ( a2 != 41 )
  {
    if ( a2 )
    {
      goto LABEL_19;
    }
    v13 = a3 == 73;
LABEL_17:
    if ( v13 )
    {
      v11 = -1073741504;
      goto LABEL_21;
    }
LABEL_19:
    TcpLevelOption = InetGetSockOptSs(
                       (__int64 *)(a1 + 280),
                       *(_QWORD *)(a1 + 48),
                       (__int64)&TcpInetTransport,
                       *(_WORD *)(a1 + 120),
                       (*(_DWORD *)(a1 + 32) & 8) != 0,
                       a2,
                       a3,
                       (__int64)a4,
                       a5,
                       a6);
    goto LABEL_20;
  }
  if ( a3 != 27 )
  {
    v13 = a3 == 72;
    goto LABEL_17;
  }
  if ( a5 >= 4 )
  {
    v12 = *(unsigned __int8 *)(a1 + 274) >> 1;
    goto LABEL_13;
  }
LABEL_6:
  v11 = -1073741306;
LABEL_21:
  RtlReleaseReadLock(a1 + 8, v15);
  return v11;
}
