/*
 * XREFs of UdpGetSockOptEndpoint @ 0x1C009DAB8
 * Callers:
 *     UdpTlProviderIoControlEndpoint @ 0x1C0031780 (UdpTlProviderIoControlEndpoint.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00584B0 (RtlAcquireReadLockAtDpcLevel.c)
 *     InetGetSockOptSs @ 0x1C018E4B8 (InetGetSockOptSs.c)
 */

__int64 __fastcall UdpGetSockOptEndpoint(
        volatile signed __int32 *SpinLock,
        int a2,
        int a3,
        _BYTE *a4,
        unsigned __int64 a5,
        _QWORD *a6)
{
  KIRQL v10; // r15
  _DWORD *v11; // rax
  unsigned int SockOptSs; // ebx
  int v14; // ecx
  int v15; // eax
  int v16; // edx
  unsigned __int16 v17; // bx

  v10 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel(SpinLock);
  if ( a2 == 17 )
  {
    if ( a3 != 1 )
    {
      SockOptSs = -1073741811;
      goto LABEL_14;
    }
    if ( !a5 )
      goto LABEL_21;
    v15 = *((unsigned __int8 *)SpinLock + 20) >> 6;
LABEL_40:
    LOBYTE(v15) = v15 & 1;
LABEL_41:
    *a4 = v15;
    *a6 = 1LL;
    goto LABEL_20;
  }
  if ( a2 == 41 )
  {
    if ( a3 != 27 )
      goto LABEL_42;
    if ( !a5 )
      goto LABEL_21;
    v15 = *((unsigned __int8 *)SpinLock + 20) >> 4;
    goto LABEL_40;
  }
  if ( a2 != 0xFFFF )
    goto LABEL_42;
  switch ( a3 )
  {
    case 32:
      if ( !a5 )
        goto LABEL_21;
      v15 = *((unsigned __int8 *)SpinLock + 20) >> 7;
      goto LABEL_41;
    case 4:
      if ( !a5 )
        goto LABEL_21;
      v15 = *((_DWORD *)SpinLock + 5) >> 8;
      goto LABEL_40;
    case -5:
      if ( !a5 )
        goto LABEL_21;
      v15 = *((_DWORD *)SpinLock + 5) >> 9;
      goto LABEL_40;
    case 16:
      if ( !a5 )
        goto LABEL_21;
      v15 = *((_DWORD *)SpinLock + 5) >> 12;
      goto LABEL_40;
    case 12293:
      if ( !a5 )
        goto LABEL_21;
      v15 = *((_DWORD *)SpinLock + 5) >> 10;
      goto LABEL_40;
    case 12292:
      if ( a5 >= 4 )
      {
        v11 = (_DWORD *)*((_QWORD *)SpinLock + 9);
        SockOptSs = 0;
        if ( v11 )
          *(_DWORD *)a4 = *v11;
        else
          *(_DWORD *)a4 = 0;
        *a6 = 4LL;
        goto LABEL_14;
      }
LABEL_21:
      SockOptSs = -1073741306;
      goto LABEL_14;
    case 8195:
      if ( a5 < 4 )
        goto LABEL_21;
      v14 = 65507;
      if ( *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL) == 23 )
        v14 = 65527;
      *(_DWORD *)a4 = v14;
      *a6 = 4LL;
LABEL_20:
      SockOptSs = 0;
      goto LABEL_14;
  }
LABEL_42:
  v16 = *((_DWORD *)SpinLock + 5);
  if ( (v16 & 1) != 0 )
  {
    v17 = *((_WORD *)SpinLock + 62);
  }
  else if ( *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL) != 23 || (v17 = 0, (v16 & 0x10) != 0) )
  {
    v17 = *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL);
  }
  SockOptSs = InetGetSockOptSs(
                (int)SpinLock + 184,
                *((_QWORD *)SpinLock + 4),
                (unsigned int)&UdpInetTransport,
                v17,
                (v16 & 0x20) != 0,
                a2,
                a3,
                (__int64)a4,
                a5,
                (__int64)a6);
LABEL_14:
  _InterlockedDecrement(SpinLock + 2);
  KeLowerIrql(v10);
  return SockOptSs;
}
