/*
 * XREFs of MiTryZeroMemory
 * Callers:
 *     MiBackgroundZeroPage
 * Callees:
 *     MiAllocateEngineDescriptor
 *     MiGetZeroingContext
 *     MiPerformTimedMemoryZeroing
 */

__int64 __fastcall MiTryZeroMemory(__int64 a1)
{
  unsigned int v1; // r15d
  __int64 ZeroingContext; // rsi
  __int64 v4; // rax
  __m128i *v5; // rsi
  unsigned __int64 v6; // rbp
  _DWORD *v7; // r14
  volatile signed __int64 *v8; // rdi
  __int64 *EngineDescriptor; // rax

  v1 = 0;
  if ( *(_DWORD *)(a1 + 64) )
  {
    ZeroingContext = a1;
  }
  else
  {
    ZeroingContext = MiGetZeroingContext(a1);
  }
  v4 = *(unsigned int *)(ZeroingContext + 64);
  if ( (_DWORD)v4 )
  {
    v5 = *(__m128i **)(ZeroingContext + 40);
    v6 = MiPageSizes[v4];
  }
  else
  {
    v6 = 512LL;
    v5 = (__m128i *)(*(_QWORD *)(*(_QWORD *)(a1 + 328) + 304LL)
                   + ((unsigned __int64)*(unsigned __int16 *)(a1 + 320) << 21));
  }
  v7 = *(_DWORD **)(a1 + 80);
  v8 = (volatile signed __int64 *)(a1 + 432);
  if ( *v7 )
  {
    EngineDescriptor = 0LL;
  }
  else
  {
    EngineDescriptor = *(__int64 **)(a1 + 424);
    if ( EngineDescriptor )
    {
      goto LABEL_8;
    }
    EngineDescriptor = (__int64 *)MiAllocateEngineDescriptor(*(_QWORD *)(a1 + 80));
    if ( EngineDescriptor )
    {
      *(_QWORD *)(a1 + 424) = EngineDescriptor;
      goto LABEL_8;
    }
    v1 = 1;
  }
  if ( v6 > 0x40 && (v6 & 7) == 0 )
  {
    v8 = (volatile signed __int64 *)(v7 + 38);
  }
LABEL_8:
  MiPerformTimedMemoryZeroing(a1, v8, EngineDescriptor, v5, (LARGE_INTEGER)(v6 << 12), 1);
  return v1;
}
