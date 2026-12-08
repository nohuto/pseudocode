/*
 * XREFs of NtfsSparseOverAllocate
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwiwd_EtwWriteTransfer
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireSharedFcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsSparseOverAllocate(__int64 a1, PIRP a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r12
  PFILE_OBJECT FileObject; // rcx
  __int64 FsContext; // r14
  unsigned __int8 *FsContext2; // rcx
  __int64 v8; // r13
  int v9; // eax
  int v10; // eax
  unsigned int v11; // ebx
  unsigned int v12; // r8d
  unsigned int Options; // r15d
  unsigned int Length; // r12d
  int v16; // ebx
  unsigned __int16 *v17; // r9
  __int64 v18; // r11
  unsigned __int16 v19; // ax
  int v20; // ecx
  unsigned int v21; // r8d
  _IRP *MasterIrp; // r8
  int v23; // eax
  unsigned int v24; // [rsp+30h] [rbp-78h]
  unsigned int v25; // [rsp+48h] [rbp-60h]
  __int64 v26; // [rsp+B8h] [rbp+10h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = (unsigned __int8 *)FileObject->FsContext2;
    v8 = *(_QWORD *)(FsContext + 192);
    v26 = *(_QWORD *)(FsContext + 184);
    v9 = *(_DWORD *)(v8 + 4);
    if ( (v9 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v9 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    }
    if ( !FsContext2 )
    {
LABEL_10:
      v11 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12A889u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v12 = 1222794;
LABEL_26:
        NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
        return v11;
      }
      return v11;
    }
    v10 = FsContext2[88];
  }
  else
  {
    v8 = 0LL;
    FsContext2 = 0LL;
    v26 = 0LL;
    v10 = 1;
  }
  if ( v10 != 2 )
  {
    goto LABEL_10;
  }
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( !Options || Options >= 4 )
  {
    Length = CurrentStackLocation->Parameters.Read.Length;
    if ( Length && Length < 4 )
    {
      v11 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12A8A3u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v12 = 1222820;
        goto LABEL_26;
      }
      return v11;
    }
    if ( Options )
    {
      if ( !FsContext2 || (FsContext2[104] & 2) == 0 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
        {
          if ( FsContext2 )
          {
            v16 = *((unsigned __int16 *)FsContext2 + 52);
          }
          else
          {
            v16 = 0;
          }
          v17 = (unsigned __int16 *)(FsContext2 + 16);
          if ( !FsContext2 )
          {
            v17 = 0LL;
          }
          v18 = *(_QWORD *)(v8 + 248);
          v19 = *(_WORD *)(v18 + 6);
          if ( v19 > 0x40u || (v19 & 1) != 0 )
          {
            v19 = 0;
          }
          v25 = *v17 >> 1;
          v24 = v19 >> 1;
          McTemplateU0ppwwiwd_EtwWriteTransfer(
            v25,
            v24,
            KeGetCurrentThread(),
            v8,
            *(unsigned __int16 *)(v8 + 7872) >> 1,
            *(_QWORD *)(v8 + 7880),
            v24,
            v18 + 32,
            *(_QWORD *)(v26 + 8),
            v25,
            *((_QWORD *)v17 + 1),
            v16,
            0);
        }
        v11 = -1073741790;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12A8C6u);
        }
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, a2 != 0LL, 0);
        if ( NtfsStatusDebugFlags )
        {
          v12 = 1222855;
          goto LABEL_26;
        }
        return v11;
      }
    }
    else if ( !Length )
    {
      v11 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12A8AEu);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v12 = 1222831;
        goto LABEL_26;
      }
      return v11;
    }
    if ( Options )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, FsContext, 0);
    }
    else
    {
      NtfsAcquireSharedFcb((GUID *)a1, *(_QWORD *)(FsContext + 184), FsContext, 0);
    }
    v20 = *(_DWORD *)(FsContext + 512);
    if ( (v20 & 0x10000) != 0 )
    {
      v11 = -1073741202;
    }
    else
    {
      v11 = (v20 & 0x1000000) != 0 ? 0xC0000008 : 0;
    }
    if ( (v11 & 0x80000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v11, 0x12A8DFu);
      }
      goto LABEL_80;
    }
    if ( (v20 & 0x4000000) != 0 )
    {
      v11 = -1073741431;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_80;
      }
      v21 = 1222885;
      goto LABEL_65;
    }
    if ( (v20 & 0x40) != 0 )
    {
      v11 = -1073741533;
      if ( NtfsStatusDebugFlags )
      {
        v21 = 1222891;
LABEL_65:
        NtfsStatusTraceAndDebugInternal(0LL, v11, v21);
      }
    }
    else
    {
      if ( *(__int16 *)(FsContext + 460) < 0 )
      {
        MasterIrp = a2->AssociatedIrp.MasterIrp;
        if ( Options )
        {
          v23 = 0x400000;
          if ( (-*(_DWORD *)(FsContext + 452) & (unsigned int)(*(_DWORD *)(FsContext + 452)
                                                             + *(_DWORD *)&MasterIrp->Type
                                                             - 1)) < 0x400000 )
          {
            v23 = -*(_DWORD *)(FsContext + 452) & (*(_DWORD *)(FsContext + 452) + *(_DWORD *)&MasterIrp->Type - 1);
          }
          *(_DWORD *)(FsContext + 456) = v23;
        }
        if ( Length )
        {
          *(_DWORD *)&MasterIrp->Type = *(_DWORD *)(FsContext + 456);
          a2->IoStatus.Information = 4LL;
        }
        else
        {
          a2->IoStatus.Information = 0LL;
        }
        goto LABEL_80;
      }
      v11 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v21 = 1222901;
        goto LABEL_65;
      }
    }
LABEL_80:
    NtfsReleaseFcbEx(a1, *(_QWORD *)(FsContext + 184), 0);
    if ( NtfsStatusDebugFlags && v11 && v11 != 294 && v11 - 298 > 1 && v11 + 2147483643 > 1 && v11 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v11, 0x12A91Fu);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v11, a2 != 0LL, (v11 & 0x80000000) == 0);
    return v11;
  }
  v11 = -1073741789;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12A896u);
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v12 = 1222807;
    goto LABEL_26;
  }
  return v11;
}
