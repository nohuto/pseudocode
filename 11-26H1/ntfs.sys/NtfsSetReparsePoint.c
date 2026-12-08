/*
 * XREFs of NtfsSetReparsePoint
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwpiwdd_EtwWriteTransfer
 *     NtfsAcquireFcbWithPaging
 *     NtfsAcquireSharedVcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseVcb
 *     NtfsSetReparsePointInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsSetReparsePoint(__int64 a1, PIRP a2)
{
  char v4; // r15
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  PFILE_OBJECT FileObject; // rdx
  __int64 FsContext; // r13
  __int64 FsContext2; // rbx
  __int64 v9; // r14
  __int64 v10; // r9
  int v11; // eax
  int v12; // eax
  ULONG BufferLength; // r12d
  unsigned int v14; // ebx
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  __int64 v18; // r11
  unsigned __int16 v19; // dx
  unsigned int v20; // [rsp+50h] [rbp-68h]
  __int64 v21; // [rsp+C8h] [rbp+10h]

  v4 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = (__int64)FileObject->FsContext2;
    v9 = *(_QWORD *)(FsContext + 192);
    v10 = *(_QWORD *)(FsContext + 184);
    v21 = v10;
    v11 = *(_DWORD *)(v9 + 4);
    if ( (v11 & 1) == 0 && (!FsContext2 || *(_BYTE *)(FsContext2 + 88) != 4 || (v11 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    }
    if ( !FsContext2 )
    {
      goto LABEL_40;
    }
    v12 = *(unsigned __int8 *)(FsContext2 + 88);
  }
  else
  {
    v9 = 0LL;
    FsContext2 = 0LL;
    v10 = 0LL;
    v21 = 0LL;
    v12 = 1;
  }
  if ( (unsigned int)(v12 - 2) > 1 )
  {
LABEL_40:
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F00C2u);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_43;
    }
    v17 = 4128968;
    goto LABEL_48;
  }
  if ( FsContext2 && (*(_DWORD *)(FsContext2 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x3F00D4u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F00D5u);
    }
    return 3221225485LL;
  }
  if ( (*(_WORD *)(FsContext2 + 104) & 0x102) == 0 && !FileObject->WriteAccess )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      v18 = *(_QWORD *)(v9 + 248);
      v19 = *(_WORD *)(v18 + 6);
      if ( v19 > 0x40u || (v19 & 1) != 0 )
      {
        v19 = 0;
      }
      v20 = *(unsigned __int16 *)(FsContext2 + 16) >> 1;
      McTemplateU0ppwwpiwdd_EtwWriteTransfer(
        v20,
        &reparsup_c237,
        KeGetCurrentThread(),
        v9,
        *(unsigned __int16 *)(v9 + 7872) >> 1,
        *(_QWORD *)(v9 + 7880),
        v19 >> 1,
        v18 + 32,
        v10,
        *(_QWORD *)(v10 + 8),
        v20,
        *(_QWORD *)(FsContext2 + 24),
        *(unsigned __int16 *)(FsContext2 + 104),
        0,
        0);
    }
    v14 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x3F00FDu);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_75;
    }
    v16 = 4129027;
    goto LABEL_46;
  }
  if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
  {
    v14 = -1073741662;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x3F0112u);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_75;
    }
    v16 = 4129043;
LABEL_46:
    NtfsStatusTraceAndDebugInternal(a1, v14, v16);
    goto LABEL_75;
  }
  BufferLength = CurrentStackLocation->Parameters.Create.Options;
  if ( !CurrentStackLocation->Parameters.Read.Length )
  {
    if ( a2->AssociatedIrp.MasterIrp )
    {
      a2->IoStatus.Information = 0LL;
      if ( !*(_QWORD *)(FsContext2 + 80) || (NtfsAcquireSharedVcb(a1, v9, 1), v4 = 1, (*(_DWORD *)(v9 + 4) & 1) != 0) )
      {
        *(_DWORD *)(a1 + 4) |= 0x10000u;
        NtfsAcquireFcbWithPaging(a1, v21, FsContext, 0);
        v14 = NtfsSetReparsePointInternal(
                a1,
                (__int64)a2,
                FsContext,
                FsContext2,
                0LL,
                0LL,
                0,
                BufferLength,
                (PREPARSE_DATA_BUFFER)a2->AssociatedIrp.MasterIrp);
      }
      else
      {
        v14 = -1073741202;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x3F015Bu);
        }
      }
      if ( v4 )
      {
        NtfsReleaseVcb(a1, v9);
      }
      if ( v14 != 259 )
      {
        if ( NtfsStatusDebugFlags
          && v14
          && v14 != 294
          && v14 - 298 > 1
          && v14 < 0xFFFFFFED
          && v14 != -1073741802
          && v14 != -1073741807
          && v14 + 2147483643 > 1
          && v14 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v14, 0x3F0184u);
        }
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v14, a2 != 0LL, (v14 & 0x80000000) == 0);
      }
      return v14;
    }
    v14 = -1073741306;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000206, 0x3F013Cu);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000206, 0x3F0142u);
    }
LABEL_75:
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v14, a2 != 0LL, 0);
    return v14;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F0128u);
  }
  if ( NtfsStatusDebugFlags )
  {
    v17 = 4129070;
LABEL_48:
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, v17);
  }
LABEL_43:
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
  return 3221225485LL;
}
