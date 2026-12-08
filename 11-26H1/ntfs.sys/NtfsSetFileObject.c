/*
 * XREFs of NtfsSetFileObject
 * Callers:
 *     NtfsCreateInternalAttributeStream
 *     NtfsOpenAttribute
 * Callees:
 *     memset
 *     SetFlagInterlocked
 */

void __fastcall NtfsSetFileObject(__int64 a1, PFILE_OBJECT a2, int a3, __int64 a4, __int64 a5)
{
  ULONG *p_Flags; // rdx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  PVOID *v13; // rdi
  __int64 v14; // rax
  char v15; // al
  __int64 v16; // rcx

  a2->FsContext = (PVOID)a4;
  a2->FsContext2 = (PVOID)a5;
  a2->Vpb = *(PVPB *)(*(_QWORD *)(a4 + 192) + 248LL);
  a2->SectionObjectPointer = 0LL;
  p_Flags = &a2->Flags;
  if ( a3 == 4 )
  {
    *p_Flags |= 0x400000u;
  }
  if ( a5 )
  {
    *(_BYTE *)(a5 + 88) = a3;
  }
  if ( a3 == 3 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a4 + 184) + 4LL) & 0x2000) != 0 )
    {
      *(_WORD *)(a4 + 460) |= 0x4000u;
    }
  }
  else
  {
    if ( a5 )
    {
      if ( *(_QWORD *)(a5 + 80) )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(a4 + 192) + 4LL) & 0x4000005) == 1
          && *(_WORD *)a4 == 1797
          && FsRtlOplockIsFastIoPossible((POPLOCK)(a4 + 88)) )
        {
          if ( *(_DWORD *)(a4 + 452)
            || (v14 = *(_QWORD *)(a4 + 584)) != 0 && *(_BYTE *)(v14 + 16)
            || (v16 = *(_QWORD *)(a4 + 192), (*(_DWORD *)(v16 + 4) & 0x2000000) != 0)
            || (*(_DWORD *)(a4 + 512) & 0x4000000) != 0
            || *(_QWORD *)(a4 + 528)
            || *(_QWORD *)(v16 + 40) )
          {
            v15 = 2;
          }
          else
          {
            v15 = 1;
          }
        }
        else
        {
          v15 = 0;
        }
        *(_BYTE *)(a4 + 5) = v15;
      }
      v9 = *(_QWORD *)(a5 + 80);
      if ( v9 && *(_DWORD *)(v9 + 36) )
      {
        a2->SectionObjectPointer = (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(v9 + 8) + 24LL) + 16LL);
      }
      else if ( *(int *)(a5 + 4) >= 0 )
      {
        v10 = *(_QWORD *)(a5 + 80);
        if ( (!v10 || !*(_QWORD *)(v10 + 56)) && *(_QWORD *)(a4 + 528) && (*(_DWORD *)(a1 + 436) & 0x80008) == 0 )
        {
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 184) + 328LL) + 136LL), 1u);
          v11 = *(_QWORD *)(a4 + 528);
          if ( (*(_DWORD *)(v11 + 24) & 0x20) != 0 && !*(_QWORD *)(v11 + 112) )
          {
            *(_QWORD *)(v11 + 112) = ExAllocateFromLookasideListEx(&TxfDefaultReaderSectionLookasideList);
            v13 = *(PVOID **)(*(_QWORD *)(a4 + 528) + 112LL);
            *v13 = ExAllocateFromLookasideListEx(&NtfsScbNonpagedLookasideList);
            memset(**(void ***)(*(_QWORD *)(a4 + 528) + 112LL), 0, 0x48uLL);
            ***(_WORD ***)(*(_QWORD *)(a4 + 528) + 112LL) = 1799;
            *(_WORD *)(**(_QWORD **)(*(_QWORD *)(a4 + 528) + 112LL) + 2LL) = 72;
            *(_QWORD *)(**(_QWORD **)(*(_QWORD *)(a4 + 528) + 112LL) + 40LL) = *(_QWORD *)(a4 + 192);
            *(_DWORD *)(**(_QWORD **)(*(_QWORD *)(a4 + 528) + 112LL) + 68LL) = 0;
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 528) + 112LL) + 8LL) = a4;
          }
          v12 = *(_QWORD *)(*(_QWORD *)(a4 + 528) + 112LL);
          if ( v12 )
          {
            a2->SectionObjectPointer = (PSECTION_OBJECT_POINTERS)(*(_QWORD *)v12 + 16LL);
            if ( (*(_DWORD *)(*(_QWORD *)(a4 + 184) + 4LL) & 4) == 0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(**(_QWORD **)(*(_QWORD *)(a4 + 528) + 112LL) + 64LL));
              SetFlagInterlocked((unsigned int *)(a5 + 8), 1u);
            }
          }
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 528) + 64LL) + 136LL));
        }
      }
    }
    if ( !a2->SectionObjectPointer )
    {
      a2->SectionObjectPointer = (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a4 + 288) + 16LL);
      if ( (*(_DWORD *)(*(_QWORD *)(a4 + 184) + 4LL) & 4) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a4 + 288) + 64LL));
        if ( a5 )
        {
          if ( (*(_DWORD *)(a5 + 8) & 1) == 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(a5 + 8), 1u);
          }
        }
      }
    }
    p_Flags = &a2->Flags;
  }
  if ( (*(_DWORD *)(a4 + 512) & 0x100) != 0 )
  {
    *p_Flags |= 0x8000u;
  }
}
