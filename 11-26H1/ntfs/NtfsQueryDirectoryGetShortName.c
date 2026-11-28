/*
 * XREFs of NtfsQueryDirectoryGetShortName @ 0x1401518A0
 * Callers:
 *     NtfsQueryDirectory @ 0x14019FCB0 (NtfsQueryDirectory.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsRetrieveOtherFileName @ 0x140150490 (NtfsRetrieveOtherFileName.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x14026DF34 (NtfsAttachRepairInfo_IndexOffset.c)
 */

__int64 __fastcall NtfsQueryDirectoryGetShortName(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        void ***a7,
        _BYTE *a8)
{
  void **v12; // rbx
  unsigned int i; // edi
  unsigned __int64 v14; // rsi
  void *v15; // rcx
  void *v16; // rcx
  void *v17; // rcx
  void *v18; // rcx
  __int64 result; // rax
  __int64 v20; // rdi
  LARGE_INTEGER *v21; // rbx
  void **v22; // rax
  void **v23; // rbx
  void *v24; // rcx
  struct _ERESOURCE *v25; // rcx
  int v26; // [rsp+20h] [rbp-68h]
  LARGE_INTEGER *v27; // [rsp+50h] [rbp-38h] BYREF
  __int64 v28; // [rsp+58h] [rbp-30h]

  v12 = *a7;
  if ( *a7 )
  {
    if ( (*((_BYTE *)v12 + 330) & 1) != 0 )
    {
      ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
      *((_WORD *)v12 + 165) &= ~1u;
    }
    if ( v12[44] )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)v12[44] + 7);
      ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
      v24 = v12[44];
      if ( *(_WORD *)v24 == 1794 )
        v25 = (struct _ERESOURCE *)(*((_QWORD *)v24 + 13) + 64LL);
      else
        v25 = (struct _ERESOURCE *)*((_QWORD *)v24 + 1);
      ExReleaseResourceLite(v25);
      v12[44] = 0LL;
    }
    for ( i = 0; i < *((unsigned __int16 *)v12 + 164); ++i )
    {
      v14 = (unsigned __int64)i << 6;
      v15 = *(void **)((char *)v12[12] + v14);
      if ( v15 )
      {
        CcUnpinData(v15);
        *(_QWORD *)((char *)v12[12] + v14) = 0LL;
      }
    }
    v16 = v12[2];
    if ( v16 )
    {
      CcUnpinData(v16);
      v12[2] = 0LL;
    }
    v17 = v12[5];
    if ( v17 )
    {
      CcUnpinData(v17);
      v12[5] = 0LL;
    }
    v18 = v12[9];
    if ( v18 )
      CcUnpinData(v18);
    memset(v12, 0, 0x58uLL);
  }
  else
  {
    v22 = (void **)ExAllocateFromLookasideListEx(&NtfsIndexContextLookasideList);
    *a7 = v22;
    v23 = v22;
    v22[11] = 0LL;
    memset(v22 + 13, 0, 0xE0uLL);
    *(_OWORD *)((char *)v23 + 330) = 0LL;
    *(_OWORD *)((char *)v23 + 346) = 0LL;
    *(_DWORD *)((char *)v23 + 362) = 0;
    *((_WORD *)v23 + 183) = 0;
    memset(v23, 0, 0x58uLL);
    *((_WORD *)v23 + 164) = 3;
    v23[12] = v23 + 14;
  }
  result = a6;
  v20 = 0LL;
  v21 = (LARGE_INTEGER *)a3[17];
  v27 = v21;
  v28 = 0LL;
  if ( !a6 )
  {
    result = NtfsRetrieveOtherFileName(a1, a3, a2, a5, *a7, a4, a8, &v27);
    if ( !result )
      return result;
    v20 = v28;
    v21 = v27;
  }
  if ( *(_BYTE *)(result + 64) > 0xCu )
  {
    if ( (*((_BYTE *)*a7 + 330) & 1) != 0 )
    {
      ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
      *((_WORD *)*a7 + 165) &= ~1u;
    }
    NtfsAttachRepairInfo_IndexOffset(a1, v26, a2, (__int64)v21, 0LL, 0LL, v20);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xD0A5Au);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL), *(_QWORD *)(a2 + 184), 854618LL);
  }
  return result;
}
