/*
 * XREFs of NtfsSetReparsePointEx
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

__int64 __fastcall NtfsSetReparsePointEx(__int64 a1, PIRP a2)
{
  char v4; // r15
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  PFILE_OBJECT FileObject; // rdx
  __int64 FsContext; // r13
  __int64 FsContext2; // rdi
  __int64 v9; // r14
  __int64 v10; // r9
  int v11; // eax
  int v12; // eax
  unsigned int Options; // r12d
  unsigned int v14; // edi
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  __int64 v18; // r11
  unsigned __int16 v19; // dx
  unsigned int v20; // r8d
  unsigned int v21; // [rsp+50h] [rbp-68h]
  __int64 v22; // [rsp+C8h] [rbp+10h]

  v4 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = (__int64)FileObject->FsContext2;
    v9 = *(_QWORD *)(FsContext + 192);
    v10 = *(_QWORD *)(FsContext + 184);
    v22 = v10;
    v11 = *(_DWORD *)(v9 + 4);
    if ( (v11 & 1) == 0 && (!FsContext2 || *(_BYTE *)(FsContext2 + 88) != 4 || (v11 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    }
    if ( !FsContext2 )
    {
      goto LABEL_48;
    }
    v12 = *(unsigned __int8 *)(FsContext2 + 88);
  }
  else
  {
    v9 = 0LL;
    FsContext2 = 0LL;
    v10 = 0LL;
    v22 = 0LL;
    v12 = 1;
  }
  if ( (unsigned int)(v12 - 2) > 1 )
  {
LABEL_48:
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F01EFu);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_40;
    }
    v16 = 4129269;
    goto LABEL_47;
  }
  if ( FsContext2 && (*(_DWORD *)(FsContext2 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x3F0201u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F0202u);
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
      v21 = *(unsigned __int16 *)(FsContext2 + 16) >> 1;
      McTemplateU0ppwwpiwdd_EtwWriteTransfer(
        v21,
        &reparsup_c538,
        KeGetCurrentThread(),
        v9,
        *(unsigned __int16 *)(v9 + 7872) >> 1,
        *(_QWORD *)(v9 + 7880),
        v19 >> 1,
        v18 + 32,
        v10,
        *(_QWORD *)(v10 + 8),
        v21,
        *(_QWORD *)(FsContext2 + 24),
        *(unsigned __int16 *)(FsContext2 + 104),
        0,
        0);
    }
    v14 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x3F022Au);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_45;
    }
    v17 = 4129328;
    goto LABEL_53;
  }
  if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
  {
    v14 = -1073741662;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x3F023Fu);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_45;
    }
    v17 = 4129344;
LABEL_53:
    NtfsStatusTraceAndDebugInternal(a1, v14, v17);
    goto LABEL_45;
  }
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( !CurrentStackLocation->Parameters.Read.Length )
  {
    if ( a2->AssociatedIrp.MasterIrp )
    {
      if ( Options >= 0x20 )
      {
        a2->IoStatus.Information = 0LL;
        if ( !*(_QWORD *)(FsContext2 + 80) || (NtfsAcquireSharedVcb(a1, v9, 1), v4 = 1, (*(_DWORD *)(v9 + 4) & 1) != 0) )
        {
          *(_DWORD *)(a1 + 4) |= 0x10000u;
          NtfsAcquireFcbWithPaging(a1, v22, FsContext, 0);
          v14 = NtfsSetReparsePointInternal(
                  a1,
                  (__int64)a2,
                  FsContext,
                  FsContext2,
                  (int *)(&a2->AssociatedIrp.MasterIrp->Size + 1),
                  &a2->AssociatedIrp.MasterIrp->MdlAddress,
                  *(_DWORD *)a2->AssociatedIrp.MasterIrp,
                  Options - 32,
                  (PREPARSE_DATA_BUFFER)&a2->AssociatedIrp.MasterIrp->ThreadListEntry);
        }
        else
        {
          v14 = -1073741202;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x3F028Fu);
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
            NtfsStatusTraceAndDebugInternal(a1, v14, 0x3F02BCu);
          }
          NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v14, a2 != 0LL, (v14 & 0x80000000) == 0);
        }
        return v14;
      }
      v14 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x3F0275u);
      }
      if ( !NtfsStatusDebugFlags )
      {
LABEL_45:
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v14, a2 != 0LL, 0);
        return v14;
      }
      v20 = 4129398;
    }
    else
    {
      v14 = -1073741306;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000206, 0x3F0269u);
      }
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_45;
      }
      v20 = 4129391;
    }
    NtfsStatusTraceAndDebugInternal(a1, v14, v20);
    goto LABEL_45;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F0255u);
  }
  if ( NtfsStatusDebugFlags )
  {
    v16 = 4129371;
LABEL_47:
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, v16);
  }
LABEL_40:
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
  return 3221225485LL;
}
