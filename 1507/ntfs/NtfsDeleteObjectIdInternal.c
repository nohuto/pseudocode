/*
 * XREFs of NtfsDeleteObjectIdInternal @ 0x1C0101AFC
 * Callers:
 *     NtfsDeleteFile @ 0x1C00E14B0 (NtfsDeleteFile.c)
 *     NtfsDeleteObjectId @ 0x1C01019B4 (NtfsDeleteObjectId.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1C01E44F0 (NtfsSetFsVolumeObjectIdInfo.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCleanupTransaction @ 0x1C001B0FC (NtfsCleanupTransaction.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B1174 (NtfsDeleteAttributeRecord.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtOfsFindRecord @ 0x1C00DDE80 (NtOfsFindRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E6A88 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsGetObjectIdInternal @ 0x1C00F1ACC (NtfsGetObjectIdInternal.c)
 *     NtfsPostSpecial @ 0x1C012CB58 (NtfsPostSpecial.c)
 *     NtOfsDeleteRecords @ 0x1C01E34E4 (NtOfsDeleteRecords.c)
 */

__int64 __fastcall NtfsDeleteObjectIdInternal(_DWORD *a1, __int64 a2, __int64 a3, char a4)
{
  char v8; // r12
  char v9; // r15
  __int64 v10; // rcx
  PVOID v11; // rcx
  unsigned int ObjectIdInternal; // ebx
  void *TargetContext; // rcx
  __int64 v15; // rcx
  bool v16; // zf
  struct _ERESOURCE *v17; // rcx
  _STRING StreamName; // [rsp+58h] [rbp-1B0h] BYREF
  int v19; // [rsp+68h] [rbp-1A0h] BYREF
  _OWORD *v20; // [rsp+70h] [rbp-198h]
  __int64 v21; // [rsp+78h] [rbp-190h]
  __int64 v22[3]; // [rsp+88h] [rbp-180h] BYREF
  PVOID Bcb; // [rsp+A0h] [rbp-168h]
  _BYTE v24[16]; // [rsp+A8h] [rbp-160h] BYREF
  int v25; // [rsp+B8h] [rbp-150h]
  __int64 v26; // [rsp+C0h] [rbp-148h]
  int *v27[12]; // [rsp+D0h] [rbp-138h] BYREF
  __int64 v28; // [rsp+130h] [rbp-D8h] BYREF
  __int128 v29; // [rsp+138h] [rbp-D0h]
  __int128 v30; // [rsp+148h] [rbp-C0h]
  __int128 v31; // [rsp+158h] [rbp-B0h]
  __int128 v32; // [rsp+168h] [rbp-A0h]
  _OWORD v33[4]; // [rsp+180h] [rbp-88h] BYREF

  v8 = 0;
  v9 = 0;
  if ( *(_QWORD *)(a3 + 160) )
  {
    NtfsAcquireExclusiveFcb((__int64)a1, a2, 0LL, 0);
    v10 = *(_QWORD *)(a2 + 296);
    if ( !v10 )
    {
LABEL_3:
      ObjectIdInternal = NtfsGetObjectIdInternal((__int64)a1, a2, 0, v33);
      if ( !ObjectIdInternal )
      {
        v20 = v33;
        v19 = 16;
        v21 = 0LL;
        Bcb = 0LL;
        v9 = 1;
        NtfsAcquireExclusiveScbEx((__int64)a1, *(_QWORD *)(a3 + 160));
        if ( (unsigned int)NtOfsFindRecord(a1, *(_QWORD *)(a3 + 160), (__int64)&v19, (__int64)v24, (__int64)v22, 0LL) )
        {
          ObjectIdInternal = -1073741772;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741772, 3475101);
          v8 = 0;
          v9 = 1;
        }
        else
        {
          if ( *(_DWORD *)(a3 + 2392) && v25 == 56 )
          {
            v28 = 0LL;
            v29 = v33[0];
            v30 = *(_OWORD *)(v26 + 8);
            v31 = *(_OWORD *)(v26 + 24);
            v32 = *(_OWORD *)(v26 + 40);
          }
          NtOfsDeleteRecords((int)a1, *(_QWORD *)(a3 + 160));
          if ( *(_DWORD *)(a3 + 2392) )
          {
            TargetContext = *(void **)(*(_QWORD *)(a3 + 160) + 168LL);
            *(_DWORD *)&StreamName.Length = 4718664;
            StreamName.Buffer = (PCHAR)&v28;
            FsRtlNotifyFilterReportChange(
              *(PNOTIFY_SYNC *)(a3 + 1472),
              (PLIST_ENTRY)(a3 + 1456),
              0LL,
              0,
              &StreamName,
              &StreamName,
              1u,
              a4 != 0 ? 2 : 9,
              TargetContext,
              0LL);
          }
          if ( a4 )
          {
            NtfsPostUsnChangeWithOverrideOption((__int64)a1, a2, 0x80000, 0, 0LL, 0LL, 0LL);
            memset(v27, 0, 0x58uLL);
            v8 = 1;
            if ( NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 64, 0LL, 0LL, 0, 0LL, 0, (__int64)v27) )
              NtfsDeleteAttributeRecord((__int64)a1, a2, 7, v27);
            else
              NtfsPostSpecial((_DWORD)a1, a3, (unsigned int)NtfsRepairObjectId, 0, 14);
            NtfsCleanupTransaction((__int64)a1, 0, 0);
          }
        }
      }
      if ( v9 )
      {
        v11 = Bcb;
        if ( Bcb )
          CcUnpinData(Bcb);
      }
      if ( v8 )
        NtfsCleanupAttributeContext((__int64)v11, v27);
      return ObjectIdInternal;
    }
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v10 + 136), 1u);
    v15 = *(_QWORD *)(a2 + 296);
    v16 = *(_QWORD *)(v15 + 24) == 0LL;
    v17 = *(struct _ERESOURCE **)(v15 + 136);
    if ( v16 )
    {
      ExReleaseResourceLite(v17);
      goto LABEL_3;
    }
    ExReleaseResourceLite(v17);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1072103334, 3475051);
    return 3222863962LL;
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741156, 3475026);
    return 3221226140LL;
  }
}
