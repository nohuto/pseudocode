/*
 * XREFs of PfSnGetCompletedTrace
 * Callers:
 *     PfSnQueryPrefetcherInformation
 * Callees:
 *     ExAcquireFastMutex
 *     ExFreePoolWithTag
 *     KeReleaseGuardedMutex
 *     ProbeForWrite
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall PfSnGetCompletedTrace(volatile void *a1, unsigned int a2, unsigned int *a3)
{
  char v5; // si
  char *v6; // rbx
  unsigned int *v7; // r15
  unsigned int v8; // eax
  unsigned int v9; // edi
  __int64 v11; // rax
  char PreviousMode; // al
  size_t v13; // r8
  volatile void *v14; // rdx
  char v17; // [rsp+98h] [rbp+20h]

  v5 = 1;
  ExAcquireFastMutex(&unk_140E67618);
  unk_140E67654 = 2;
  v6 = (char *)unk_140E67608;
  if ( unk_140E67608 == &unk_140E67608 )
  {
    v9 = -2147483622;
  }
  else
  {
    v7 = (unsigned int *)((char *)unk_140E67608 + 24);
    v8 = *((_DWORD *)unk_140E67608 + 6);
    if ( v8 <= a2 )
    {
      if ( *((PVOID **)unk_140E67608 + 1) != &unk_140E67608
        || (v11 = *(_QWORD *)unk_140E67608, *(PVOID *)(*(_QWORD *)unk_140E67608 + 8LL) != unk_140E67608) )
      {
        __fastfail(3u);
      }
      unk_140E67608 = *(PVOID *)unk_140E67608;
      *(_QWORD *)(v11 + 8) = &unk_140E67608;
      --unk_140E67650;
      KeReleaseGuardedMutex(&unk_140E67618);
      PreviousMode = KeGetCurrentThread()->PreviousMode;
      v17 = PreviousMode;
      if ( PreviousMode )
      {
        ProbeForWrite(a1, a2, 8u);
        PreviousMode = v17;
      }
      v13 = *v7;
      v14 = v6 + 16;
      if ( PreviousMode )
      {
        RtlCopyToUser(a1, v14, v13);
      }
      else
      {
        RtlCopyVolatileMemory(a1, v14, v13);
      }
      v5 = 0;
      *a3 = *v7;
      ExFreePoolWithTag(v6, 0);
      v9 = 0;
    }
    else
    {
      *a3 = v8;
      v9 = -1073741789;
    }
  }
  if ( v5 )
  {
    KeReleaseGuardedMutex(&unk_140E67618);
  }
  return v9;
}
