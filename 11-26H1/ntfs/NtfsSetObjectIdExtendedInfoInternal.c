/*
 * XREFs of NtfsSetObjectIdExtendedInfoInternal @ 0x1402892EC
 * Callers:
 *     NtfsCreateOrGetObjectId @ 0x140188BF0 (NtfsCreateOrGetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x140263398 (NtfsSetObjectIdExtendedInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCleanupTransaction @ 0x140011450 (NtfsCleanupTransaction.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x140181C50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsGetObjectIdInternal @ 0x140189810 (NtfsGetObjectIdInternal.c)
 *     NtOfsUpdateRecord @ 0x1402A7144 (NtOfsUpdateRecord.c)
 */

__int64 __fastcall NtfsSetObjectIdExtendedInfoInternal(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int ObjectIdInternal; // eax
  unsigned int v7; // ebx
  unsigned int v8; // r8d
  __int64 v10; // rcx
  __int64 v11; // rax
  struct _ERESOURCE *v12; // rcx
  int v13; // [rsp+20h] [rbp-A9h]
  _OWORD v14[4]; // [rsp+A0h] [rbp-29h] BYREF

  memset(v14, 0, sizeof(v14));
  ObjectIdInternal = NtfsGetObjectIdInternal(a1, a2, 0, v14);
  v7 = ObjectIdInternal;
  if ( ObjectIdInternal )
  {
    if ( !NtfsStatusDebugFlags
      || ((ObjectIdInternal - 294) & 0xFFFFFFFA) == 0 && ObjectIdInternal != 295
      || ObjectIdInternal >= 0xFFFFFFED
      || ObjectIdInternal == -1073741608
      || ObjectIdInternal == -1073741802
      || ObjectIdInternal == -1073741807
      || ObjectIdInternal + 2147483643 <= 1
      || ObjectIdInternal == 259 )
    {
      return v7;
    }
    v8 = 3475785;
    goto LABEL_12;
  }
  NtfsPurgeFileRecordCache(a1);
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  v10 = *(_QWORD *)(a2 + 328);
  if ( v10 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v10 + 136), 1u);
    v11 = *(_QWORD *)(a2 + 328);
    v12 = *(struct _ERESOURCE **)(v11 + 136);
    if ( *(_QWORD *)(v11 + 24) )
    {
      ExReleaseResourceLite(v12);
      v7 = -1072103334;
      if ( !NtfsStatusDebugFlags )
        return v7;
      v8 = 3475841;
LABEL_12:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
      return v7;
    }
    ExReleaseResourceLite(v12);
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a3 + 160), 0);
  NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x80000u, 0, 0LL, 0LL, 0LL);
  LOBYTE(v13) = 0;
  NtOfsUpdateRecord(a1, *(_QWORD *)(a3 + 160), v13, 0LL, 0LL);
  NtfsCleanupTransaction(a1, 0, 0);
  return 0LL;
}
