/*
 * XREFs of NtfsOplockRequest
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireSharedFcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsQueryRequestOriginator
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsOplockRequest(__int64 a1, _IRP *a2)
{
  _IRP *v2; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  ULONG LowPart; // r13d
  PFILE_OBJECT FileObject; // rax
  __int64 FsContext; // rdi
  char v8; // r12
  _BYTE *FsContext2; // r15
  int v10; // edx
  int v11; // ebx
  unsigned int Length; // edx
  unsigned int v13; // ebx
  BOOLEAN IsSharedRequest; // al
  int v16; // ecx
  __int64 v17; // rcx
  BOOLEAN v18; // cl
  FILE_LOCK *v19; // rcx
  __int64 v20; // rbx
  __int64 v21; // rax
  ULONG v22; // ebx
  unsigned __int32 v23; // eax
  char v24; // al
  __int64 v25; // rbx
  __int64 v26; // rbx
  __int64 v27; // rdx
  unsigned int v28; // r8d
  __int64 v29; // r15
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rcx
  unsigned int v35; // r8d
  char v36; // [rsp+30h] [rbp-88h]
  __int64 v37; // [rsp+38h] [rbp-80h]
  int v38; // [rsp+40h] [rbp-78h]
  _IRP *MasterIrp; // [rsp+48h] [rbp-70h]
  __int128 v40; // [rsp+60h] [rbp-58h] BYREF
  __int64 v41; // [rsp+70h] [rbp-48h]
  BOOLEAN v42; // [rsp+C8h] [rbp+10h]
  ULONG OpenCount; // [rsp+D8h] [rbp+20h]

  v2 = a2;
  OpenCount = 0;
  v38 = 0;
  MasterIrp = 0LL;
  v36 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  v8 = 1;
  if ( FsContext )
  {
    FsContext2 = FileObject->FsContext2;
    v37 = *(_QWORD *)(FsContext + 184);
    v10 = *(_DWORD *)(*(_QWORD *)(FsContext + 192) + 4LL);
    if ( (v10 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v10 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    }
    if ( FsContext2 )
    {
      v11 = (unsigned __int8)FsContext2[88];
    }
    else
    {
      v11 = 5;
    }
  }
  else
  {
    FsContext2 = 0LL;
    v37 = 0LL;
    v11 = 1;
  }
  if ( v11 != 3 && (v11 != 2 || *(_WORD *)FsContext == 1798) )
  {
    v13 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1208DFu);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)v2, -1073741811, v2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v35 = 1181920;
      goto LABEL_122;
    }
    return v13;
  }
  Length = CurrentStackLocation->Parameters.Read.Length;
  if ( Length && LowPart != 590400 )
  {
    v13 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1208EAu);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)v2, -1073741811, v2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v35 = 1181931;
      goto LABEL_122;
    }
    return v13;
  }
  if ( FsContext2 && (*((_DWORD *)FsContext2 + 1) & 0x2000) != 0 )
  {
    v13 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1208F7u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)v2, -1073741811, v2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v35 = 1181944;
      goto LABEL_122;
    }
    return v13;
  }
  if ( LowPart != 590400
    || (MasterIrp = v2->AssociatedIrp.MasterIrp, CurrentStackLocation->Parameters.Create.Options >= 0xC)
    && Length >= 0x18 )
  {
    IsSharedRequest = FsRtlOplockIsSharedRequest(v2);
    v42 = IsSharedRequest;
    if ( v11 == 3 && (LowPart != 590400 || !IsSharedRequest) )
    {
      v13 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12091Cu);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)v2, -1073741811, v2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v35 = 1181981;
        goto LABEL_122;
      }
      return v13;
    }
    *(_DWORD *)(a1 + 12) |= 1u;
    v40 = 0LL;
    v41 = 0LL;
    v16 = 273;
    if ( LowPart - 589824 <= 8 && _bittest(&v16, LowPart - 589824)
      || LowPart == 589916
      || LowPart == 590400 && ((__int64)MasterIrp->MdlAddress & 1) != 0 )
    {
      NtfsAcquireExclusiveFcb(a1, v37, FsContext, 0);
      v38 = 1;
      v17 = *(_QWORD *)(v37 + 328);
      if ( v17 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v17 + 136), 1u);
        v36 = 1;
        if ( *(_QWORD *)(*(_QWORD *)(v37 + 328) + 24LL)
          || v11 == 3
          && (v32 = *(_QWORD *)(FsContext + 528)) != 0
          && !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v32 + 120)) )
        {
          v13 = -1073741598;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_111;
          }
          v28 = 1182029;
          goto LABEL_71;
        }
      }
      v18 = v42;
      if ( v42 )
      {
        if ( v11 == 2 )
        {
          v19 = *(FILE_LOCK **)(FsContext + 584);
          if ( v19 )
          {
            OpenCount = FsRtlCheckLockForOplockRequest(v19, (PLARGE_INTEGER)(FsContext + 24)) == 0;
          }
          v18 = v42;
        }
      }
      else
      {
        OpenCount = *(_DWORD *)(FsContext + 208);
      }
      v20 = v37;
    }
    else
    {
      if ( (LowPart - 589836 > 8 || !_bittest(&v16, LowPart - 589836))
        && LowPart != 589904
        && (LowPart != 590400 || ((__int64)MasterIrp->MdlAddress & 2) == 0) )
      {
        v13 = -1073741811;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_111;
        }
        v28 = 1182083;
        goto LABEL_71;
      }
      v20 = v37;
      NtfsAcquireSharedFcb((GUID *)a1, v37, FsContext, 0);
      v38 = 1;
      v18 = v42;
    }
    if ( LowPart != 589832 && LowPart != 589916 && (LowPart != 590400 || (*(_DWORD *)(&MasterIrp->Size + 1) & 2) == 0)
      || *(_WORD *)(v20 + 188) && ((v21 = *((_QWORD *)FsContext2 + 9)) == 0 || (*(_DWORD *)(v21 + 4) & 1) == 0) )
    {
      if ( LowPart != 590400 || v18 || *(_DWORD *)(FsContext + 208) <= 1u )
      {
        v22 = 0;
      }
      else
      {
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(FsContext + 184) + 104LL) + 8LL));
        v25 = *(_QWORD *)(FsContext + 480);
        if ( v25 == FsContext + 480 )
        {
          v26 = 0LL;
        }
        else
        {
          v26 = v25 - 40;
        }
        while ( v26 )
        {
          if ( (*(_DWORD *)(v26 + 4) & 0x88000) == 0 && (*(_DWORD *)(v26 + 8) & 0x40) != 0 )
          {
            v29 = v26;
            v30 = FsContext + 480;
            while ( 1 )
            {
              v31 = *(_QWORD *)(v29 + 40);
              v29 = 0LL;
              if ( v30 != v31 )
              {
                v29 = v31 - 40;
              }
              if ( !v29 )
              {
                goto LABEL_88;
              }
              if ( (*(_DWORD *)(v29 + 4) & 0x88000) == 0 && (*(_DWORD *)(v29 + 8) & 0x40) != 0 )
              {
                if ( !FsRtlOplockKeysEqual(*(PFILE_OBJECT *)(v26 + 112), *(PFILE_OBJECT *)(v29 + 112)) )
                {
                  v8 = 0;
                  goto LABEL_88;
                }
                v30 = FsContext + 480;
              }
            }
          }
          v27 = *(_QWORD *)(v26 + 40);
          v26 = 0LL;
          if ( FsContext + 480 != v27 )
          {
            v26 = v27 - 40;
          }
        }
LABEL_88:
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(FsContext + 184) + 104LL) + 8LL));
        v22 = v8 != 0;
      }
      if ( LowPart == 590400
        && *(_DWORD *)(&MasterIrp->Size + 1) == 3
        && ((__int64)MasterIrp->MdlAddress & 0x20) != 0
        && *(_DWORD *)(FsContext + 204) )
      {
        v22 |= 4u;
      }
      NtfsQueryRequestOriginator(v2, (__int64)&v40);
      v23 = FsRtlOplockFsctrlEx((POPLOCK)(FsContext + 88), v2, OpenCount, v22);
      v13 = v23;
      if ( NtfsStatusDebugFlags
        && v23
        && v23 != 294
        && v23 - 298 > 1
        && v23 < 0xFFFFFFED
        && v23 != -1073741608
        && v23 != -1073741802
        && v23 != -1073741807
        && v23 + 2147483643 > 1
        && v23 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v23, 0x1209FEu);
      }
      v2 = 0LL;
      if ( (*(_DWORD *)(*(_QWORD *)(FsContext + 192) + 4LL) & 0x4000005) == 1
        && *(_WORD *)FsContext == 1797
        && FsRtlOplockIsFastIoPossible((POPLOCK)(FsContext + 88)) )
      {
        if ( *(_DWORD *)(FsContext + 452)
          || (v33 = *(_QWORD *)(FsContext + 584)) != 0 && *(_BYTE *)(v33 + 16)
          || (v34 = *(_QWORD *)(FsContext + 192), (*(_DWORD *)(v34 + 4) & 0x2000000) != 0)
          || (*(_DWORD *)(FsContext + 512) & 0x4000000) != 0
          || *(_QWORD *)(FsContext + 528)
          || (v24 = 1, *(_QWORD *)(v34 + 40)) )
        {
          v24 = 2;
        }
      }
      else
      {
        v24 = 0;
      }
      *(_BYTE *)(FsContext + 5) = v24;
      goto LABEL_111;
    }
    v13 = -1073741738;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_111:
      if ( v36 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v37 + 328) + 136LL));
      }
      if ( v38 )
      {
        NtfsReleaseFcbEx(a1, v37, 0);
      }
      if ( NtfsStatusDebugFlags
        && v13
        && v13 != 294
        && v13 - 298 > 1
        && v13 < 0xFFFFFFED
        && v13 != -1073741608
        && v13 != -1073741802
        && v13 != -1073741807
        && v13 + 2147483643 > 1
        && v13 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v13, 0x120A1Eu);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)v2, v13, v2 != 0LL, (v13 & 0x80000000) == 0);
      return v13;
    }
    v28 = 1182101;
LABEL_71:
    NtfsStatusTraceAndDebugInternal(0LL, v13, v28);
    goto LABEL_111;
  }
  v13 = -1073741789;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12090Du);
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)v2, -1073741789, v2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v35 = 1181966;
LABEL_122:
    NtfsStatusTraceAndDebugInternal(0LL, v13, v35);
  }
  return v13;
}
