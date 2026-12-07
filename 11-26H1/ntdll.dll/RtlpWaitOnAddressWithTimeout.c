/*
 * XREFs of RtlpWaitOnAddressWithTimeout
 * Callers:
 *     RtlpWaitOnAddressRemoveWaitBlock
 * Callees:
 *     NtWaitForAlertByThreadId
 *     RtlpWaitOnAddressRemoveWaitBlock
 */

__int64 __fastcall RtlpWaitOnAddressWithTimeout(
        __int64 a1,
        __int64 a2,
        LARGE_INTEGER *a3,
        unsigned int a4,
        PVOID Address)
{
  volatile signed __int32 *v5; // rsi
  unsigned __int64 v9; // r10
  unsigned __int64 v10; // r8
  __int64 result; // rax
  int i; // ecx
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rax
  void *v15; // rbx
  unsigned __int32 v16; // ebp

  v5 = (volatile signed __int32 *)(a2 + 40);
  if ( SharedUserData.UnparkedProcessorCount > 1u )
  {
    if ( a2 == -40 || !SharedUserData.ProcessorFeatures[35] )
    {
      for ( i = 0; (*(_DWORD *)(a2 + 40) & 1) != 0 && i != a4 / SharedUserData.CyclesPerYield; ++i )
      {
        _mm_pause();
      }
    }
    else
    {
      v9 = __rdtsc();
      v10 = v9 + a4;
      while ( 1 )
      {
        __asm { monitorx rax, rcx, rdx }
        if ( (*(_DWORD *)(a2 + 40) & 1) == 0 )
        {
          break;
        }
        v13 = v9;
        v14 = __rdtsc();
        v9 = v14;
        if ( v14 < v13 || v14 >= v10 )
        {
          break;
        }
        __asm { mwaitx  rax, rcx, rbx }
      }
    }
  }
  if ( !_interlockedbittestandreset(v5, 0) )
  {
    return 0LL;
  }
  v15 = Address;
  if ( !Address )
  {
    v15 = *(void **)a2;
  }
  v16 = NtWaitForAlertByThreadId(v15, a3);
  if ( v16 == 258 )
  {
    if ( _InterlockedExchange(v5, 4) == 2 )
    {
      v16 = NtWaitForAlertByThreadId(v15, 0LL);
    }
    else
    {
      RtlpWaitOnAddressRemoveWaitBlock(a1, a2);
    }
  }
  result = 0LL;
  if ( v16 != 257 )
  {
    return v16;
  }
  return result;
}
