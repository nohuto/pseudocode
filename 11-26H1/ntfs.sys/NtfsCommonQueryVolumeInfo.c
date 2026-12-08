/*
 * XREFs of NtfsCommonQueryVolumeInfo
 * Callers:
 *     NtfsFsdDispatchSwitch
 *     NtfsFspDispatch
 * Callees:
 *     memmove
 *     NtfsAcquireSharedFcb
 *     NtfsCommitCurrentTransaction
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGatherAllocationInformation
 *     NtfsQueryFsControlInfo
 *     NtfsQueryFsFullSizeInfoEx
 *     NtfsQueryFsVolumeObjectIdInfo
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteUsnJournalChanges
 */

__int64 __fastcall NtfsCommonQueryVolumeInfo(__int64 a1, PIRP a2)
{
  char v4; // r15
  ULONG Length; // r12d
  ULONG Options; // ecx
  _IRP *MasterIrp; // rdi
  PFILE_OBJECT FileObject; // rax
  __int64 FsContext; // r8
  _BYTE *FsContext2; // rax
  __int64 v11; // r13
  int v12; // ecx
  int v13; // esi
  int v14; // eax
  BOOLEAN v15; // r15
  int i; // eax
  unsigned int v17; // eax
  void *v18; // rcx
  unsigned int v19; // ecx
  unsigned int v20; // r12d
  unsigned int v21; // eax
  unsigned int v22; // edi
  signed int v23; // r14d
  size_t v24; // r8
  const WCHAR *v25; // rdx
  void *v26; // rcx
  ULONG_PTR v27; // rax
  PIRP v28; // r12
  __int64 v29; // rdi
  int v30; // edx
  int v31; // edx
  int v32; // edx
  int *p_Type; // r9
  int v34; // ecx
  int v35; // edx
  int v36; // ecx
  bool v37; // sf
  __int64 v39; // rdx
  ULONG v40; // [rsp+34h] [rbp-64h]
  _IRP *v41; // [rsp+38h] [rbp-60h] BYREF
  __int64 v42; // [rsp+40h] [rbp-58h]
  __int64 v43; // [rsp+48h] [rbp-50h]
  _IO_STACK_LOCATION *CurrentStackLocation; // [rsp+50h] [rbp-48h]
  __int64 v45; // [rsp+58h] [rbp-40h]
  unsigned int v47; // [rsp+B8h] [rbp+20h] BYREF

  v4 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Length = CurrentStackLocation->Parameters.Read.Length;
  v47 = Length;
  Options = CurrentStackLocation->Parameters.Create.Options;
  v40 = Options;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v41 = MasterIrp;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  v42 = FsContext;
  v45 = FsContext;
  if ( FsContext )
  {
    FsContext2 = FileObject->FsContext2;
    v11 = *(_QWORD *)(FsContext + 192);
    v43 = v11;
    v12 = *(_DWORD *)(v11 + 4);
    if ( (v12 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v12 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    }
    v13 = 0;
    Options = v40;
    if ( FsContext2 )
    {
      v14 = (unsigned __int8)FsContext2[88];
    }
    else
    {
      v14 = 5;
    }
  }
  else
  {
    v13 = 0;
    v11 = 0LL;
    v43 = 0LL;
    v14 = 1;
  }
  if ( v14 != 1 )
  {
    if ( ((Options - 3) & 0xFFFFFFFB) != 0 || (v39 = *(_QWORD *)(FsContext + 184), (*(_DWORD *)(v39 + 4) & 0x100) != 0) )
    {
      v15 = ((*(_DWORD *)(a1 + 12) & 1) != 0 ? 4 : 0) != 0 || (*(_DWORD *)(a1 + 12) & 1) != 0;
      for ( i = *(_DWORD *)(a1 + 296); i; i = *(_DWORD *)(a1 + 296) )
      {
        v17 = i - 1;
        *(_DWORD *)(a1 + 296) = v17;
        v18 = *(void **)(a1 + 16LL * v17 + 312);
        if ( v18 )
        {
          CcUnpinData(v18);
          *(_QWORD *)(a1 + 16LL * *(unsigned int *)(a1 + 296) + 312) = 0LL;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v11 + 2160), v15) )
      {
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901753LL);
      }
      v4 = 1;
    }
    else
    {
      NtfsAcquireSharedFcb((GUID *)a1, v39, FsContext, 0);
    }
    if ( v4 )
    {
      if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
      {
LABEL_17:
        if ( v40 == 1 )
        {
          *(_QWORD *)&MasterIrp->Type = *(_QWORD *)(v11 + 448);
          LODWORD(MasterIrp->MdlAddress) = *(_DWORD *)(*(_QWORD *)(v11 + 248) + 24LL);
          LOBYTE(MasterIrp->Flags) = 1;
          v19 = *(unsigned __int16 *)(*(_QWORD *)(v11 + 248) + 6LL);
          if ( v19 > 0x40 || (v19 & 1) != 0 )
          {
            v19 = 0;
          }
          HIDWORD(MasterIrp->MdlAddress) = v19;
          v20 = Length - 18;
          v47 = v20;
          v21 = v19;
          if ( v20 < v19 )
          {
            v21 = v20;
          }
          v22 = v21;
          v23 = v20 < v19 ? 0x80000005 : 0;
          v24 = v21;
          v25 = (const WCHAR *)(*(_QWORD *)(v11 + 248) + 32LL);
          v26 = (char *)&v41->Flags + 2;
LABEL_23:
          memmove(v26, v25, v24);
          Length = v20 - v22;
          v47 = Length;
        }
        else
        {
          switch ( v40 )
          {
            case 3u:
              v41 = 0LL;
              *(_OWORD *)&MasterIrp->Type = 0LL;
              *(_QWORD *)&MasterIrp->Flags = 0LL;
              NtfsGatherAllocationInformation(
                (__int64 **)a1,
                v11,
                (unsigned __int64 *)MasterIrp,
                (__int64 *)&MasterIrp->MdlAddress,
                (__int64 *)&v41);
              MasterIrp->Flags = *(_DWORD *)(v11 + 356) / *(_DWORD *)(v11 + 364);
              *(&MasterIrp->Flags + 1) = *(_DWORD *)(v11 + 364);
              Length -= 24;
              v47 = Length;
              v23 = 0;
              break;
            case 4u:
              *(_QWORD *)&MasterIrp->Type = 0LL;
              *(_DWORD *)&MasterIrp->Type = 7;
              *(_DWORD *)(&MasterIrp->Size + 1) = *(_DWORD *)(*(_QWORD *)(v11 + 224) + 52LL);
              Length -= 8;
              v47 = Length;
              v23 = 0;
              break;
            case 5u:
              v20 = Length - 12;
              v47 = v20;
              if ( v20 < 8 )
              {
                v22 = v20;
              }
              else
              {
                v22 = 8;
              }
              v23 = v20 < 8 ? 0x80000005 : 0;
              v32 = 29633039;
              p_Type = (int *)&v41->Type;
              *(_DWORD *)&v41->Type = 29633039;
              if ( (*(_DWORD *)(v11 + 24) & 0x40000) != 0
                || (v32 = 29633055, *p_Type = 29633055, (*(_DWORD *)(v11 + 24) & 0x40000) != 0) )
              {
                v32 |= 0x20000000u;
                *p_Type = v32;
              }
              v34 = v32;
              if ( *(_BYTE *)(v11 + 778) >= 3u
                && (dword_1400998B8 & 0x1000000) == 0
                && (*(_DWORD *)(v11 + 24) & 0x100000) == 0 )
              {
                v34 = v32 | 0x200000;
                *p_Type = v32 | 0x200000;
              }
              if ( *(_QWORD *)(v11 + 136) )
              {
                v34 |= 0x20u;
                *p_Type = v34;
              }
              if ( *(_QWORD *)(v11 + 160) )
              {
                v34 |= 0x10000u;
                *p_Type = v34;
              }
              v35 = v34;
              if ( *(_BYTE *)(v11 + 778) >= 2u
                && (dword_1400998B8 & 0x80u) != 0
                && (*(_DWORD *)(v11 + 24) & 0x40000) == 0 )
              {
                v35 = v34 | 0x20000;
                *p_Type = v34 | 0x20000;
              }
              if ( *(_QWORD *)(v11 + 152) )
              {
                v35 |= 0x80u;
                *p_Type = v35;
              }
              v36 = v35;
              if ( *(_BYTE *)(v11 + 778) >= 2u )
              {
                if ( (*(_DWORD *)(v11 + 24) & 0x40000) == 0 )
                {
                  v36 = v35 | 0x40;
                  *p_Type = v35 | 0x40;
                }
                if ( *(_BYTE *)(v11 + 778) >= 2u )
                {
                  v36 |= 0x2000000u;
                  *p_Type = v36;
                }
              }
              if ( !*(_BYTE *)(v11 + 776) )
              {
                v36 &= ~0x10u;
                *p_Type = v36;
              }
              if ( (*(_DWORD *)(v11 + 4) & 0x2000000) != 0 )
              {
                v36 |= 0x80000u;
                *p_Type = v36;
              }
              if ( *(_QWORD *)(v11 + 200) )
              {
                *p_Type = v36 | 0x400;
              }
              p_Type[1] = 255;
              p_Type[2] = v22;
              v24 = v22;
              v26 = p_Type + 3;
              v25 = L"NTFS";
              goto LABEL_23;
            case 6u:
              v23 = NtfsQueryFsControlInfo((_QWORD *)a1, v11, (__int64)MasterIrp, &v47);
              Length = v47;
              break;
            case 7u:
              *(_OWORD *)&MasterIrp->Type = 0LL;
              *(_OWORD *)&MasterIrp->Flags = 0LL;
              NtfsGatherAllocationInformation(
                (__int64 **)a1,
                v11,
                (unsigned __int64 *)MasterIrp,
                (__int64 *)&MasterIrp->MdlAddress,
                (__int64 *)&MasterIrp->Flags);
              MasterIrp->AssociatedIrp.IrpCount = *(_DWORD *)(v11 + 356) / *(_DWORD *)(v11 + 364);
              HIDWORD(MasterIrp->AssociatedIrp.SystemBuffer) = *(_DWORD *)(v11 + 364);
              Length -= 32;
              v47 = Length;
              v23 = 0;
              break;
            case 8u:
              v23 = NtfsQueryFsVolumeObjectIdInfo((_QWORD *)a1, v11, MasterIrp, &v47);
              Length = v47;
              break;
            case 0xBu:
              *(_OWORD *)&MasterIrp->Type = *(_OWORD *)(v11 + 364);
              *(_QWORD *)&MasterIrp->Flags = *(_QWORD *)(v11 + 380);
              MasterIrp->AssociatedIrp.IrpCount = *(_DWORD *)(v11 + 388);
              if ( byte_140099E56 )
              {
                *(_DWORD *)(&MasterIrp->Size + 1) = HIDWORD(MasterIrp->MdlAddress);
              }
              Length -= 28;
              v47 = Length;
              v23 = 0;
              break;
            case 0xCu:
              *(_DWORD *)&MasterIrp->Type = *(_DWORD *)(v11 + 6796);
              Length -= 4;
              v47 = Length;
              v23 = 0;
              break;
            case 0xEu:
              v23 = NtfsQueryFsFullSizeInfoEx((__int64 **)a1, v11, MasterIrp, &v47);
              Length = v47;
              break;
            default:
              v23 = -1073741811;
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x24015Cu);
              }
              break;
          }
        }
        v27 = CurrentStackLocation->Parameters.Read.Length - Length;
        v28 = a2;
        a2->IoStatus.Information = v27;
        v29 = *(_QWORD *)(a1 + 144);
        if ( a1 != v29 && *(_BYTE *)(a1 + 32) == 3 )
        {
          v29 = a1;
        }
        v30 = *(_DWORD *)(v29 + 24);
        if ( v30 < 0 )
        {
          NtfsRaiseStatusInternal(a1, v30, 0, 0, 0LL);
        }
        if ( v23 < 0 && *(_DWORD *)(v29 + 28) )
        {
          NtfsRaiseStatusInternal(a1, v23, 0, 0, 0LL);
        }
        if ( *(_DWORD *)(a1 + 256) || *(_DWORD *)(a1 + 260) )
        {
          NtfsWriteUsnJournalChanges(a1);
          NtfsCommitCurrentTransaction(a1);
          v31 = *(_DWORD *)(v29 + 24);
          if ( v31 < 0 )
          {
            NtfsRaiseStatusInternal(a1, v31, 0, 0, 0LL);
          }
        }
        goto LABEL_87;
      }
    }
    else if ( (*(_DWORD *)(v42 + 512) & 0x10000) == 0 )
    {
      goto LABEL_17;
    }
    a2->IoStatus.Information = 0LL;
    v23 = -1073741202;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x24011Bu);
    }
    v28 = a2;
LABEL_87:
    if ( v4 )
    {
      NtfsReleaseVcb(a1, v11);
    }
    else
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v42 + 184), 0);
    }
    if ( NtfsStatusDebugFlags )
    {
      v37 = v23 < 0;
      if ( !v23 )
      {
        goto LABEL_91;
      }
      if ( v23 != 294
        && (unsigned int)(v23 - 298) > 1
        && (unsigned int)v23 < 0xFFFFFFED
        && v23 != -1073741608
        && v23 != -1073741802
        && v23 != -1073741807
        && (unsigned int)(v23 + 2147483643) > 1
        && v23 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v23, 0x24017Cu);
      }
    }
    v37 = v23 < 0;
LABEL_91:
    LOBYTE(v13) = !v37;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)v28, v23, v28 != 0LL, v13);
    return (unsigned int)v23;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000010, 0x2400F9u);
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741808, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x2400FAu);
  }
  return 3221225488LL;
}
