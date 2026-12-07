/*
 * XREFs of IopIoRingDispatchRegisterBuffers
 * Callers:
 *     IopProcessIoRingEntry
 * Callees:
 *     ExAllocatePool2
 *     IopCompleteIoRingEntry
 *     IopExceptionFilter
 *     IopIoRingCleanupRegBufferArray
 *     IopMcCreateBufferEntry
 *     IopMcWaitAndCleanupBufferEntry
 *     memmove
 *     memset_0
 *     ProbeForRead
 *     ProbeForWrite
 */

void __fastcall IopIoRingDispatchRegisterBuffers(__int64 a1, __int64 a2)
{
  char PreviousMode; // r8
  __int64 i; // r14
  char *Pool2; // rsi
  char *v6; // r12
  __int64 v7; // r15
  volatile void *v8; // r9
  signed int BufferEntry; // ebx
  _KPROCESS *Process; // rax
  __int16 v11; // ax
  bool v13; // cl
  unsigned int v14; // edx
  unsigned __int64 v15; // rax
  unsigned int v16; // edx
  __int64 v17; // rax
  size_t v18; // rbx
  volatile void *v19; // r9
  unsigned int v20; // ebx
  __int64 v21; // rcx
  ULONG_PTR *v22; // rax
  unsigned int v23; // [rsp+20h] [rbp-88h]
  ULONG_PTR *v24; // [rsp+28h] [rbp-80h]
  __int64 v25; // [rsp+50h] [rbp-58h]
  __int128 v26; // [rsp+58h] [rbp-50h] BYREF
  bool v28; // [rsp+C0h] [rbp+18h]
  char v29; // [rsp+C8h] [rbp+20h]

  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v29 = PreviousMode;
  LODWORD(i) = 0;
  Pool2 = 0LL;
  v23 = *(_DWORD *)(a1 + 176);
  v6 = *(char **)(a1 + 184);
  *(_DWORD *)(a1 + 176) = 0;
  *(_QWORD *)(a1 + 184) = 0LL;
  if ( (*(_DWORD *)(a2 + 4) & 0xFFFFFFFE) != 0 || *(_DWORD *)(a2 + 16) || *(_DWORD *)(a2 + 20) )
  {
    LODWORD(v7) = 0;
    BufferEntry = -1069154303;
    goto LABEL_48;
  }
  v7 = *(unsigned int *)(a2 + 28);
  v8 = *(volatile void **)(a2 + 32);
  *(_QWORD *)&v26 = v8;
  if ( !(_DWORD)v7 )
  {
    BufferEntry = v8 != 0LL ? 0xC000000D : 0;
    goto LABEL_48;
  }
  Process = KeGetCurrentThread()->ApcState.Process;
  v13 = 0;
  if ( Process[1].ReadyTime )
  {
    v11 = WORD2(Process[3].PerProcessorCycleTimes);
    if ( v11 == 332 || v11 == 452 )
    {
      v13 = 1;
    }
  }
  v28 = v13;
  if ( PreviousMode )
  {
    v14 = -1;
    if ( v13 )
    {
      v15 = 8 * v7;
    }
    else
    {
      v15 = 16 * v7;
    }
    if ( v15 <= 0xFFFFFFFF )
    {
      v14 = v15;
    }
    BufferEntry = v15 > 0xFFFFFFFF ? 0xC0000095 : 0;
    if ( v15 > 0xFFFFFFFF )
    {
      goto LABEL_48;
    }
    ProbeForRead(v8, v14, 1u);
  }
  v16 = v23;
  if ( (_DWORD)v7 == v23 )
  {
    Pool2 = v6;
    v6 = 0LL;
  }
  else
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, 8 * v7, 'BRrI');
    if ( !Pool2 )
    {
      BufferEntry = -1073741670;
      goto LABEL_48;
    }
    v17 = (unsigned int)v7;
    if ( (unsigned int)v7 >= v23 )
    {
      v17 = v23;
    }
    v18 = 8 * v17;
    memmove(Pool2, v6, 8 * v17);
    memset_0(v6, 0, v18);
    v16 = v23;
  }
  for ( i = 0LL; (unsigned int)i < (unsigned int)v7; i = (unsigned int)(i + 1) )
  {
    if ( v28 )
    {
      v19 = (volatile void *)*(unsigned int *)(v26 + 8 * i);
      v25 = (__int64)v19;
      v20 = *(_DWORD *)(v26 + 8 * i + 4);
    }
    else
    {
      v19 = *(volatile void **)(v26 + 16LL * (unsigned int)i);
      v25 = (__int64)v19;
      v20 = *(_DWORD *)(v26 + 16LL * (unsigned int)i + 8);
    }
    if ( (unsigned int)i < v16 )
    {
      v21 = *(_QWORD *)&Pool2[8 * i];
      if ( v21 )
      {
        if ( *(volatile void **)(v21 + 32) == v19 && *(_DWORD *)(v21 + 40) == v20 )
        {
          continue;
        }
      }
    }
    if ( v29 )
    {
      ProbeForWrite(v19, v20, 1u);
    }
    v22 = (ULONG_PTR *)&Pool2[8 * i];
    v24 = v22;
    if ( *v22 )
    {
      IopMcWaitAndCleanupBufferEntry(*v22);
      v22 = v24;
      *v24 = 0LL;
    }
    if ( v20 )
    {
      BufferEntry = IopMcCreateBufferEntry(v25, v20, v29, v22);
      if ( BufferEntry < 0 )
      {
        goto LABEL_48;
      }
    }
    v16 = v23;
  }
  *(_DWORD *)(a1 + 176) = i;
  *(_QWORD *)(a1 + 184) = Pool2;
  Pool2 = 0LL;
  BufferEntry = 0;
LABEL_48:
  if ( Pool2 )
  {
    IopIoRingCleanupRegBufferArray(v7, Pool2);
  }
  if ( v6 )
  {
    IopIoRingCleanupRegBufferArray(v23, v6);
  }
  *((_QWORD *)&v26 + 1) = (unsigned int)i;
  *(_QWORD *)&v26 = (unsigned int)BufferEntry;
  IopCompleteIoRingEntry(a1, *(_QWORD *)(a2 + 8), &v26, 0);
}
