/*
 * XREFs of PnpBuildCmResourceLists
 * Callers:
 *     PnpAllocateResources
 *     PnpReallocateResources
 *     PnpRebalance
 * Callees:
 *     ExAcquireFastMutex
 *     ExFreePoolWithTag
 *     IopWriteAllocatedResourcesToRegistry
 *     KeReleaseGuardedMutex
 *     PipClearDevNodeFlags
 *     PipSetDevNodeFlags
 *     PnpBuildCmResourceList
 *     PnpDetermineResourceListSize
 */

void __fastcall PnpBuildCmResourceLists(unsigned __int64 a1, unsigned __int64 a2, char a3)
{
  unsigned __int64 i; // rdi
  __int64 v7; // rbx
  void *v8; // rcx
  void *v9; // rcx
  unsigned int v10; // esi
  unsigned int v11; // r12d
  unsigned __int64 v12; // rbx
  int v13; // eax
  __int64 v14; // rdi
  __int64 v15; // rax
  void *v16; // rdi
  __int64 v17; // rbp
  ULONG v18; // eax

  if ( a3 )
  {
    for ( i = a1; i < a2; i += 64LL )
    {
      if ( *(_QWORD *)i )
      {
        v7 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)i + 312LL) + 40LL);
      }
      else
      {
        v7 = 0LL;
      }
      ExAcquireFastMutex(&PiResourceListLock);
      v8 = *(void **)(v7 + 416);
      if ( v8 )
      {
        ExFreePoolWithTag(v8, 0);
        *(_QWORD *)(v7 + 416) = 0LL;
      }
      v9 = *(void **)(v7 + 424);
      if ( v9 )
      {
        ExFreePoolWithTag(v9, 0);
        *(_QWORD *)(v7 + 424) = 0LL;
      }
      KeReleaseGuardedMutex(&PiResourceListLock);
    }
  }
  v10 = -1;
  do
  {
    v11 = v10;
    v12 = a1;
    v10 = 0;
    if ( a1 >= a2 )
    {
      break;
    }
    do
    {
      v13 = *(_DWORD *)(v12 + 8);
      *(_QWORD *)(v12 + 40) = 0LL;
      if ( (v13 & 0x28) == 0 )
      {
        if ( (v13 & 0x10) != 0 )
        {
          *(_DWORD *)(v12 + 56) = -1073741823;
        }
        else if ( v11 == -1 || *(_DWORD *)(v12 + 56) == -1073741267 )
        {
          *(_DWORD *)(v12 + 56) = 0;
          PnpBuildCmResourceList((_QWORD *)v12, 1u);
          if ( *(_DWORD *)(v12 + 56) == -1073741267 )
          {
            ++v10;
          }
          else
          {
            if ( a3 )
            {
              if ( *(_QWORD *)v12 )
              {
                v14 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v12 + 312LL) + 40LL);
              }
              else
              {
                v14 = 0LL;
              }
              if ( (*(_DWORD *)(v12 + 8) & 0x400) != 0 )
              {
                PipClearDevNodeFlags(v14, 3072);
              }
              ExAcquireFastMutex(&PiResourceListLock);
              v15 = *(_QWORD *)(v12 + 40);
              *(_QWORD *)(v14 + 416) = v15;
              if ( !v15 )
              {
                PipSetDevNodeFlags(v14, 0x100u);
              }
              *(_QWORD *)(v14 + 424) = *(_QWORD *)(v12 + 48);
              KeReleaseGuardedMutex(&PiResourceListLock);
            }
            v16 = *(void **)(v12 + 40);
            if ( v16 )
            {
              if ( *(_QWORD *)v12 )
              {
                v17 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v12 + 312LL) + 40LL);
              }
              else
              {
                v17 = 0LL;
              }
              v18 = PnpDetermineResourceListSize(*(PCM_RESOURCE_LIST *)(v12 + 40));
              IopWriteAllocatedResourcesToRegistry(v17, v16, v18);
            }
          }
        }
      }
      v12 += 64LL;
    }
    while ( v12 < a2 );
  }
  while ( v10 && v10 < v11 );
}
