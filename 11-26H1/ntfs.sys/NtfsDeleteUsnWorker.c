/*
 * XREFs of NtfsDeleteUsnWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     FsLibRangeTrackUninitialize
 *     memset
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt
 *     NtfsLookupInFileRecord
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsDeleteUsnWorker(_DWORD *a1, LARGE_INTEGER *a2)
{
  __int64 v4; // rcx
  LARGE_INTEGER v5; // rcx
  LARGE_INTEGER v6; // rax
  PVOID v7; // rax
  __int64 v8; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-118h]
  PVOID v11[3]; // [rsp+58h] [rbp-E0h] BYREF
  PVOID v12[12]; // [rsp+70h] [rbp-C8h] BYREF
  int v13[20]; // [rsp+D0h] [rbp-68h] BYREF

  v11[1] = a1;
  memset(v13, 0, 0x48uLL);
  memset(v12, 0, 0x58uLL);
  if ( (a2->HighPart & 0x800) != 0 )
  {
    if ( NtfsLookupInFileRecord((__int64)a1, (__int64)a2, &a2[1], 16LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v12) )
    {
      v4 = *((unsigned __int16 *)v12[0] + 10);
      if ( *(_QWORD *)((char *)v12[0] + v4 + 64) )
      {
        *(_OWORD *)v13 = *(_OWORD *)((char *)v12[0] + v4);
        *(_OWORD *)&v13[4] = *(_OWORD *)((char *)v12[0] + v4 + 16);
        *(_OWORD *)&v13[8] = *(_OWORD *)((char *)v12[0] + v4 + 32);
        *(_OWORD *)&v13[12] = *(_OWORD *)((char *)v12[0] + v4 + 48);
        *(_QWORD *)&v13[16] = 0LL;
        LODWORD(Length) = 72;
        NtfsChangeAttributeValue(a1, a2, 0, v13, Length, 0, 0, 0, 0, v12);
      }
    }
  }
  ExAcquireFastMutex((PFAST_MUTEX)(a2[13].QuadPart + 8));
  v5 = a2[37];
  if ( v5.QuadPart )
  {
    v8 = *(_QWORD *)(v5.QuadPart + 48);
    if ( v8 )
    {
      if ( (*(_DWORD *)(v8 + 144) & 1) != 0 )
      {
        FsLibRangeTrackUninitialize(v8);
        *(_DWORD *)(*(_QWORD *)(a2[37].QuadPart + 48) + 144LL) &= ~1u;
      }
    }
  }
  a2[36].QuadPart = 0LL;
  v6 = a2[41];
  if ( !v6.QuadPart || !*(_QWORD *)(v6.QuadPart + 24) )
  {
    v11[0] = (PVOID)a2[37].QuadPart;
    v7 = v11[0];
    a2[37].QuadPart = 0LL;
    if ( v7 )
    {
      NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt(v11);
    }
  }
  ExReleaseFastMutex((PFAST_MUTEX)(a2[13].QuadPart + 8));
  if ( v12[2] )
  {
    CcUnpinData(v12[2]);
    v12[2] = 0LL;
  }
  if ( v12[5] )
  {
    CcUnpinData(v12[5]);
    v12[5] = 0LL;
  }
  if ( v12[9] )
  {
    CcUnpinData(v12[9]);
    v12[9] = 0LL;
  }
  a1[6] = 0;
  return 0LL;
}
