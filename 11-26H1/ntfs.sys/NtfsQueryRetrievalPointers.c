/*
 * XREFs of NtfsQueryRetrievalPointers
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetNextNtfsMcbEntry
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 *     NtfsPreloadAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsQueryRetrievalPointers(__int64 a1, PIRP a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _QWORD *p_NamedPipeType; // r15
  PFILE_OBJECT FileObject; // rcx
  _QWORD *FsContext; // r14
  _BYTE *FsContext2; // rcx
  __int64 v9; // r13
  __int64 v10; // rdx
  int v11; // eax
  int v12; // eax
  LONGLONG v13; // rax
  LONGLONG v14; // rbx
  PVOID PoolWithTag; // rax
  _QWORD *v16; // r9
  LONGLONG v17; // r15
  ULONG v18; // ebx
  unsigned int v19; // ebx
  LONGLONG v20; // rdx
  __int64 v21; // r8
  unsigned int v23; // r8d
  _QWORD *UserBuffer; // [rsp+58h] [rbp-60h]
  LONGLONG v25; // [rsp+60h] [rbp-58h] BYREF
  LONGLONG v26; // [rsp+68h] [rbp-50h]
  LONGLONG v27[9]; // [rsp+70h] [rbp-48h] BYREF
  ULONG v28; // [rsp+C8h] [rbp+10h] BYREF
  LONGLONG v29; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v30; // [rsp+D8h] [rbp+20h] BYREF

  v30 = 0LL;
  v28 = 0;
  v29 = 0LL;
  v25 = 0LL;
  v27[0] = 0LL;
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( !a2->RequestorMode )
  {
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    p_NamedPipeType = &CurrentStackLocation->Parameters.CreatePipe.Parameters->NamedPipeType;
    UserBuffer = a2->UserBuffer;
    FileObject = CurrentStackLocation->FileObject;
    FsContext = FileObject->FsContext;
    v27[1] = (LONGLONG)FsContext;
    if ( FsContext )
    {
      FsContext2 = FileObject->FsContext2;
      v9 = FsContext[24];
      v10 = FsContext[23];
      v11 = *(_DWORD *)(v9 + 4);
      if ( (v11 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v11 & 2) == 0) )
      {
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
      }
      if ( !FsContext2 )
      {
LABEL_7:
        if ( (*(_DWORD *)(v10 + 4) & 4) != 0 )
        {
          if ( !FsContext2 || (*((_DWORD *)FsContext2 + 1) & 0x2000) == 0 )
          {
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)FsContext, 0);
            v13 = *p_NamedPipeType;
            if ( *p_NamedPipeType > FsContext[4] )
            {
              v19 = -1073741811;
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1215D2u);
              }
            }
            else
            {
              v26 = v13 - 1;
              if ( v13 )
              {
                v14 = (v13 - 1) >> *(_DWORD *)(v9 + 488);
                NtfsPreloadAllocationInternal(a1, (__int64)FsContext, 0, v14, 0x7FFFFFFFFFFFFFFFLL, 0LL);
                NtfsLookupNtfsMcbEntryWithSyncFlag((LONGLONG)(FsContext + 50), v14, 0LL, 0LL, 0LL, 0LL, &v30, &v28);
                LODWORD(v13) = v28;
              }
              else
              {
                v28 = 0;
              }
              PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 16LL * (unsigned int)(v13 + 2), 'fFtN');
              v16 = UserBuffer;
              *UserBuffer = PoolWithTag;
              v17 = *p_NamedPipeType;
              v26 = v17;
              v18 = 0;
              if ( v17 )
              {
                while ( v18 <= v28 )
                {
                  NtfsGetNextNtfsMcbEntry((__int64)(FsContext + 50), &v30, v18, v27, &v25, &v29);
                  v20 = v29 << *(_BYTE *)(v9 + 488);
                  v29 = v20;
                  if ( v20 > v17 )
                  {
                    v20 = v17;
                    v29 = v17;
                  }
                  v21 = 2 * v18;
                  v16 = UserBuffer;
                  *(_QWORD *)(*UserBuffer + 8 * v21) = v20;
                  *(_QWORD *)(*UserBuffer + 8LL * (unsigned int)(v21 + 1)) = v25 << *(_BYTE *)(v9 + 488);
                  v17 -= v29;
                  v26 = v17;
                  ++v18;
                }
              }
              *(_QWORD *)(*v16 + 16LL * v18) = 0LL;
              v19 = 0;
            }
            NtfsReleaseFcbEx(a1, FsContext[23], 0);
            if ( NtfsStatusDebugFlags && v19 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v19, 0x121629u);
            }
            NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v19, a2 != 0LL, (v19 & 0x80000000) == 0);
            return v19;
          }
          v19 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1215C0u);
          }
          NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
          if ( NtfsStatusDebugFlags )
          {
            v23 = 1185217;
LABEL_31:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v23);
            return v19;
          }
          return v19;
        }
LABEL_36:
        v19 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1215B4u);
        }
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
        if ( NtfsStatusDebugFlags )
        {
          v23 = 1185205;
          goto LABEL_31;
        }
        return v19;
      }
      v12 = (unsigned __int8)FsContext2[88];
    }
    else
    {
      v9 = 0LL;
      FsContext2 = 0LL;
      v10 = 0LL;
      v12 = 1;
    }
    if ( v12 == 1 )
    {
      goto LABEL_36;
    }
    goto LABEL_7;
  }
  v19 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x121598u);
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v23 = 1185177;
    goto LABEL_31;
  }
  return v19;
}
