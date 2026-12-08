/*
 * XREFs of RtlpWalkFrameChain
 * Callers:
 *     RtlWalkFrameChain
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlpCaptureContextForStackWalk
 *     RtlpGetStackLimits
 *     RtlpLookupFunctionEntryForStackWalks
 *     RtlpVirtualUnwindForStackWalk
 *     ZwQueryVirtualMemory
 */

__int64 __fastcall RtlpWalkFrameChain(__int64 a1, unsigned int a2, int a3, unsigned int a4, unsigned __int64 a5)
{
  void (*v8)(void); // r14
  unsigned int v9; // ebx
  char v10; // al
  __int64 UnwindInfoAddress; // rcx
  const struct _IMAGE_RUNTIME_FUNCTION_ENTRY *v12; // rsi
  NTSTATUS VirtualMemory; // eax
  __int64 v14; // rdi
  unsigned __int64 v16; // [rsp+68h] [rbp-E0h] BYREF
  unsigned __int64 v17; // [rsp+70h] [rbp-D8h] BYREF
  __int128 v18; // [rsp+78h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+88h] [rbp-C0h]
  PVOID BaseAddress; // [rsp+90h] [rbp-B8h] BYREF
  unsigned __int64 v21; // [rsp+98h] [rbp-B0h]
  __int64 v22; // [rsp+D0h] [rbp-78h]
  _OWORD MemoryInformation[2]; // [rsp+E8h] [rbp-60h] BYREF
  __int128 v24; // [rsp+108h] [rbp-40h]
  int v25; // [rsp+160h] [rbp+18h] BYREF

  v25 = a3;
  memset_thunk_772440563353939046(&BaseAddress, 0, 0x50uLL);
  v17 = 0LL;
  a5 = 0LL;
  v16 = 0LL;
  LOBYTE(v25) = 0;
  memset(MemoryInformation, 0, sizeof(MemoryInformation));
  v24 = 0LL;
  v8 = RtlRaiseExceptionForReturnAddressHijack;
  if ( ((LdrSystemDllInitBlock.MitigationOptionsMap.Map[1] >> 60) & 3) != 1 )
  {
    v8 = 0LL;
  }
  RtlpCaptureContextForStackWalk((char **)&BaseAddress, v8 != 0LL);
  LOBYTE(v25) = 0;
  if ( !RtlpGetStackLimits(&v16, (void **)&a5) )
  {
    return 0LL;
  }
  v9 = 0;
  v18 = xmmword_1801DD450;
  v19 = qword_1801DD460;
  do
  {
    if ( (v21 & 7) != 0 )
    {
      break;
    }
    if ( v21 < v16 || (v10 = 1, v21 >= a5) )
    {
      v10 = 0;
    }
    if ( !v10 )
    {
      break;
    }
    v12 = (const struct _IMAGE_RUNTIME_FUNCTION_ENTRY *)RtlpLookupFunctionEntryForStackWalks(
                                                          (char *)BaseAddress,
                                                          (__int64)&v18);
    if ( v12 )
    {
      VirtualMemory = 0;
      UnwindInfoAddress = v12->UnwindInfoAddress;
      v14 = *((_QWORD *)&v18 + 1);
      if ( !*(_WORD *)(UnwindInfoAddress + *((_QWORD *)&v18 + 1) + 1)
        && (*(_BYTE *)(UnwindInfoAddress + *((_QWORD *)&v18 + 1)) & 0x20) == 0 )
      {
        VirtualMemory = ZwQueryVirtualMemory(
                          (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                          BaseAddress,
                          MemoryBasicInformation,
                          MemoryInformation,
                          0x30uLL,
                          0LL);
        if ( VirtualMemory < 0 )
        {
          return v9;
        }
        UnwindInfoAddress = 3221225473LL;
        if ( (BYTE4(v24) & 0x40) != 0 )
        {
          VirtualMemory = STATUS_UNSUCCESSFUL;
        }
      }
      if ( VirtualMemory < 0 )
      {
        return v9;
      }
    }
    else
    {
      v14 = *((_QWORD *)&v18 + 1);
      if ( !*((_QWORD *)&v18 + 1) )
      {
        return v9;
      }
    }
    if ( (int)RtlpVirtualUnwindForStackWalk(
                UnwindInfoAddress,
                v14,
                (__int64)BaseAddress,
                v12,
                (__int64 *)&BaseAddress,
                (char *)&v25,
                &v17,
                (__int64)&v16,
                (__int64)&a5) < 0 )
    {
      break;
    }
    if ( v9 && v8 && BaseAddress == v8 )
    {
      BaseAddress = *(PVOID *)(v22 - 8);
    }
    if ( !BaseAddress )
    {
      break;
    }
    if ( v9 >= a4 )
    {
      *(_QWORD *)(a1 + 8LL * (v9 - a4)) = BaseAddress;
    }
    ++v9;
  }
  while ( v9 < a2 );
  return v9;
}
