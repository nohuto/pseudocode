/*
 * XREFs of NtfsInitiateFileMetadataOptimization
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0pdpwwpiddwdd_EtwWriteTransfer
 *     NtfsConsolidateAllFileRecords
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsInitializeIrpContextExtension
 *     NtfsIsFrsConsolidationAllowedOnFile
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsInitiateFileMetadataOptimization(__int64 a1, PIRP a2)
{
  __int16 v2; // r12
  PFILE_OBJECT FileObject; // rbx
  _QWORD *FsContext; // rbp
  __int64 v7; // r15
  unsigned __int8 *FsContext2; // rbx
  __int64 v9; // r14
  int v10; // eax
  int v11; // r9d
  unsigned int v12; // ebx
  unsigned int v13; // r8d
  __int64 v14; // rcx
  int v15; // r13d
  unsigned __int16 *v16; // r14
  __int64 v17; // rbx
  unsigned __int16 v18; // ax

  LOBYTE(v2) = 0;
  FileObject = a2->Tail.Overlay.CurrentStackLocation->FileObject;
  FsContext = FileObject->FsContext;
  if ( !FsContext )
  {
    v7 = 0LL;
    FsContext2 = 0LL;
    v11 = 1;
    goto LABEL_46;
  }
  v7 = FsContext[24];
  FsContext2 = (unsigned __int8 *)FileObject->FsContext2;
  v9 = FsContext[23];
  v10 = *(_DWORD *)(v7 + 4);
  if ( (v10 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v10 & 2) == 0) )
  {
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
  }
  if ( !FsContext2 )
  {
    v11 = 5;
    goto LABEL_46;
  }
  v11 = FsContext2[88];
  switch ( v11 )
  {
    case 2:
      if ( *((_DWORD *)FsContext + 64) != 128 )
      {
        goto LABEL_46;
      }
      break;
    case 3:
      break;
    case 6:
      goto LABEL_14;
    default:
      goto LABEL_46;
  }
  if ( v11 != 3 )
  {
LABEL_14:
    if ( v11 != 6 )
    {
LABEL_16:
      if ( (*((_WORD *)FsContext2 + 52) & 0x300) == 0
        || (*(_DWORD *)(v9 + 16) & 2) != 0 && (*((_DWORD *)FsContext2 + 2) & 0x1000) == 0 )
      {
        goto LABEL_46;
      }
      if ( !NtfsIsFrsConsolidationAllowedOnFile((int *)(v9 + 8)) )
      {
        v12 = -1073741637;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x12A9DEu);
        }
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741637, a2 != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return v12;
        }
        v13 = 1223135;
        goto LABEL_60;
      }
      if ( !*(_QWORD *)(a1 + 480) )
      {
        NtfsInitializeIrpContextExtension(a1);
      }
      v14 = *(_QWORD *)(a1 + 480);
      if ( !*(_DWORD *)(v14 + 8) )
      {
        if ( (*(_DWORD *)(v9 + 16) & 0xC) != 0 )
        {
          v12 = -1073741397;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC00001AB, 0x12A9F1u);
          }
          NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741397, a2 != 0LL, 0);
          if ( !NtfsStatusDebugFlags )
          {
            return v12;
          }
          v13 = 1223154;
LABEL_60:
          NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
          return v12;
        }
        *(_QWORD *)v14 = *(_QWORD *)(v9 + 8);
      }
      v12 = NtfsConsolidateAllFileRecords(a1);
      if ( NtfsStatusDebugFlags
        && v12
        && v12 != 294
        && v12 - 298 > 1
        && v12 < 0xFFFFFFED
        && v12 != -1073741802
        && v12 + 2147483643 > 1
        && v12 != -1073741807
        && v12 != 259
        && v12 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v12, 0x12A9FAu);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v12, a2 != 0LL, (v12 & 0x80000000) == 0);
      return v12;
    }
  }
  if ( *((_DWORD *)FsContext + 64) == 160 )
  {
    goto LABEL_16;
  }
LABEL_46:
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
  {
    if ( FsContext2 )
    {
      v15 = *((_DWORD *)FsContext2 + 2);
      v16 = (unsigned __int16 *)(FsContext2 + 16);
      v2 = *((_WORD *)FsContext2 + 52);
    }
    else
    {
      LOBYTE(v15) = 0;
      v16 = 0LL;
    }
    v17 = *(_QWORD *)(v7 + 248);
    v18 = *(_WORD *)(v17 + 6);
    if ( v18 > 0x40u || (v18 & 1) != 0 )
    {
      v18 = 0;
    }
    McTemplateU0pdpwwpiddwdd_EtwWriteTransfer(
      *v16 >> 1,
      v18 >> 1,
      (__int64)KeGetCurrentThread(),
      v11,
      v7,
      *(_WORD *)(v7 + 7872) >> 1,
      *(_QWORD *)(v7 + 7880),
      v18 >> 1,
      v17 + 32,
      FsContext[23],
      *(_QWORD *)(FsContext[23] + 8LL),
      *((_DWORD *)FsContext + 64),
      *(_DWORD *)(FsContext[23] + 16LL),
      *v16 >> 1,
      *((_QWORD *)v16 + 1),
      v2,
      v15);
  }
  v12 = -1073741790;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12A9D8u);
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v13 = 1223129;
    goto LABEL_60;
  }
  return v12;
}
