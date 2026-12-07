/*
 * XREFs of LdrpAllocateModuleEntry
 * Callers:
 *     LdrpAllocatePlaceHolder
 *     LdrpFindOrPrepareLoadingModule
 *     LdrpInitializeNtdllDataTableEntry
 *     LdrpInitializeProcess
 * Callees:
 *     RtlAddRefActivationContext
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlGetActiveActivationContext
 */

char *__fastcall LdrpAllocateModuleEntry(__int64 a1)
{
  char *Heap_0; // rbx
  _QWORD *v4; // rax
  _QWORD *v5; // rdi
  int v6; // esi
  __int64 v7; // rbp
  _ACTIVATION_CONTEXT *v8; // rbp
  bool v9; // zf

  Heap_0 = (char *)RtlAllocateHeap_0(LdrpHeap, (NtdllBaseTag + 0x40000) | 8, 0x138uLL);
  if ( Heap_0 )
  {
    v4 = RtlAllocateHeap_0(LdrpHeap, (NtdllBaseTag + 0x40000) | 8, 0x50uLL);
    v5 = v4;
    if ( v4 )
    {
      v6 = 0;
      *((_QWORD *)Heap_0 + 19) = v4;
      if ( a1 )
      {
        *((_QWORD *)Heap_0 + 22) = a1;
        *((_DWORD *)Heap_0 + 68) = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 24LL);
        v6 = *(_DWORD *)(a1 + 32);
        *(_QWORD *)(a1 + 56) = Heap_0;
        v7 = *(_QWORD *)(a1 + 48);
        if ( v7 )
        {
          v8 = *(_ACTIVATION_CONTEXT **)(v7 + 136);
          if ( v8 )
          {
            RtlAddRefActivationContext(v8);
            *((_QWORD *)Heap_0 + 17) = v8;
          }
        }
        else
        {
          RtlGetActiveActivationContext((PACTIVATION_CONTEXT)(Heap_0 + 136));
          *((_DWORD *)Heap_0 + 67) = 4;
        }
      }
      v9 = LdrInitState == 1;
      *((_QWORD *)Heap_0 + 15) = Heap_0 + 112;
      *((_QWORD *)Heap_0 + 14) = Heap_0 + 112;
      *((_QWORD *)Heap_0 + 20) = v5;
      *((_QWORD *)Heap_0 + 21) = v5;
      *v5 = Heap_0 + 160;
      v5[1] = Heap_0 + 160;
      *((_QWORD *)Heap_0 + 18) = 0LL;
      *((_DWORD *)v5 + 6) = 1;
      *((_DWORD *)Heap_0 + 69) = 2;
      if ( v9 && LdrpDllNotificationLock.OwningThread != NtCurrentTeb()->ClientId.UniqueThread )
      {
        *((_DWORD *)Heap_0 + 26) |= 0x20u;
      }
      if ( (v6 & 4) != 0 )
      {
        *((_DWORD *)Heap_0 + 26) |= 0x10000000u;
      }
      if ( (v6 & 0x40) == 0 )
      {
        *((_DWORD *)Heap_0 + 26) |= 4u;
      }
      if ( (v6 & 0x8000000) != 0 )
      {
        *((_DWORD *)Heap_0 + 26) |= 0x4000000u;
      }
      *((_WORD *)Heap_0 + 54) = 6;
    }
    else
    {
      RtlFreeHeap_0(LdrpHeap, 0, Heap_0);
      return 0LL;
    }
  }
  return Heap_0;
}
