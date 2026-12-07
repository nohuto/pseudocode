/*
 * XREFs of IopLiveDumpFreeDumpBuffers
 * Callers:
 *     IopLiveDumpAllocateDumpBuffers
 *     IopLiveDumpReleaseResources
 *     IopLiveDumpWriteDumpFile
 *     IopLiveDumpWriteDumpFileWithExtraPages
 * Callees:
 *     ExFreePoolWithTag
 *     IopLiveDumpFreeIoSpaceRanges
 *     MiFreePagesFromMdl
 *     MmFreeIndependentPages
 *     MmUnmapLockedPages
 *     VslAbortLiveDump
 */

void __fastcall IopLiveDumpFreeDumpBuffers(__int64 a1)
{
  _QWORD *v1; // r14
  unsigned __int64 v3; // rdi
  __int64 v4; // r8
  ULONG_PTR v5; // rcx
  struct _MDL *v6; // rsi
  struct _MDL *Next; // rbp
  unsigned int v8; // edx
  struct _MDL *v9; // rsi
  struct _MDL *v10; // rbp
  unsigned int v11; // edx
  void *v12; // rcx
  void *v13; // rcx
  void *v14; // rcx

  v1 = (_QWORD *)(a1 + 680);
  if ( a1 != -680 )
  {
    if ( VslVsmEnabled )
    {
      VslAbortLiveDump();
    }
    if ( *(_QWORD *)(a1 + 744) )
    {
      v3 = 0LL;
      do
      {
        v4 = *(_QWORD *)(*(_QWORD *)(a1 + 752) + 8 * v3);
        if ( v4 )
        {
          v5 = *(_QWORD *)(*(_QWORD *)(a1 + 760) + 8 * v3);
          if ( v5 )
          {
            MiFreePagesFromMdl(v5, 0, 0, 0LL);
            ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a1 + 760) + 8 * v3), 'pmdL');
            *(_QWORD *)(*(_QWORD *)(a1 + 760) + 8 * v3) = 0LL;
          }
          else
          {
            v6 = *(struct _MDL **)(a1 + 816);
            if ( v6 && *(_QWORD *)(a1 + 808) && v3 == *(_QWORD *)(a1 + 800) )
            {
              do
              {
                Next = v6->Next;
                if ( (v6->MdlFlags & 1) != 0 )
                {
                  MmUnmapLockedPages(v6->MappedSystemVa, v6);
                }
                ExFreePoolWithTag(v6, 'pmdL');
                v6 = Next;
              }
              while ( Next );
              v8 = *(_DWORD *)(a1 + 832);
              *(_QWORD *)(a1 + 816) = 0LL;
              IopLiveDumpFreeIoSpaceRanges((PVOID *)(a1 + 824), v8);
              while ( v3 < *(_QWORD *)(a1 + 744) && v3 < *(_QWORD *)(a1 + 800) + *(_QWORD *)(a1 + 808) )
              {
                *(_QWORD *)(*(_QWORD *)(a1 + 752) + 8 * v3++) = 0LL;
              }
              *(_QWORD *)(a1 + 808) = 0LL;
              continue;
            }
            v9 = *(struct _MDL **)(a1 + 856);
            if ( v9 && *(_QWORD *)(a1 + 848) && v3 == *(_QWORD *)(a1 + 840) )
            {
              do
              {
                v10 = v9->Next;
                if ( (v9->MdlFlags & 1) != 0 )
                {
                  MmUnmapLockedPages(v9->MappedSystemVa, v9);
                }
                ExFreePoolWithTag(v9, 'pmdL');
                v9 = v10;
              }
              while ( v10 );
              v11 = *(_DWORD *)(a1 + 872);
              *(_QWORD *)(a1 + 856) = 0LL;
              IopLiveDumpFreeIoSpaceRanges((PVOID *)(a1 + 864), v11);
              while ( v3 < *(_QWORD *)(a1 + 744) && v3 < *(_QWORD *)(a1 + 840) + *(_QWORD *)(a1 + 848) )
              {
                *(_QWORD *)(*(_QWORD *)(a1 + 752) + 8 * v3++) = 0LL;
              }
              *(_QWORD *)(a1 + 848) = 0LL;
              continue;
            }
            MmFreeIndependentPages(v4, BufferChunkSizeInBytes.LowPart);
          }
          *(_QWORD *)(*(_QWORD *)(a1 + 752) + 8 * v3) = 0LL;
        }
        ++v3;
      }
      while ( v3 < *(_QWORD *)(a1 + 744) );
    }
    v12 = *(void **)(a1 + 752);
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 'pmdL');
      *(_QWORD *)(a1 + 752) = 0LL;
    }
    v13 = *(void **)(a1 + 880);
    if ( v13 )
    {
      ExFreePoolWithTag(v13, 'pmdL');
      *(_QWORD *)(a1 + 880) = 0LL;
    }
    v14 = *(void **)(a1 + 760);
    if ( v14 )
    {
      ExFreePoolWithTag(v14, 'pmdL');
      *(_QWORD *)(a1 + 760) = 0LL;
    }
    *(_QWORD *)(a1 + 744) = 0LL;
    *(_DWORD *)(a1 + 720) = 0;
    *v1 = 0LL;
    *(_QWORD *)(a1 + 688) = 0LL;
    *(_QWORD *)(a1 + 696) = 0LL;
    *(_QWORD *)(a1 + 704) = 0LL;
  }
}
