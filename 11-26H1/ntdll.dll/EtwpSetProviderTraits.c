/*
 * XREFs of EtwpSetProviderTraits
 * Callers:
 *     EtwEventSetInformation
 * Callees:
 *     __security_check_cookie
 *     EtwpUpdateEnableInfoAndCallback
 *     memset$thunk$772440563353939046
 *     NtTraceControl
 *     ProviderHandleLookup
 *     RtlAcquireSRWLockExclusive
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlNtStatusToDosError
 *     RtlReleaseSRWLockExclusive
 *     RtlSetLastWin32Error
 */

__int64 __fastcall EtwpSetProviderTraits(__int64 a1, __int64 a2, __int16 a3)
{
  ULONG OutputBufferLength; // ebp
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdi
  unsigned __int32 v10; // ebx
  __int64 v11; // rax
  _BYTE *Heap_0; // rsi
  int v13; // r15d
  NTSTATUS v14; // eax
  NTSTATUS v15; // ebx
  ULONG ReturnLength; // [rsp+30h] [rbp-D8h] BYREF
  __int128 InputBuffer; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-C0h]
  _BYTE OutputBuffer[120]; // [rsp+50h] [rbp-B8h] BYREF

  OutputBufferLength = 120;
  memset_thunk_772440563353939046(OutputBuffer, 0, 0x78uLL);
  v19 = 0LL;
  ReturnLength = 0;
  InputBuffer = 0LL;
  v8 = ProviderHandleLookup(v7, a1);
  v9 = v8;
  if ( !v8 || WORD2(a1) != *(_WORD *)(v8 + 84) )
  {
    v10 = 6;
LABEL_14:
    RtlSetLastWin32Error(v10);
    return v10;
  }
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v8 + 64));
  *(_DWORD *)(v9 + 80) = NtCurrentTeb()->ClientId.UniqueThread;
  memset_thunk_772440563353939046(OutputBuffer, 0, 0x78uLL);
  v11 = *(_QWORD *)(v9 + 88);
  Heap_0 = OutputBuffer;
  *((_QWORD *)&InputBuffer + 1) = a2;
  v13 = 0;
  *(_QWORD *)&InputBuffer = v11;
  LOWORD(v19) = a3;
  while ( 1 )
  {
    v14 = NtTraceControl(EtwSetProviderTraitsCode, &InputBuffer, 0x18u, Heap_0, OutputBufferLength, &ReturnLength);
    v15 = v14;
    if ( v14 != STATUS_BUFFER_TOO_SMALL )
    {
      break;
    }
    if ( Heap_0 != OutputBuffer )
    {
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
    }
    Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, ReturnLength);
    if ( !Heap_0 )
    {
      v15 = STATUS_NO_MEMORY;
      goto LABEL_16;
    }
    if ( (unsigned int)++v13 >= 0x10 )
    {
      goto LABEL_16;
    }
    OutputBufferLength = ReturnLength;
  }
  if ( !v14 )
  {
    v10 = 0;
    goto LABEL_8;
  }
LABEL_16:
  v10 = RtlNtStatusToDosError(v15);
  if ( v10 )
  {
    goto LABEL_10;
  }
LABEL_8:
  *(_WORD *)(v9 + 86) |= 0x4000u;
  if ( ReturnLength )
  {
    EtwpUpdateEnableInfoAndCallback(v9, (__int64)Heap_0);
  }
LABEL_10:
  *(_DWORD *)(v9 + 80) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v9 + 64));
  if ( Heap_0 && Heap_0 != OutputBuffer )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
  }
  if ( v10 )
  {
    goto LABEL_14;
  }
  return v10;
}
