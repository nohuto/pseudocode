/*
 * XREFs of NtfsDeleteObjectIdInternal @ 0x1401899E0
 * Callers:
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1401895C0 (NtfsSetFsVolumeObjectIdInfo.c)
 *     NtfsDeleteObjectId @ 0x14022C8A0 (NtfsDeleteObjectId.c)
 *     NtfsDeleteFile @ 0x140293654 (NtfsDeleteFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCleanupTransaction @ 0x140011450 (NtfsCleanupTransaction.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtOfsFindRecord @ 0x140120D20 (NtOfsFindRecord.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x140154270 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x140181C50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsGetObjectIdInternal @ 0x140189810 (NtfsGetObjectIdInternal.c)
 *     NtOfsDeleteRecords @ 0x14018A738 (NtOfsDeleteRecords.c)
 *     NtfsPostSpecial @ 0x140259264 (NtfsPostSpecial.c)
 *     NtfsReportViewIndexNotify @ 0x14025D8AC (NtfsReportViewIndexNotify.c)
 */

__int64 __fastcall NtfsDeleteObjectIdInternal(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  char v8; // r15
  __int64 v9; // rcx
  unsigned int ObjectIdInternal; // ebx
  int v11; // r8d
  PVOID v12; // rcx
  __int64 v14; // rax
  struct _ERESOURCE *v15; // rcx
  __int128 v16; // [rsp+58h] [rbp-1A0h] BYREF
  __int64 v17; // [rsp+68h] [rbp-190h]
  int v18; // [rsp+70h] [rbp-188h]
  __int64 v19; // [rsp+78h] [rbp-180h] BYREF
  __int128 v20; // [rsp+80h] [rbp-178h]
  PVOID Bcb; // [rsp+90h] [rbp-168h]
  __int128 v22; // [rsp+98h] [rbp-160h] BYREF
  __int64 v23; // [rsp+A8h] [rbp-150h]
  __int64 v24; // [rsp+B0h] [rbp-148h]
  int *v25[12]; // [rsp+C0h] [rbp-138h] BYREF
  _QWORD v26[10]; // [rsp+120h] [rbp-D8h] BYREF
  _OWORD v27[4]; // [rsp+170h] [rbp-88h] BYREF

  memset(v27, 0, sizeof(v27));
  memset(v26, 0, 0x48uLL);
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0;
  v22 = 0LL;
  v23 = 0LL;
  LODWORD(v24) = 0;
  v19 = 0LL;
  v20 = 0LL;
  memset(v25, 0, 0x58uLL);
  v8 = 0;
  if ( *(_QWORD *)(a3 + 160) )
  {
    NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
    v9 = *(_QWORD *)(a2 + 328);
    if ( !v9 )
    {
LABEL_3:
      Bcb = 0LL;
      ObjectIdInternal = NtfsGetObjectIdInternal(a1, a2, 0, v27);
      if ( !ObjectIdInternal )
      {
        *((_QWORD *)&v16 + 1) = v27;
        LODWORD(v16) = 16;
        v17 = 0LL;
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a3 + 160), 0);
        if ( (unsigned int)NtOfsFindRecord(a1, *(_QWORD *)(a3 + 160), (__int64)&v16, (__int64)&v22, (__int64)&v19, 0LL) )
        {
          ObjectIdInternal = -1073741772;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0x3506EEu);
        }
        else
        {
          if ( *(_DWORD *)(a3 + 2440) && (_DWORD)v23 == 56 )
          {
            v26[0] = 0LL;
            *(_OWORD *)&v26[1] = v27[0];
            *(_OWORD *)&v26[3] = *(_OWORD *)(v24 + 8);
            *(_OWORD *)&v26[5] = *(_OWORD *)(v24 + 24);
            *(_OWORD *)&v26[7] = *(_OWORD *)(v24 + 40);
          }
          NtOfsDeleteRecords(a1, *(_QWORD *)(a3 + 160));
          if ( *(_DWORD *)(a3 + 2440) )
            NtfsReportViewIndexNotify(
              a3,
              *(_QWORD *)(*(_QWORD *)(a3 + 160) + 184LL),
              v11,
              a4 != 0 ? 2 : 9,
              (__int64)v26);
          if ( a4 )
          {
            NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x80000u, 0, 0LL, 0LL, 0LL);
            v8 = 1;
            if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 64, 0LL, 0LL, 0, 0LL, 0, (__int64)v25) )
              NtfsDeleteAttributeRecord(a1, a2, 7, v25);
            else
              NtfsPostSpecial(a1, a3, (unsigned int)NtfsRepairObjectId, 0, 14);
            NtfsCleanupTransaction(a1, 0, 0);
          }
        }
      }
      v12 = Bcb;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      if ( v8 )
        NtfsCleanupAttributeContext((__int64)v12, v25);
      return ObjectIdInternal;
    }
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v9 + 136), 1u);
    v14 = *(_QWORD *)(a2 + 328);
    v15 = *(struct _ERESOURCE **)(v14 + 136);
    if ( !*(_QWORD *)(v14 + 24) )
    {
      ExReleaseResourceLite(v15);
      goto LABEL_3;
    }
    ExReleaseResourceLite(v15);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC019005A, 0x3506BCu);
    return 3222863962LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0x3506A3u);
    return 3221226140LL;
  }
}
