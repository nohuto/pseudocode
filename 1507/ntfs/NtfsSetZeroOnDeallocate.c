/*
 * XREFs of NtfsSetZeroOnDeallocate @ 0x1C0189664
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000F720 (NtfsAcquireFcbWithPaging.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsIsCompressionFormatSupported @ 0x1C003825C (NtfsIsCompressionFormatSupported.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinMappedData @ 0x1C00B4918 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsConvertToNonresident @ 0x1C00DC6DC (NtfsConvertToNonresident.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsSetZeroOnDeallocate(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rsi
  unsigned __int32 v6; // ebx
  int v7; // r8d
  int v8; // eax
  __int64 v9; // r9
  __int64 v10; // rdx
  char v11; // cl
  __int64 v12; // r15
  __int64 v13; // r15
  __int64 v14; // rcx
  __int64 v15; // rbx
  LARGE_INTEGER v16; // rax
  __int64 v18; // [rsp+70h] [rbp-98h] BYREF
  __int64 v19; // [rsp+78h] [rbp-90h] BYREF
  __int64 v20[17]; // [rsp+80h] [rbp-88h] BYREF
  PVOID Bcb; // [rsp+118h] [rbp+10h] BYREF
  __int64 v22; // [rsp+120h] [rbp+18h] BYREF
  __int64 v23; // [rsp+128h] [rbp+20h] BYREF

  Bcb = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v19,
                       &v18,
                       (__int64)&v22,
                       (__int64)&v23,
                       1) != 2
    || !*(_BYTE *)(*(_QWORD *)(v4 + 48) + 75LL)
    || (v5 = v22, *(_DWORD *)(v22 + 240) != 128)
    || (*(_DWORD *)(*(_QWORD *)(v22 + 168) + 4LL) & 0x100) != 0 )
  {
    v6 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1212358);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v6;
    v7 = 1212359;
    goto LABEL_53;
  }
  if ( v23 && (*(_DWORD *)(v23 + 4) & 0x2000) != 0 )
  {
    v6 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1212371);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v6;
    v7 = 1212372;
LABEL_53:
    NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
    return v6;
  }
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, v18, v5, 0);
  v8 = *(_DWORD *)(v5 + 496);
  if ( (v8 & 0x10000) != 0 )
  {
    v6 = -1073741202;
LABEL_15:
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v6, 1212389);
    NtfsExtendedCompleteRequestInternal(a1, a2, v6, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v6;
    v7 = 1212390;
    goto LABEL_53;
  }
  if ( (v8 & 0x1000000) != 0 )
  {
    v6 = -1073741816;
    goto LABEL_15;
  }
  if ( (v8 & 0x4000000) != 0 )
  {
    v6 = -1073741431;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741431, 1212395);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v6;
    v7 = 1212396;
    goto LABEL_53;
  }
  if ( (v8 & 0x40) != 0 )
  {
    v6 = -1073741533;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741533, 1212401);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741533, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v6;
    v7 = 1212402;
    goto LABEL_53;
  }
  if ( *(_DWORD *)(v5 + 240) == 128 && !NtfsIsCompressionFormatSupported(v5) )
  {
    v6 = -1073741637;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741637, 1212408);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v6;
    v7 = 1212409;
    goto LABEL_53;
  }
  if ( (*(_DWORD *)(v5 + 184) & 8) != 0 )
  {
    memset(v20, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(v5 + 168),
            (_DWORD *)(*(_QWORD *)(v5 + 168) + 8LL),
            *(_DWORD *)(v5 + 240),
            (PCUNICODE_STRING)(v5 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v20)
      && (*(_DWORD *)(v5 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2u, 1212424, v9, (_DWORD *)(*(_QWORD *)(v5 + 168) + 8LL), *(_QWORD *)(v5 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900128008LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1212424);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v5 + 168) + 8, *(_QWORD *)(v5 + 168), 1212424LL);
    }
    if ( v20[6] )
    {
      v11 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v5 + 168) + 88LL) + 476LL);
      v12 = *(unsigned int *)(v20[4] + 16);
    }
    else
    {
      v10 = *(_QWORD *)(v5 + 168);
      v11 = *(_BYTE *)(*(_QWORD *)(v10 + 88) + 476LL);
      v12 = *(unsigned int *)(v10 + 8);
    }
    v13 = v12 << v11;
    NtfsConvertToNonresident(a1, *(_QWORD *)(v5 + 168), v20[0], 1, 0LL);
    if ( *(_DWORD *)(v5 + 240) != 128 )
    {
      v15 = v19;
      NtfsPinMappedData(a1, *(_QWORD *)(v19 + 48), (LARGE_INTEGER)v13, *(_DWORD *)(v19 + 344), &Bcb);
      v16 = NtfsWriteLog(
              a1,
              *(_QWORD *)(*(_QWORD *)(a1 + 64) + 48LL),
              Bcb,
              37,
              0LL,
              *(_DWORD *)(v20[1] + 28) - *(_DWORD *)(v20[1] + 24),
              0,
              0LL,
              0,
              v13,
              *(_DWORD *)(v20[1] + 24),
              0,
              *(_DWORD *)(v15 + 344));
      *(LARGE_INTEGER *)(v20[1] + 8) = v16;
      memset(
        (void *)(v20[1] + *(unsigned int *)(v20[1] + 24)),
        0,
        (unsigned int)(*(_DWORD *)(v20[1] + 28) - *(_DWORD *)(v20[1] + 24)));
    }
    NtfsCleanupAttributeContext(v14, v20);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  *(_DWORD *)(v5 + 496) |= 0x800000u;
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, 1u, 1);
  return 0LL;
}
