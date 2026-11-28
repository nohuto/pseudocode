/*
 * XREFs of TcpHandleSockOptSioWakeListener @ 0x140165B30
 * Callers:
 *     TcpSetSockOptListener @ 0x14008443C (TcpSetSockOptListener.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     InetWakeReleasePort @ 0x140155350 (InetWakeReleasePort.c)
 *     InetWakeAcquirePort @ 0x1401C3A50 (InetWakeAcquirePort.c)
 */

__int64 __fastcall TcpHandleSockOptSioWakeListener(
        __int64 a1,
        int *a2,
        unsigned __int64 a3,
        struct _KLOCK_QUEUE_HANDLE *a4)
{
  int v7; // ebx
  int v8; // r8d
  unsigned int v9; // edx
  bool v10; // si
  __int64 v11; // r8
  __int64 v12; // rdx
  int v13; // ecx
  __int64 v14; // r9
  int v15; // eax
  char v16; // dl

  if ( a3 < 4 )
    return (unsigned int)-1073741306;
  v8 = *a2;
  v9 = *(unsigned __int8 *)(a1 + 277);
  if ( ((v9 >> 1) & 1) == (v8 == 1) )
  {
    v10 = 0;
    v7 = 0;
    goto LABEL_18;
  }
  if ( v8 == 1 )
  {
    if ( !*(_QWORD *)(a1 + 104) )
      return (unsigned int)-1073741255;
    if ( (*(_DWORD *)(a1 + 32) & 0x20) == 0 )
      return (unsigned int)-1073741637;
    v10 = 1;
  }
  else
  {
    v7 = 0;
    v10 = (v9 & 4) != 0;
    if ( (v9 & 4) == 0 )
    {
LABEL_18:
      v16 = (*a2 != 1 ? 0 : 2) | *(_BYTE *)(a1 + 277) & 0xFD;
      *(_BYTE *)(a1 + 277) = v16;
      if ( v10 )
        *(_BYTE *)(a1 + 277) = v16 ^ (v16 ^ (2 * v16)) & 4;
      return (unsigned int)v7;
    }
  }
  KeReleaseInStackQueuedSpinLock(a4);
  v11 = *(_QWORD *)(a1 + 112);
  v12 = *(_QWORD *)(a1 + 48);
  v13 = *(unsigned __int16 *)(a1 + 122);
  v14 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 8LL);
  if ( *a2 == 1 )
    v15 = InetWakeAcquirePort(v13, v12, v11, v14, (__int64)TcpWakePortPool);
  else
    v15 = InetWakeReleasePort(v13, v12, v11, v14, (KSPIN_LOCK *)TcpWakePortPool);
  if ( v15 < 0 )
    v15 = -1073741637;
  v7 = v15;
  RtlAcquireWriteLock(a1 + 8, a4);
  if ( v7 >= 0 )
    goto LABEL_18;
  return (unsigned int)v7;
}
