/*
 * XREFs of MiCheckLogPinDriverAddresses
 * Callers:
 *     MiSystemPeriodicTick
 * Callees:
 *     ExQueueWorkItem
 */

void MiCheckLogPinDriverAddresses()
{
  unsigned int *Buffer; // rdx
  unsigned __int64 v1; // rax
  unsigned int v2; // r9d
  unsigned int v3; // r8d
  unsigned int i; // r9d
  unsigned int j; // r10d
  unsigned int k; // r11d
  __int64 v7; // r8

  if ( !*(_QWORD *)&qword_140E369A0 )
  {
    return;
  }
  if ( !BitMapHeader.SizeOfBitMap )
  {
    goto LABEL_11;
  }
  if ( BitMapHeader.SizeOfBitMap > 1 )
  {
    Buffer = BitMapHeader.Buffer;
    v1 = BitMapHeader.SizeOfBitMap - 1;
    v2 = *BitMapHeader.Buffer;
    if ( (unsigned int)v1 < 0x20 )
    {
      if ( ((0xFFFFFFFF >> (32 - LOBYTE(BitMapHeader.SizeOfBitMap))) & v2) == 0 )
      {
        goto LABEL_17;
      }
    }
    else if ( !v2 )
    {
      while ( 1 )
      {
        v3 = *++Buffer;
        if ( Buffer == &BitMapHeader.Buffer[v1 >> 5] )
        {
          break;
        }
        if ( v3 )
        {
          goto LABEL_11;
        }
      }
      if ( ((0xFFFFFFFF >> -LOBYTE(BitMapHeader.SizeOfBitMap)) & v3) == 0 )
      {
        goto LABEL_17;
      }
    }
LABEL_11:
    if ( !_InterlockedCompareExchange16(&word_140EF94B0, 1, 0) )
    {
      stru_140EF9490.Parameter = 0LL;
      stru_140EF9490.WorkerRoutine = (void (__fastcall *)(void *))MiLogPinDriverAddressesWorker;
      stru_140EF9490.List.Flink = 0LL;
      ExQueueWorkItem(&stru_140EF9490, DelayedWorkQueue);
    }
    return;
  }
  if ( BitMapHeader.SizeOfBitMap != 1 || _bittest((const signed __int32 *)BitMapHeader.Buffer, 0) )
  {
    goto LABEL_11;
  }
LABEL_17:
  for ( i = 0; i < 2; ++i )
  {
    for ( j = 0; j < 2; ++j )
    {
      for ( k = 0; k < 2; ++k )
      {
        v7 = 16 * (j + 2LL * i);
        if ( *(_DWORD *)((char *)&unk_140EF9450 + 8 * k + v7) != *(_DWORD *)((char *)&unk_140EF9454 + 8 * k + v7) )
        {
          goto LABEL_11;
        }
      }
    }
  }
}
