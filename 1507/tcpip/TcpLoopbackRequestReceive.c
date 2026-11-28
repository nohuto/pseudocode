/*
 * XREFs of TcpLoopbackRequestReceive @ 0x1C00A9B00
 * Callers:
 *     TcpTlConnectionReceive @ 0x1C0018D60 (TcpTlConnectionReceive.c)
 * Callees:
 *     TcpDeliverLoopbackDataToClient @ 0x1C00A9EC0 (TcpDeliverLoopbackDataToClient.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall TcpLoopbackRequestReceive(PKSPIN_LOCK SpinLock, __int64 a2)
{
  PKSPIN_LOCK v3; // rsi
  KIRQL v5; // r15
  _QWORD *v6; // rax
  _QWORD *v7; // rdi
  unsigned int v8; // ebx
  int v10; // ecx

  v3 = SpinLock + 43;
  v5 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  if ( (SpinLock[15] & 2) != 0 )
  {
    v10 = *((_DWORD *)SpinLock + 29);
    if ( (v10 & 0x200) != 0 )
    {
      v8 = -1073741299;
    }
    else if ( (v10 & 0x400) != 0 || (v10 & 0x100) == 0 )
    {
      v8 = -1073741247;
    }
    else
    {
      v8 = 0;
      *(_QWORD *)(a2 + 48) = 0LL;
    }
  }
  else
  {
    v6 = (_QWORD *)FsbAllocateAtDpcLevel(TcpReceiveRequestPool);
    v7 = v6;
    if ( v6 )
    {
      memset(v6, 0, 0x50uLL);
      *v7 = *(_QWORD *)a2;
      v7[1] = *(_QWORD *)(a2 + 8);
      *((_DWORD *)v7 + 4) = *(_DWORD *)(a2 + 16);
      v7[3] = *(_QWORD *)(a2 + 24);
      *((_DWORD *)v7 + 8) = *(_DWORD *)(a2 + 32);
      v7[5] = *(_QWORD *)(a2 + 40);
      v7[7] = 0LL;
      if ( v3[1] )
        *(_QWORD *)(v3[2] + 72) = v7;
      else
        v3[1] = (KSPIN_LOCK)v7;
      v3[2] = (KSPIN_LOCK)v7;
      TcpDeliverLoopbackDataToClient(SpinLock);
      v8 = 259;
    }
    else
    {
      v8 = -1073741801;
    }
  }
  KeReleaseSpinLock(SpinLock, v5);
  return v8;
}
