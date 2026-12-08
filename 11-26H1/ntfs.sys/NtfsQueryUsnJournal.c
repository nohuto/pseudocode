/*
 * XREFs of NtfsQueryUsnJournal
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0pdpwwpi_EtwWriteTransfer
 *     NtfsAcquireSharedFcb
 *     NtfsAcquireSharedVcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsQueryUsnJournal(__int64 a1, PIRP a2)
{
  _QWORD *p_Type; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  int v6; // r12d
  PMDL MdlAddress; // rcx
  unsigned int v9; // r8d
  PFILE_OBJECT FileObject; // r15
  _QWORD *FsContext; // rdx
  __int64 v12; // rsi
  _BYTE *FsContext2; // r15
  __int64 v14; // r9
  int v15; // eax
  int v16; // eax
  ULONG_PTR v17; // r15
  __int64 v18; // r10
  unsigned __int16 v19; // cx

  *(_DWORD *)(a1 + 12) |= 1u;
  p_Type = &a2->AssociatedIrp.MasterIrp->Type;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v6 = 1;
  if ( !p_Type )
  {
    MdlAddress = a2->MdlAddress;
    if ( !MdlAddress )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x2B1427u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741592, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225704LL;
      }
      v9 = 2823208;
      goto LABEL_69;
    }
    if ( (MdlAddress->MdlFlags & 5) != 0 )
    {
      p_Type = MdlAddress->MappedSystemVa;
    }
    else
    {
      p_Type = MmMapLockedPagesSpecifyCache(MdlAddress, 0, MmCached, 0LL, 0, 0x40000010u);
    }
    if ( !p_Type )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x2B1421u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741670, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x2B1422u);
      }
      return 3221225626LL;
    }
  }
  if ( CurrentStackLocation->Parameters.Read.Length < 0x38 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x2B1431u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741592, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225704LL;
    }
    v9 = 2823218;
LABEL_69:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, v9);
    return 3221225704LL;
  }
  FileObject = CurrentStackLocation->FileObject;
  FsContext = FileObject->FsContext;
  if ( FsContext )
  {
    v12 = FsContext[24];
    FsContext2 = FileObject->FsContext2;
    v14 = FsContext[23];
    v15 = *(_DWORD *)(v12 + 4);
    if ( (v15 & 1) == 0 )
    {
      if ( !FsContext2 || FsContext2[88] != 4 || (v15 & 2) == 0 )
      {
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
      }
      goto LABEL_25;
    }
    if ( FsContext2 )
    {
LABEL_25:
      NtfsAcquireSharedVcb(a1, FsContext[24], 1);
      v16 = *(_DWORD *)(v12 + 4);
      if ( (v16 & 1) != 0 )
      {
        if ( (v16 & 0x100000) != 0 || *(int *)(v12 + 24) < 0 )
        {
          NtfsReleaseVcb(a1, v12);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC00002B7, 0x2B1470u);
          }
          NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741129, a2 != 0LL, 0);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B7, 0x2B1471u);
          }
          return 3221226167LL;
        }
        else if ( (v16 & 0x80000) != 0 )
        {
          NtfsAcquireSharedFcb((GUID *)a1, *(_QWORD *)(*(_QWORD *)(v12 + 40) + 184LL), *(_QWORD *)(v12 + 40), 0);
          v17 = 56LL;
          *p_Type = *(_QWORD *)(v12 + 1912);
          p_Type[1] = *(_QWORD *)(v12 + 1928);
          p_Type[2] = *(_QWORD *)(*(_QWORD *)(v12 + 40) + 32LL);
          p_Type[3] = *(_QWORD *)(v12 + 1920);
          p_Type[4] = *(_QWORD *)(v12 + 7776);
          p_Type[5] = *(_QWORD *)(v12 + 1896);
          p_Type[6] = *(_QWORD *)(v12 + 1904);
          if ( CurrentStackLocation->Parameters.Read.Length >= 0x3C )
          {
            *((_DWORD *)p_Type + 14) = 262146;
            if ( CurrentStackLocation->Parameters.Read.Length < 0x40 )
            {
              v17 = 60LL;
            }
            else
            {
              v17 = 64LL;
              *((_DWORD *)p_Type + 15) = 0;
            }
            if ( CurrentStackLocation->Parameters.Read.Length >= 0x50 )
            {
              *((_DWORD *)p_Type + 15) = 0;
              p_Type[8] = 0LL;
              p_Type[9] = 0LL;
              ExAcquireResourceSharedLite((PERESOURCE)(v12 + 8032), 1u);
              if ( (*(_DWORD *)(v12 + 8008) & 1) != 0 )
              {
                *((_DWORD *)p_Type + 15) |= 1u;
                p_Type[8] = *(_QWORD *)(v12 + 8016);
                p_Type[9] = *(_QWORD *)(v12 + 8024);
              }
              ExReleaseResourceLite((PERESOURCE)(v12 + 8032));
              v17 = 80LL;
            }
          }
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v12 + 40) + 184LL), 0);
          NtfsReleaseVcb(a1, v12);
          a2->IoStatus.Information = v17;
          NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, 0, a2 != 0LL, 1);
          return 0LL;
        }
        else
        {
          NtfsReleaseVcb(a1, v12);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC00002B8, 0x2B1477u);
          }
          NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741128, a2 != 0LL, 0);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B8, 0x2B1478u);
          }
          return 3221226168LL;
        }
      }
      else
      {
        NtfsReleaseVcb(a1, v12);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x2B1464u);
        }
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741202, a2 != 0LL, 0);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2B1465u);
        }
        return 3221226094LL;
      }
    }
    v6 = 5;
  }
  else
  {
    v12 = 0LL;
    LOBYTE(v14) = 0;
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
  {
    v18 = *(_QWORD *)(v12 + 248);
    v19 = *(_WORD *)(v18 + 6);
    if ( v19 > 0x40u || (v19 & 1) != 0 )
    {
      v19 = 0;
    }
    McTemplateU0pdpwwpi_EtwWriteTransfer(
      v19 >> 1,
      *(unsigned __int16 *)(v12 + 7872) >> 1,
      (__int64)KeGetCurrentThread(),
      v6,
      v12,
      *(_WORD *)(v12 + 7872) >> 1,
      *(_QWORD *)(v12 + 7880),
      v19 >> 1,
      v18 + 32,
      v14,
      *(_QWORD *)(FsContext[23] + 8LL));
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x2B1457u);
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x2B1458u);
  }
  return 3221225506LL;
}
