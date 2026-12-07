/*
 * XREFs of KdSetDbgPrintBufferSize
 * Callers:
 *     MiInitSystem
 *     NtSystemDebugControl
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memmove
 *     memset_0
 */

__int64 __fastcall KdSetDbgPrintBufferSize(SIZE_T NumberOfBytes)
{
  unsigned int v1; // ebp
  _BYTE *Pool2; // rsi
  signed __int64 v4; // r11
  unsigned __int8 CurrentIrql; // r15
  size_t v6; // rdi
  PVOID v7; // r14
  size_t v8; // rbx
  size_t v9; // rcx
  size_t v10; // rax
  size_t v11; // rcx

  v1 = NumberOfBytes;
  if ( KdPitchDebugger )
  {
    return 3221226324LL;
  }
  if ( (unsigned int)NumberOfBytes > 0x1000000 )
  {
    return 3221225711LL;
  }
  if ( (unsigned int)NumberOfBytes <= 0x1000 )
  {
    v1 = 4096;
    Pool2 = &KdPrintDefaultCircularBuffer;
  }
  else
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'bPdK');
    if ( !Pool2 )
    {
      return 3221225495LL;
    }
  }
  v4 = 1LL;
  while ( 1 )
  {
    if ( KdpPrintSpinLock )
    {
      goto LABEL_19;
    }
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    if ( !_InterlockedCompareExchange64(&KdpPrintSpinLock, v4, 0LL) )
    {
      break;
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      v4 = 1LL;
    }
    __writecr8(CurrentIrql);
LABEL_19:
    _mm_pause();
  }
  v6 = 0LL;
  v7 = KdPrintCircularBuffer;
  qword_140E66818 = (__int64)KeGetCurrentPrcb();
  if ( v1 > (unsigned __int64)(unsigned int)KdPrintBufferSize )
  {
    if ( KdPrintWritePointer - (_UNKNOWN *)KdPrintCircularBuffer >= (unsigned __int64)(unsigned int)KdPrintBufferSize )
    {
      KdPrintRolloverCount = 0;
    }
    v8 = (KdPrintWritePointer - (_UNKNOWN *)KdPrintCircularBuffer) & -(__int64)(KdPrintWritePointer
                                                                              - (_UNKNOWN *)KdPrintCircularBuffer < (unsigned __int64)(unsigned int)KdPrintBufferSize);
    if ( KdPrintRolloverCount )
    {
      v6 = (unsigned int)KdPrintBufferSize - v8;
      memmove(Pool2, (char *)KdPrintCircularBuffer + v8, v6);
    }
    memmove(&Pool2[v6], v7, v8);
    v6 += v8;
    if ( KdPrintRolloverCount )
    {
      v9 = 0LL;
      if ( *Pool2 )
      {
        do
        {
          if ( v9 >= v6 )
          {
            break;
          }
          v10 = v9++;
        }
        while ( Pool2[v10 + 1] );
      }
      v11 = v9 + 1;
      if ( v11 < v6 )
      {
        v6 -= v11;
        memmove(Pool2, &Pool2[v11], v6);
      }
    }
  }
  memset_0(&Pool2[v6], 0, v1 - v6);
  ++KdPrintBufferChanges;
  KdPrintCircularBuffer = Pool2;
  KdPrintBufferSize = v1;
  KdPrintWritePointer = &Pool2[v6];
  KdPrintRolloverCount = 0;
  qword_140E66818 = 0LL;
  _InterlockedExchange((volatile __int32 *)&KdpPrintSpinLock, 0);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  if ( v7 && v7 != &KdPrintDefaultCircularBuffer )
  {
    ExFreePoolWithTag(v7, 0);
  }
  return 0LL;
}
