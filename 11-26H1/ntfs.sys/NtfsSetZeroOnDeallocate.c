/*
 * XREFs of NtfsSetZeroOnDeallocate
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwddpiddw_EtwWriteTransfer
 *     memset
 *     NtfsAcquireFcbWithPaging
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsConvertToNonresident
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsLookupInFileRecord
 *     NtfsPinMappedData
 *     NtfsRaiseStatusInternal
 *     NtfsRestartZeroEndOfFileRecord
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 */

__int64 __fastcall NtfsSetZeroOnDeallocate(__int64 a1, PIRP a2)
{
  unsigned __int16 *v4; // r12
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  PFILE_OBJECT FileObject; // rax
  __int64 FsContext; // rdi
  unsigned __int8 *FsContext2; // rdx
  __int64 v9; // r13
  __int64 v10; // r10
  int v11; // ecx
  int v12; // r14d
  __int64 v13; // r11
  unsigned __int16 v14; // ax
  __int64 v15; // rdx
  unsigned int v16; // edi
  unsigned int v17; // r8d
  int v19; // ecx
  signed int v20; // r14d
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // r14
  __int64 v24; // r14
  __int64 v25; // rcx
  LARGE_INTEGER v26; // rax
  unsigned int v27; // [rsp+70h] [rbp-98h]
  _DWORD *v28[12]; // [rsp+80h] [rbp-88h] BYREF
  PVOID Bcb; // [rsp+120h] [rbp+18h] BYREF

  v4 = 0LL;
  Bcb = 0LL;
  memset(v28, 0, 0x58uLL);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = (unsigned __int8 *)FileObject->FsContext2;
    v9 = *(_QWORD *)(FsContext + 192);
    v10 = *(_QWORD *)(FsContext + 184);
    v11 = *(_DWORD *)(v9 + 4);
    if ( (v11 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v11 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    }
    if ( !FsContext2 )
    {
      v12 = 5;
      goto LABEL_8;
    }
    v12 = FsContext2[88];
  }
  else
  {
    v9 = 0LL;
    FsContext2 = 0LL;
    v10 = 0LL;
    v12 = 1;
  }
  if ( v12 != 2
    || !FileObject->WriteAccess
    || *(_DWORD *)(FsContext + 256) != 128
    || (*(_DWORD *)(*(_QWORD *)(FsContext + 184) + 4LL) & 0x100) != 0 )
  {
LABEL_8:
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      if ( FsContext2 )
      {
        v4 = (unsigned __int16 *)(FsContext2 + 16);
      }
      v13 = *(_QWORD *)(v9 + 248);
      v14 = *(_WORD *)(v13 + 6);
      if ( v14 > 0x40u || (v14 & 1) != 0 )
      {
        v14 = 0;
      }
      v15 = *(_QWORD *)(FsContext + 184);
      v27 = *v4 >> 1;
      McTemplateU0ppwwddpiddw_EtwWriteTransfer(
        v27,
        v15,
        KeGetCurrentThread(),
        v9,
        *(unsigned __int16 *)(v9 + 7872) >> 1,
        *(_QWORD *)(v9 + 7880),
        v14 >> 1,
        v13 + 32,
        v12,
        CurrentStackLocation->FileObject->WriteAccess != 0,
        v15,
        *(_QWORD *)(v15 + 8),
        *(_DWORD *)(FsContext + 256),
        *(_DWORD *)(v15 + 4),
        v27,
        *((_QWORD *)v4 + 1));
    }
    v16 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12680Fu);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v16;
    }
    v17 = 1206288;
LABEL_21:
    NtfsStatusTraceAndDebugInternal(0LL, v16, v17);
    return v16;
  }
  if ( (*(_DWORD *)(v9 + 24) & 0x40000) != 0 )
  {
    v16 = -1073740646;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000049A, 0x126821u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073740646, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v16;
    }
    v17 = 1206306;
    goto LABEL_21;
  }
  if ( FsContext2 && (*((_DWORD *)FsContext2 + 1) & 0x2000) != 0 )
  {
    v16 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12682Eu);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v16;
    }
    v17 = 1206319;
    goto LABEL_21;
  }
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, v10, FsContext, 0);
  v19 = *(_DWORD *)(FsContext + 512);
  if ( (v19 & 0x10000) != 0 )
  {
    v20 = -1073741202;
  }
  else
  {
    v20 = (v19 & 0x1000000) != 0 ? 0xC0000008 : 0;
  }
  if ( v20 >= 0 )
  {
    if ( (v19 & 0x4000000) != 0 )
    {
      v16 = -1073741431;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x126846u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741431, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v16;
      }
      v17 = 1206343;
      goto LABEL_21;
    }
    if ( (v19 & 0x40) != 0 )
    {
      v16 = -1073741533;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000123, 0x12684Cu);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741533, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v16;
      }
      v17 = 1206349;
      goto LABEL_21;
    }
    if ( *(_DWORD *)(FsContext + 256) == 128
      && (unsigned __int8)*(_WORD *)(FsContext + 460)
      && (unsigned __int8)*(_WORD *)(FsContext + 460) != 1 )
    {
      v16 = -1073741637;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x126853u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741637, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v16;
      }
      v17 = 1206356;
      goto LABEL_21;
    }
    if ( (*(_DWORD *)(FsContext + 200) & 8) != 0 )
    {
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(FsContext + 184),
              (_DWORD *)(*(_QWORD *)(FsContext + 184) + 8LL),
              *(unsigned int *)(FsContext + 256),
              (PCUNICODE_STRING)(FsContext + 264),
              0LL,
              0,
              0LL,
              0,
              (__int64)v28)
        && (*(_DWORD *)(FsContext + 512) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          0xA900126863LL,
          v21,
          (_DWORD *)(*(_QWORD *)(FsContext + 184) + 8LL),
          *(_QWORD *)(FsContext + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, 0xA900126863LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x126863u);
        }
        NtfsRaiseStatusInternal(
          a1,
          -1073741566,
          *(_QWORD *)(FsContext + 184) + 8,
          *(_QWORD *)(FsContext + 184),
          1206371LL);
      }
      v22 = *(_QWORD *)(FsContext + 184);
      if ( v28[6] )
      {
        v23 = v28[4][4];
      }
      else
      {
        v23 = *(unsigned int *)(v22 + 8);
      }
      v24 = v23 << *(_BYTE *)(*(_QWORD *)(v22 + 96) + 492LL);
      NtfsConvertToNonresident(a1, v22, v28[0], 1, 0LL);
      if ( *(_DWORD *)(FsContext + 256) != 128 )
      {
        NtfsPinMappedData(a1, *(_QWORD *)(v9 + 48), (LARGE_INTEGER)v24, *(unsigned int *)(v9 + 360), &Bcb);
        v26 = NtfsWriteLog(
                a1,
                *(_QWORD *)(*(_QWORD *)(a1 + 104) + 48LL),
                Bcb,
                37,
                0LL,
                v28[1][7] - v28[1][6],
                0,
                0LL,
                0,
                v24,
                v28[1][6],
                0,
                *(_DWORD *)(v9 + 360));
        *((LARGE_INTEGER *)v28[1] + 1) = v26;
        NtfsRestartZeroEndOfFileRecord((__int64)v28[1], v28[1][6], v28[1][7] - v28[1][6]);
      }
      NtfsCleanupAttributeContext(v25, v28);
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
    *(_DWORD *)(FsContext + 512) |= 0x800000u;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, 0, a2 != 0LL, 1);
    return 0LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, v20, 0x126840u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v20, a2 != 0LL, v20 >= 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v20, 0x126841u);
    }
    return (unsigned int)v20;
  }
}
