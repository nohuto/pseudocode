/*
 * XREFs of RtlWaitOnAddress
 * Callers:
 *     <none>
 * Callees:
 *     NtWaitForAlertByThreadId
 *     RtlpOptimizeWaitOnAddressWaitList
 *     RtlpWaitOnAddressRemoveWaitBlock
 */

NTSTATUS RtlWaitOnAddress(volatile void *Address, PVOID CompareAddress, SIZE_T AddressSize, PLARGE_INTEGER Timeout)
{
  struct _TEB *v8; // rcx
  __int64 v9; // rsi
  _PEB *ProcessEnvironmentBlock; // rdx
  __int64 WaitOnAddressHashTable; // rbp
  char *v12; // r10
  signed __int64 i; // rcx
  PVOID *p_Addressa; // rdx
  unsigned __int64 v15; // r9
  signed __int64 v16; // rax
  SIZE_T v17; // rbx
  SIZE_T v18; // rbx
  SIZE_T v19; // rbx
  NTSTATUS result; // eax
  bool v22; // zf
  unsigned __int64 v23; // r9
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rax
  int j; // edx
  PVOID v28; // rdi
  NTSTATUS v29; // ebx
  NTSTATUS v30; // ebx
  PVOID Addressa; // [rsp+20h] [rbp-48h] BYREF
  void *UniqueThread; // [rsp+28h] [rbp-40h]
  unsigned __int64 v33; // [rsp+30h] [rbp-38h]
  __int64 v34; // [rsp+38h] [rbp-30h]
  PVOID *v35; // [rsp+40h] [rbp-28h]
  __int32 v36[2]; // [rsp+48h] [rbp-20h] BYREF

  UniqueThread = 0LL;
  v36[1] = 0;
  if ( AddressSize - 1 > 7 || ((AddressSize - 1) & AddressSize) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Addressa = (PVOID)Address;
  v36[0] = 1;
  v34 = 0LL;
  v33 = 0LL;
  v35 = 0LL;
  v8 = NtCurrentTeb();
  v9 = (unsigned int)RtlpWaitOnAddressSpinCycleCount;
  UniqueThread = v8->ClientId.UniqueThread;
  ProcessEnvironmentBlock = v8->ProcessEnvironmentBlock;
  WaitOnAddressHashTable = (__int64)ProcessEnvironmentBlock->WaitOnAddressHashTable;
  v12 = (char *)ProcessEnvironmentBlock + 8 * (((unsigned __int64)Address >> 5) & 0x7F);
  for ( i = *((_QWORD *)v12 + 116); ; i = v16 )
  {
    p_Addressa = &Addressa;
    v15 = i ^ ((unsigned __int64)&Addressa ^ i) & 0xFFFFFFFFFFFFFFFCuLL;
    v33 = i & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (i & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
    {
      p_Addressa = 0LL;
    }
    v35 = p_Addressa;
    if ( (i & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
    {
      v15 = i ^ ((unsigned __int64)&Addressa ^ i) & 0xFFFFFFFFFFFFFFFCuLL | 2;
    }
    v16 = _InterlockedCompareExchange64((volatile signed __int64 *)v12 + 116, v15, i);
    if ( i == v16 )
    {
      break;
    }
  }
  if ( (((unsigned __int8)v15 ^ (unsigned __int8)i) & 2) != 0 )
  {
    RtlpOptimizeWaitOnAddressWaitList((volatile signed __int64 *)v12 + 116, (__int64)p_Addressa);
  }
  v17 = AddressSize - 1;
  if ( v17 )
  {
    v18 = v17 - 1;
    if ( v18 )
    {
      v19 = v18 - 2;
      if ( v19 )
      {
        if ( v19 != 4 )
        {
          goto LABEL_40;
        }
        v22 = *(_QWORD *)Address == *(_QWORD *)CompareAddress;
      }
      else
      {
        v22 = *(_DWORD *)Address == *(_DWORD *)CompareAddress;
      }
      if ( !v22 )
      {
        goto LABEL_40;
      }
    }
    else if ( *(_WORD *)Address != *(_WORD *)CompareAddress )
    {
LABEL_40:
      RtlpWaitOnAddressRemoveWaitBlock(WaitOnAddressHashTable, (__int64)&Addressa);
      return 0;
    }
  }
  else if ( *(_BYTE *)Address != *(_BYTE *)CompareAddress )
  {
    goto LABEL_40;
  }
  if ( SharedUserData.UnparkedProcessorCount > 1u )
  {
    if ( SharedUserData.ProcessorFeatures[35] )
    {
      v23 = __rdtsc();
      v24 = v23 + v9;
      while ( 1 )
      {
        __asm { monitorx rax, rcx, rdx }
        if ( (v36[0] & 1) == 0 )
        {
          break;
        }
        v25 = v23;
        v26 = __rdtsc();
        v23 = v26;
        if ( v26 < v25 || v26 >= v24 )
        {
          break;
        }
        __asm { mwaitx  rax, rcx, rbx }
      }
    }
    else
    {
      for ( j = 0; (v36[0] & 1) != 0 && j != (unsigned int)v9 / SharedUserData.CyclesPerYield; ++j )
      {
        _mm_pause();
      }
    }
  }
  if ( !_interlockedbittestandreset(v36, 0) )
  {
    return 0;
  }
  v28 = Addressa;
  v29 = NtWaitForAlertByThreadId(Addressa, Timeout);
  if ( v29 != STATUS_TIMEOUT )
  {
    goto LABEL_33;
  }
  if ( _InterlockedExchange(v36, 4) != 2 )
  {
    RtlpWaitOnAddressRemoveWaitBlock(WaitOnAddressHashTable, (__int64)&Addressa);
LABEL_33:
    result = 0;
    if ( v29 != STATUS_ALERTED )
    {
      return v29;
    }
    return result;
  }
  v30 = NtWaitForAlertByThreadId(v28, 0LL);
  result = 0;
  if ( v30 != STATUS_ALERTED )
  {
    return v30;
  }
  return result;
}
