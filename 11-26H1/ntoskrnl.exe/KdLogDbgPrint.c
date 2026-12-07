/*
 * XREFs of KdLogDbgPrint
 * Callers:
 *     KdpPrint
 *     KdpPrompt
 * Callees:
 *     KdpCopyMemoryChunks
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 */

struct _KPRCB *__fastcall KdLogDbgPrint(unsigned __int16 *a1)
{
  struct _KPRCB *result; // rax
  unsigned __int8 CurrentIrql; // bp
  __int64 v4; // rdx
  unsigned int v5; // ebx
  signed __int64 v6; // rax
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rsi
  unsigned int v10; // ebx
  char *v11; // rcx
  unsigned int v12; // edi
  unsigned int v13; // [rsp+58h] [rbp+10h] BYREF

  result = KeGetCurrentPrcb();
  v13 = 0;
  if ( (struct _KPRCB *)qword_140E66818 == result )
  {
    _InterlockedIncrement(&KdPrintSkippedCount);
    return result;
  }
  _InterlockedIncrement((_DWORD *)&KdpPrintSpinLock + 1);
  while ( (_DWORD)KdpPrintSpinLock )
  {
    _mm_pause();
  }
  CurrentIrql = KeGetCurrentIrql();
  v4 = 15LL;
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  if ( KdPrintCircularBuffer )
  {
    v5 = (unsigned int)KdPrintBufferSize >> 3;
    if ( (unsigned int)KdPrintBufferSize >> 3 > 0x200 )
    {
      v5 = 512;
    }
    if ( *a1 <= v5 )
    {
      v5 = *a1;
    }
    else
    {
      _InterlockedIncrement(&KdPrintTruncatedCount);
    }
    v6 = _InterlockedCompareExchange64((volatile signed __int64 *)&KdPrintWritePointer, 0LL, 0LL);
    do
    {
      v7 = v5 + v6;
      v8 = v7 - (unsigned int)KdPrintBufferSize;
      v9 = v6;
      if ( v7 < (unsigned __int64)KdPrintCircularBuffer + (unsigned int)KdPrintBufferSize )
      {
        v8 = v5 + v6;
      }
      v6 = _InterlockedCompareExchange64((volatile signed __int64 *)&KdPrintWritePointer, v8, v6);
    }
    while ( v6 != v9 );
    if ( v8 < v9 )
    {
      _InterlockedIncrement(&KdPrintRolloverCount);
    }
    if ( v7 > (unsigned __int64)KdPrintCircularBuffer + (unsigned int)KdPrintBufferSize )
    {
      v12 = (_DWORD)KdPrintCircularBuffer - v9 + KdPrintBufferSize;
      KdpCopyMemoryChunks(*((_QWORD *)a1 + 1), v9, v12, 0, 4, &v13);
      if ( v13 < v12 )
      {
        memset_0((void *)(v9 + v13), 0, v12 - v13);
      }
      v10 = v5 - v12;
      if ( v13 != v12 )
      {
        v11 = (char *)KdPrintCircularBuffer;
        goto LABEL_31;
      }
      KdpCopyMemoryChunks(*((_QWORD *)a1 + 1) + v12, (__int64)KdPrintCircularBuffer, v10, 0, 4, &v13);
      if ( v13 < v10 )
      {
        v10 -= v13;
        v11 = (char *)KdPrintCircularBuffer + v13;
        goto LABEL_31;
      }
    }
    else
    {
      KdpCopyMemoryChunks(*((_QWORD *)a1 + 1), v9, v5, 0, 4, &v13);
      if ( v13 < v5 )
      {
        v10 = v5 - v13;
        v11 = (char *)(v9 + v13);
LABEL_31:
        memset_0(v11, 0, v10);
      }
    }
  }
  _InterlockedDecrement((_DWORD *)&KdpPrintSpinLock + 1);
  if ( KiIrqlFlags )
  {
    LOBYTE(v4) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v4);
  }
  result = (struct _KPRCB *)CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
