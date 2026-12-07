/*
 * XREFs of ExpEnumerateNextActiveWorkSubQueue
 * Callers:
 *     ExpQueueWorkItem
 *     ExpTryQueueWorkItem
 *     ExpWorkQueueHealthMetricsMonitorCallback
 *     ExStartStopWorkQueueProvider
 * Callees:
 *     KeIsNodeInitialized
 *     MmGetNextNode
 */

__int64 __fastcall ExpEnumerateNextActiveWorkSubQueue(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdi
  unsigned __int16 *v5; // rax
  unsigned int *v6; // r8
  __int64 v7; // rdx
  unsigned int v8; // edx
  unsigned int NextNode; // eax
  unsigned __int16 v11; // dx
  __int64 v12; // r8
  unsigned int v13; // ecx
  __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rdx

  v4 = 0LL;
  while ( 1 )
  {
    if ( v4 )
    {
      *a2 = v4;
      return 0LL;
    }
    if ( *(_DWORD *)(a1 + 40) >= *(_DWORD *)(*(_QWORD *)(a1 + 24) + 120LL) )
    {
      break;
    }
LABEL_4:
    v5 = *(unsigned __int16 **)(a1 + 24);
    v6 = (unsigned int *)(a1 + 36);
    if ( v5 )
    {
      v7 = *v5;
      if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 16LL) + 8 * v7) + 264LL) >= 2uLL )
      {
        v6 = (unsigned int *)(a1 + 36);
        v14 = 0LL;
        v15 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 8LL)
                        + 8LL
                        * (unsigned int)(*(_DWORD *)(a1 + 36) + ExpMaxSubQueueCount * (*(_DWORD *)(a1 + 8) + 8 * v7)));
        if ( (v15 & 1) == 0 )
        {
          v14 = v15;
        }
        if ( v14 )
        {
          v16 = (*(_DWORD *)(v14 + 712) & 0x3FFF) - 1;
          if ( (*(_DWORD *)(v14 + 712) & 0x4000) == 0 )
          {
            v16 = *(_DWORD *)(v14 + 712) & 0x3FFF;
          }
          if ( v16 >= *(_DWORD *)(v14 + 716) )
          {
            v4 = 0LL;
            v17 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
            v18 = *v6 + ExpMaxSubQueueCount * (*(_DWORD *)(a1 + 8) + 8 * **(unsigned __int16 **)(a1 + 24));
            if ( (*(_QWORD *)(v17 + 8 * v18) & 1) == 0 )
            {
              v4 = *(_QWORD *)(v17 + 8 * v18);
            }
          }
        }
      }
    }
    v8 = (*v6 + 1) % *(_DWORD *)(*(_QWORD *)(a1 + 24) + 120LL);
    ++*(_DWORD *)(a1 + 40);
    *v6 = v8;
  }
  NextNode = MmGetNextNode(**(unsigned __int16 **)(a1 + 16), (int *)(a1 + 32));
  if ( NextNode < (unsigned __int16)KeNumberNodes )
  {
    if ( KeIsNodeInitialized(NextNode) )
    {
      v12 = KeNodeBlock[v11];
    }
    else
    {
      v12 = 0LL;
    }
    *(_QWORD *)(a1 + 24) = v12;
    v13 = *(_DWORD *)(v12 + 124);
    *(_DWORD *)(v12 + 124) = (v13 + 1) % *(_DWORD *)(v12 + 120);
    *(_QWORD *)(a1 + 36) = v13;
    goto LABEL_4;
  }
  return 2147483674LL;
}
