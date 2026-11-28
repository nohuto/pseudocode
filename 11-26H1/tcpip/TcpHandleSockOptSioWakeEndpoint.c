/*
 * XREFs of TcpHandleSockOptSioWakeEndpoint @ 0x140138654
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x140065210 (TcpSetSockOptEndpoint.c)
 * Callees:
 *     InetWakeReleasePort @ 0x140155350 (InetWakeReleasePort.c)
 *     InetWakeAcquirePort @ 0x1401C3A50 (InetWakeAcquirePort.c)
 */

__int64 __fastcall TcpHandleSockOptSioWakeEndpoint(_BYTE *SpinLock, int *a2, unsigned __int64 a3, KIRQL *a4)
{
  int v7; // ebx
  int v8; // r8d
  unsigned int v9; // edx
  bool v10; // si
  int v11; // eax
  KSPIN_LOCK v12; // r8
  KSPIN_LOCK v13; // rdx
  int v14; // ecx
  __int64 v15; // r9
  int v16; // eax
  char v17; // dl

  if ( a3 < 4 )
    return (unsigned int)-1073741306;
  v8 = *a2;
  v9 = (unsigned __int8)SpinLock[205];
  if ( ((v9 >> 1) & 1) == (v8 == 1) )
  {
    v10 = 0;
    v7 = 0;
    goto LABEL_21;
  }
  if ( v8 != 1 )
  {
    v7 = 0;
    v10 = (v9 & 4) != 0;
    if ( (v9 & 4) != 0 )
      goto LABEL_15;
LABEL_21:
    v17 = (*a2 != 1 ? 0 : 2) | SpinLock[205] & 0xFD;
    SpinLock[205] = v17;
    if ( v10 )
      SpinLock[205] = v17 ^ (v17 ^ (2 * v17)) & 4;
    return (unsigned int)v7;
  }
  if ( (v9 & 1) != 0 )
    return (unsigned int)-1073741637;
  v11 = *((_DWORD *)SpinLock + 4);
  if ( (v11 & 1) == 0 )
  {
    v7 = 0;
    v10 = 0;
    goto LABEL_21;
  }
  if ( !*((_QWORD *)SpinLock + 12) )
    return (unsigned int)-1073741255;
  if ( (v11 & 4) == 0 )
    return (unsigned int)-1073741637;
  v10 = 1;
LABEL_15:
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, *a4);
  v12 = *((_QWORD *)SpinLock + 13);
  v13 = *((_QWORD *)SpinLock + 4);
  v14 = *((unsigned __int16 *)SpinLock + 57);
  v15 = *(_QWORD *)(*((_QWORD *)SpinLock + 12) + 8LL);
  if ( *a2 == 1 )
    v16 = InetWakeAcquirePort(v14, v13, v12, v15, (__int64)TcpWakePortPool);
  else
    v16 = InetWakeReleasePort(v14, v13, v12, v15, (__int64)TcpWakePortPool);
  if ( v16 < 0 )
    v16 = -1073741637;
  v7 = v16;
  *a4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( v7 >= 0 )
    goto LABEL_21;
  return (unsigned int)v7;
}
