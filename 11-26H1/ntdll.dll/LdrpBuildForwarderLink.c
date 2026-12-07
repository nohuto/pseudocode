/*
 * XREFs of LdrpBuildForwarderLink
 * Callers:
 *     LdrpLoadDllInternal
 * Callees:
 *     RtlAllocateHeap_0
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall LdrpBuildForwarderLink(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  _QWORD *SchedulerSharedDataSlot; // r8
  __int64 i; // rax
  __int64 v8; // rdi
  __int64 v9; // rbx
  int v10; // r8d
  _QWORD *v12; // rcx
  char *Heap_0; // rax
  _QWORD *v14; // rdx
  _QWORD *v15; // rdx
  _QWORD *v16; // r8
  int v17; // edx
  _QWORD *v18; // rax

  v2 = 0;
  if ( a1 )
  {
    SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
    if ( SchedulerSharedDataSlot )
    {
      for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
      {
        if ( !SchedulerSharedDataSlot[i] )
        {
          SchedulerSharedDataSlot[i] = &LdrpModuleDatatableLock;
          break;
        }
      }
    }
    if ( _interlockedbittestandset64((volatile signed __int32 *)&LdrpModuleDatatableLock, 0LL) )
    {
      RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)&LdrpModuleDatatableLock, a2);
    }
    v8 = *(_QWORD *)(a1 + 152);
    if ( !*(_DWORD *)(v8 + 24) && (NtCurrentTeb()->SameTebFlags & 0x1000) == 0 )
    {
      v2 = -1073741515;
LABEL_13:
      RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
      return v2;
    }
    v9 = *(_QWORD *)(a2 + 152);
    if ( v8 != v9
      && (*(_DWORD *)(v9 + 56) != 9 || *(_DWORD *)(v9 + 24) != -1 && (*(_DWORD *)(*(_QWORD *)v9 - 56LL) & 0x20) == 0) )
    {
      v12 = *(_QWORD **)(v8 + 40);
      if ( !v12 )
      {
LABEL_18:
        Heap_0 = (char *)RtlAllocateHeap_0(LdrpHeap, NtdllBaseTag + 2359296, 0x20uLL);
        if ( Heap_0 )
        {
          *((_DWORD *)Heap_0 + 6) |= 1u;
          v14 = *(_QWORD **)(v8 + 40);
          if ( v14 )
          {
            *(_QWORD *)Heap_0 = *v14;
            *v14 = Heap_0;
          }
          else
          {
            *(_QWORD *)Heap_0 = Heap_0;
          }
          *(_QWORD *)(v8 + 40) = Heap_0;
          v15 = Heap_0 + 16;
          *((_QWORD *)Heap_0 + 1) = v9;
          v16 = *(_QWORD **)(v9 + 48);
          if ( v16 )
          {
            *v15 = *v16;
            *v16 = v15;
          }
          else
          {
            *v15 = v15;
          }
          *(_QWORD *)(v9 + 48) = v15;
          v17 = *((_DWORD *)Heap_0 + 6);
          *((_QWORD *)Heap_0 + 3) = v8;
          if ( (v17 & 1) != 0 )
          {
            *((_DWORD *)Heap_0 + 6) = v8 ^ ((unsigned __int8)v17 ^ (unsigned __int8)v8) & 1;
          }
        }
        else
        {
          v2 = -1073741801;
        }
        goto LABEL_13;
      }
      v18 = *(_QWORD **)(v8 + 40);
      while ( 1 )
      {
        v18 = (_QWORD *)*v18;
        if ( v18[1] == v9 )
        {
          break;
        }
        if ( v18 == v12 )
        {
          goto LABEL_18;
        }
      }
    }
    v10 = *(_DWORD *)(v9 + 24);
    if ( (unsigned int)(v10 - 2) <= 0xFFFFFFFC )
    {
      *(_DWORD *)(v9 + 24) = v10 - 1;
    }
    goto LABEL_13;
  }
  return v2;
}
