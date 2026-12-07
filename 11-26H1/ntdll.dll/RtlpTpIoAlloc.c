/*
 * XREFs of RtlpTpIoAlloc
 * Callers:
 *     RtlpTpIoLookup
 * Callees:
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     TpBindFileToDirect
 *     TpDereferenceGlobalPool
 *     TppGetCurrentThreadNumaNode
 *     TppPoolpReferenceGlobalPool
 */

__int64 __fastcall RtlpTpIoAlloc(_QWORD *a1, __int64 a2, void *a3)
{
  char *Heap_0; // rbx
  int v7; // edi
  volatile signed __int32 *v8; // rcx
  _DWORD *v9; // rsi
  char *v10; // r14
  volatile signed __int32 *v11; // rcx
  volatile signed __int32 *v13; // [rsp+88h] [rbp+20h] BYREF

  v13 = 0LL;
  Heap_0 = (char *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0xB8uLL);
  if ( Heap_0 )
  {
    v7 = TppPoolpReferenceGlobalPool((volatile signed __int32 **)&TppPoolpGlobalPool, &TppPoolpGlobalPoolLock, &v13);
    if ( v7 >= 0 )
    {
      *(_QWORD *)Heap_0 = a2;
      v8 = v13;
      *((_QWORD *)Heap_0 + 8) = RtlpTpIoCallback;
      v9 = Heap_0 + 72;
      v10 = Heap_0 + 76;
      if ( v8 )
      {
        TppGetCurrentThreadNumaNode((__int64)v8, (int *)Heap_0 + 18, Heap_0 + 76, 0LL);
      }
      else
      {
        *v9 = 0;
        *v10 = 0;
      }
      *((_QWORD *)Heap_0 + 5) = 0LL;
      *((_QWORD *)Heap_0 + 7) = Heap_0 + 48;
      *((_QWORD *)Heap_0 + 6) = Heap_0 + 48;
      *((_QWORD *)Heap_0 + 1) = TppDirectTaskVFuncs;
      *((_DWORD *)Heap_0 + 4) = *v9;
      Heap_0[20] = *v10;
      v11 = v13;
      *((_QWORD *)Heap_0 + 10) = v13;
      v7 = TpBindFileToDirect(a3, (__int64)(Heap_0 + 8), (__int64)v11);
      if ( v7 >= 0 )
      {
        ++*((_DWORD *)Heap_0 + 22);
        *((_QWORD *)Heap_0 + 12) = Heap_0 + 96;
        *((_QWORD *)Heap_0 + 13) = 0LL;
        *((_QWORD *)Heap_0 + 14) = 0LL;
        *a1 = Heap_0;
        v7 = 0;
      }
    }
  }
  else
  {
    v7 = -1073741801;
  }
  if ( v7 < 0 )
  {
    if ( v13 )
    {
      TpDereferenceGlobalPool((__int64)v13);
    }
    if ( Heap_0 )
    {
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
    }
  }
  return (unsigned int)v7;
}
