/*
 * XREFs of PssNtWalkSnapshot
 * Callers:
 *     <none>
 * Callees:
 *     PssNtValidateDescriptor
 *     PsspWalkInfoClass_PSS_WALK_AUXILIARY_PAGES
 *     PsspWalkInfoClass_PSS_WALK_HANDLES
 *     PsspWalkInfoClass_PSS_WALK_THREADS
 *     ZwMapViewOfSection
 */

NTSTATUS PssNtWalkSnapshot(
        HANDLE SnapshotHandle,
        ULONG InformationClass,
        HANDLE WalkMarkerHandle,
        PVOID Buffer,
        ULONG BufferLength)
{
  NTSTATUS result; // eax
  void *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r9
  int v15; // eax
  __int64 v16; // rcx
  ULONG v17; // ebp
  ULONG_PTR ViewSize[7]; // [rsp+50h] [rbp-38h] BYREF
  PVOID retaddr; // [rsp+88h] [rbp+0h]

  result = PssNtValidateDescriptor(SnapshotHandle, retaddr);
  if ( result < 0 )
  {
    return result;
  }
  if ( InformationClass != 1 )
  {
    if ( InformationClass )
    {
      v17 = InformationClass - 2;
      if ( v17 )
      {
        if ( v17 != 1 )
        {
          return STATUS_INVALID_INFO_CLASS;
        }
        if ( !Buffer || BufferLength == 144 )
        {
          return PsspWalkInfoClass_PSS_WALK_THREADS((__int64)SnapshotHandle, (__int64)WalkMarkerHandle, Buffer);
        }
      }
      else if ( !Buffer || BufferLength == 72 )
      {
        return PsspWalkInfoClass_PSS_WALK_HANDLES((__int64)SnapshotHandle, (__int64)WalkMarkerHandle, Buffer);
      }
    }
    else if ( !Buffer || BufferLength == 80 )
    {
      return PsspWalkInfoClass_PSS_WALK_AUXILIARY_PAGES((__int64)SnapshotHandle, (__int64)WalkMarkerHandle, Buffer);
    }
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  if ( Buffer && BufferLength != 80 )
  {
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  v10 = (void *)*((_QWORD *)SnapshotHandle + 115);
  ViewSize[0] = 0LL;
  if ( !v10 )
  {
    return STATUS_NOT_FOUND;
  }
  if ( !WalkMarkerHandle )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !*(_QWORD *)WalkMarkerHandle )
  {
    result = ZwMapViewOfSection(
               v10,
               (HANDLE)0xFFFFFFFFFFFFFFFFLL,
               (PVOID *)WalkMarkerHandle,
               0LL,
               0LL,
               0LL,
               ViewSize,
               ViewShare,
               0,
               2u);
    if ( result < 0 )
    {
      return result;
    }
    *((_QWORD *)WalkMarkerHandle + 1) = 0LL;
  }
  v11 = *((unsigned int *)WalkMarkerHandle + 2);
  if ( (unsigned int)v11 >= *((_DWORD *)SnapshotHandle + 229) )
  {
    return STATUS_NO_MORE_ENTRIES;
  }
  if ( !Buffer )
  {
    return STATUS_MORE_ENTRIES;
  }
  v12 = *(_QWORD *)WalkMarkerHandle;
  v13 = (unsigned int)v11;
  v14 = 72LL;
  *(_OWORD *)Buffer = 0LL;
  *((_OWORD *)Buffer + 1) = 0LL;
  *((_OWORD *)Buffer + 2) = 0LL;
  *((_OWORD *)Buffer + 3) = 0LL;
  *((_OWORD *)Buffer + 4) = 0LL;
  *(_QWORD *)Buffer = *(_QWORD *)(v11 + v12);
  *((_QWORD *)Buffer + 1) = *(_QWORD *)((unsigned int)v11 + v12 + 8);
  *((_DWORD *)Buffer + 4) = *(_DWORD *)((unsigned int)v11 + v12 + 16);
  *((_QWORD *)Buffer + 3) = *(_QWORD *)((unsigned int)v11 + v12 + 24);
  *((_DWORD *)Buffer + 8) = *(_DWORD *)((unsigned int)v11 + v12 + 32);
  *((_DWORD *)Buffer + 9) = *(_DWORD *)((unsigned int)v11 + v12 + 36);
  *((_DWORD *)Buffer + 10) = *(_DWORD *)((unsigned int)v11 + v12 + 40);
  *((_DWORD *)Buffer + 11) = *(_DWORD *)((unsigned int)v11 + v12 + 48);
  *((_DWORD *)Buffer + 12) = *(_DWORD *)((unsigned int)v11 + v12 + 52);
  *((_QWORD *)Buffer + 7) = *(_QWORD *)((unsigned int)v11 + v12 + 56);
  *((_DWORD *)Buffer + 16) = *(_DWORD *)((unsigned int)v11 + v12 + 64);
  if ( (*((_DWORD *)SnapshotHandle + 2) & 0x1000) != 0
    && (unsigned __int64)(unsigned int)v11 + 76 <= *((unsigned int *)SnapshotHandle + 229) )
  {
    v15 = *(_DWORD *)((unsigned int)v11 + v12 + 40);
    if ( v15 == 0x1000000 || v15 == 0x40000 )
    {
      v16 = *(unsigned __int16 *)(v13 + v12 + 72);
      *((_WORD *)Buffer + 34) = v16;
      if ( (_WORD)v16 )
      {
        *((_QWORD *)Buffer + 9) = v13 + v12 + 74;
      }
      v14 = v16 + 74;
    }
  }
  *((_QWORD *)WalkMarkerHandle + 1) = v13 + ((v14 + 7) & 0xFFFFFFF8LL);
  return 0;
}
