/*
 * XREFs of NtfsReinitializeIndexContext
 * Callers:
 *     NtfsCommonCreate
 *     NtfsQueryDirectory
 *     NtfsRestartIndexEnumeration
 *     NtOfsAddRecords
 *     NtOfsDeleteRecords
 *     NtOfsFindRecord
 *     NtOfsReadRecords
 *     NtOfsUpdateRecord
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsReinitializeIndexContext(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  unsigned int i; // edi
  unsigned __int64 v5; // rsi
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  __int64 result; // rax
  __int64 v11; // rcx
  _ERESOURCE *v12; // rcx

  v3 = a1 + 104;
  if ( (*(_BYTE *)(a2 + 330) & 1) != 0 )
  {
    ExReleasePushLockEx(*(_QWORD *)v3 + 656LL, 0LL);
    *(_WORD *)(a2 + 330) &= ~1u;
  }
  if ( *(_QWORD *)(a2 + 352) )
  {
    ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)v3 + 656LL), 0);
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 352) + 28LL));
    ExReleasePushLockEx(*(_QWORD *)v3 + 656LL, 0LL);
    v11 = *(_QWORD *)(a2 + 352);
    if ( *(_WORD *)v11 == 1794 )
    {
      v12 = (_ERESOURCE *)(*(_QWORD *)(v11 + 104) + 64LL);
    }
    else
    {
      v12 = *(_ERESOURCE **)(v11 + 8);
    }
    ExReleaseResourceLite(v12);
    *(_QWORD *)(a2 + 352) = 0LL;
  }
  for ( i = 0; i < *(unsigned __int16 *)(a2 + 328); ++i )
  {
    v5 = (unsigned __int64)i << 6;
    v6 = *(void **)(v5 + *(_QWORD *)(a2 + 96));
    if ( v6 )
    {
      CcUnpinData(v6);
      *(_QWORD *)(v5 + *(_QWORD *)(a2 + 96)) = 0LL;
    }
  }
  v7 = *(void **)(a2 + 16);
  if ( v7 )
  {
    CcUnpinData(v7);
    *(_QWORD *)(a2 + 16) = 0LL;
  }
  v8 = *(void **)(a2 + 40);
  if ( v8 )
  {
    CcUnpinData(v8);
    *(_QWORD *)(a2 + 40) = 0LL;
  }
  v9 = *(void **)(a2 + 72);
  if ( v9 )
  {
    CcUnpinData(v9);
  }
  result = 0LL;
  *(_OWORD *)a2 = 0LL;
  *(_OWORD *)(a2 + 16) = 0LL;
  *(_OWORD *)(a2 + 32) = 0LL;
  *(_OWORD *)(a2 + 48) = 0LL;
  *(_OWORD *)(a2 + 64) = 0LL;
  *(_QWORD *)(a2 + 80) = 0LL;
  return result;
}
