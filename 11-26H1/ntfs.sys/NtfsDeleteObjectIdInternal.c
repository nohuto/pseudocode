/*
 * XREFs of NtfsDeleteObjectIdInternal
 * Callers:
 *     NtfsDeleteFile
 *     NtfsDeleteObjectId
 *     NtfsSetFsVolumeObjectIdInfo
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsCleanupAttributeContext
 *     NtfsCleanupTransaction
 *     NtfsDeleteAttributeRecord
 *     NtfsGetObjectIdInternal
 *     NtfsLookupInFileRecord
 *     NtfsPostSpecial
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsReportViewIndexNotify
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsDeleteRecords
 *     NtOfsFindRecord
 */

__int64 __fastcall NtfsDeleteObjectIdInternal(_QWORD *a1, __int64 a2, __int64 a3, char a4)
{
  char v8; // r15
  __int64 v9; // rcx
  unsigned int ObjectIdInternal; // ebx
  __int64 v11; // r8
  __int64 v12; // r8
  PVOID v13; // rcx
  __int64 v15; // rax
  _ERESOURCE *v16; // rcx
  __int128 v17; // [rsp+58h] [rbp-1A0h] BYREF
  __int64 v18; // [rsp+68h] [rbp-190h]
  int v19; // [rsp+70h] [rbp-188h]
  __int64 v20; // [rsp+78h] [rbp-180h] BYREF
  __int128 v21; // [rsp+80h] [rbp-178h]
  PVOID Bcb; // [rsp+90h] [rbp-168h]
  __int128 v23; // [rsp+98h] [rbp-160h] BYREF
  __int64 v24; // [rsp+A8h] [rbp-150h]
  __int64 v25; // [rsp+B0h] [rbp-148h]
  int *v26[12]; // [rsp+C0h] [rbp-138h] BYREF
  _QWORD v27[10]; // [rsp+120h] [rbp-D8h] BYREF
  _OWORD v28[4]; // [rsp+170h] [rbp-88h] BYREF

  memset(v28, 0, sizeof(v28));
  memset(v27, 0, 0x48uLL);
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0;
  v23 = 0LL;
  v24 = 0LL;
  LODWORD(v25) = 0;
  v20 = 0LL;
  v21 = 0LL;
  memset(v26, 0, 0x58uLL);
  v8 = 0;
  if ( *(_QWORD *)(a3 + 160) )
  {
    NtfsAcquireExclusiveFcb((__int64)a1, a2, 0LL, 0);
    v9 = *(_QWORD *)(a2 + 328);
    if ( !v9 )
    {
LABEL_3:
      Bcb = 0LL;
      ObjectIdInternal = NtfsGetObjectIdInternal(a1, a2, 0, v28);
      if ( !ObjectIdInternal )
      {
        *((_QWORD *)&v17 + 1) = v28;
        LODWORD(v17) = 16;
        v18 = 0LL;
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a3 + 160), 0);
        if ( (unsigned int)NtOfsFindRecord(a1, *(_QWORD *)(a3 + 160), (__int64)&v17, (__int64)&v23, (__int64)&v20, 0LL) )
        {
          ObjectIdInternal = -1073741772;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0x3506EEu);
          }
        }
        else
        {
          if ( *(_DWORD *)(a3 + 2440) && (_DWORD)v24 == 56 )
          {
            v27[0] = 0LL;
            *(_OWORD *)&v27[1] = v28[0];
            *(_OWORD *)&v27[3] = *(_OWORD *)(v25 + 8);
            *(_OWORD *)&v27[5] = *(_OWORD *)(v25 + 24);
            *(_OWORD *)&v27[7] = *(_OWORD *)(v25 + 40);
          }
          NtOfsDeleteRecords(a1, *(_QWORD *)(a3 + 160), v11, (__int64)&v17);
          if ( *(_DWORD *)(a3 + 2440) )
          {
            NtfsReportViewIndexNotify(a3, *(void **)(*(_QWORD *)(a3 + 160) + 184LL), v12, a4 != 0 ? 2 : 9, (CHAR *)v27);
          }
          if ( a4 )
          {
            NtfsPostUsnChangeWithOverrideOption((__int64)a1, a2, 0x80000, 0, 0LL, 0LL, 0LL);
            v8 = 1;
            if ( NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 64LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v26) )
            {
              NtfsDeleteAttributeRecord((__int64)a1, a2, 7, v26);
            }
            else
            {
              NtfsPostSpecial((__int64)a1, a3, (__int64 (__fastcall *)(int))NtfsRepairObjectId, 0LL, 14);
            }
            NtfsCleanupTransaction((__int64)a1, 0, 0);
          }
        }
      }
      v13 = Bcb;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      if ( v8 )
      {
        NtfsCleanupAttributeContext((__int64)v13, v26);
      }
      return ObjectIdInternal;
    }
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v9 + 136), 1u);
    v15 = *(_QWORD *)(a2 + 328);
    v16 = *(_ERESOURCE **)(v15 + 136);
    if ( !*(_QWORD *)(v15 + 24) )
    {
      ExReleaseResourceLite(v16);
      goto LABEL_3;
    }
    ExReleaseResourceLite(v16);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC019005A, 0x3506BCu);
    }
    return 3222863962LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0x3506A3u);
    }
    return 3221226140LL;
  }
}
