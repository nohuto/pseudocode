/*
 * XREFs of NtfsQueryDirectoryGetShortName
 * Callers:
 *     NtfsQueryDirectory
 * Callees:
 *     memset
 *     NtfsAttachRepairInfo_IndexOffset
 *     NtfsRaiseStatusInternal
 *     NtfsRetrieveOtherFileName
 *     NtfsStatusTraceAndDebugInternal
 */

char *__fastcall NtfsQueryDirectoryGetShortName(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        char *a6,
        PVOID **a7,
        _BYTE *a8)
{
  PVOID *v12; // rbx
  unsigned int i; // edi
  unsigned __int64 v14; // rsi
  void *v15; // rcx
  PVOID v16; // rcx
  PVOID v17; // rcx
  PVOID v18; // rcx
  __int64 v19; // rdx
  char *result; // rax
  unsigned __int64 v21; // rdi
  LARGE_INTEGER *v22; // rbx
  PVOID *v23; // rax
  PVOID *v24; // rbx
  PVOID v25; // rcx
  _ERESOURCE *v26; // rcx
  int v27; // [rsp+20h] [rbp-68h]
  LARGE_INTEGER *v28; // [rsp+50h] [rbp-38h] BYREF
  unsigned __int64 v29; // [rsp+58h] [rbp-30h]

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
      ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(a1 + 104) + 656LL), 0);
      _InterlockedDecrement((volatile signed __int32 *)v12[44] + 7);
      ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
      v25 = v12[44];
      if ( *(_WORD *)v25 == 1794 )
      {
        v26 = (_ERESOURCE *)(*((_QWORD *)v25 + 13) + 64LL);
      }
      else
      {
        v26 = (_ERESOURCE *)*((_QWORD *)v25 + 1);
      }
      ExReleaseResourceLite(v26);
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
    {
      CcUnpinData(v18);
    }
    memset(v12, 0, 0x58uLL);
  }
  else
  {
    v23 = (PVOID *)ExAllocateFromLookasideListEx(&NtfsIndexContextLookasideList);
    *a7 = v23;
    v24 = v23;
    v23[11] = 0LL;
    memset(v23 + 13, 0, 0xE0uLL);
    *(_OWORD *)((char *)v24 + 330) = 0LL;
    *(_OWORD *)((char *)v24 + 346) = 0LL;
    *(_DWORD *)((char *)v24 + 362) = 0;
    *((_WORD *)v24 + 183) = 0;
    memset(v24, 0, 0x58uLL);
    *((_WORD *)v24 + 164) = 3;
    v24[12] = v24 + 14;
  }
  result = a6;
  v21 = 0LL;
  v22 = (LARGE_INTEGER *)a3[17];
  v28 = v22;
  v29 = 0LL;
  if ( !a6 )
  {
    result = NtfsRetrieveOtherFileName(a1, a3, a2, a5, *a7, a4, a8, &v28);
    if ( !result )
    {
      return result;
    }
    v21 = v29;
    v22 = v28;
  }
  if ( (unsigned __int8)result[64] > 0xCu )
  {
    if ( (*((_BYTE *)*a7 + 330) & 1) != 0 )
    {
      ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
      *((_WORD *)*a7 + 165) &= ~1u;
    }
    NtfsAttachRepairInfo_IndexOffset(a1, v19, 0x7A000D0A5ALL, 0, v27, a2, (__int64)v22, 0LL, 0LL, v21);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xD0A5Au);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 854618LL);
  }
  return result;
}
