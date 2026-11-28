/*
 * XREFs of NtfsGetRetrievalPointers @ 0x1C00BC288
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C00065B0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0006970 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsMapUserBuffer @ 0x1C0006C18 (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C003A9C4 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtfsPreloadAllocation @ 0x1C00BCE5C (NtfsPreloadAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsGetRetrievalPointers(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // r13
  _DWORD *v6; // r12
  __int64 v7; // rdx
  __int64 v8; // r14
  __int64 v9; // rsi
  __int64 v10; // rdx
  int v11; // ecx
  __int64 v12; // rcx
  int v13; // eax
  NTSTATUS v14; // esi
  __int64 v15; // r12
  _DWORD *v16; // r13
  __int64 v17; // r14
  unsigned int v18; // esi
  unsigned int v19; // r12d
  __int64 v20; // rdx
  int v21; // r9d
  int v22; // r8d
  unsigned int v23; // esi
  char v25; // [rsp+51h] [rbp-107h]
  char v26; // [rsp+52h] [rbp-106h]
  char v27; // [rsp+53h] [rbp-105h]
  NTSTATUS v28; // [rsp+54h] [rbp-104h]
  int v29[2]; // [rsp+58h] [rbp-100h]
  LONGLONG v30; // [rsp+68h] [rbp-F0h] BYREF
  __int64 v31; // [rsp+70h] [rbp-E8h]
  LONGLONG v32; // [rsp+78h] [rbp-E0h] BYREF
  LONGLONG v33; // [rsp+80h] [rbp-D8h] BYREF
  __int64 v34; // [rsp+88h] [rbp-D0h] BYREF
  _DWORD *v35; // [rsp+90h] [rbp-C8h]
  int v36[2]; // [rsp+98h] [rbp-C0h] BYREF
  __int64 v37; // [rsp+A0h] [rbp-B8h]
  __int64 v38; // [rsp+A8h] [rbp-B0h]
  __int64 v39; // [rsp+B0h] [rbp-A8h]
  __int64 v40; // [rsp+B8h] [rbp-A0h]
  _QWORD v41[19]; // [rsp+C0h] [rbp-98h] BYREF
  unsigned int Length; // [rsp+168h] [rbp+10h]
  ULONG v43; // [rsp+170h] [rbp+18h] BYREF
  SIZE_T v44; // [rsp+178h] [rbp+20h]

  v4 = 0;
  v27 = 0;
  v26 = 0;
  v25 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  v5 = *(_QWORD *)(a2 + 184);
  Length = *(_DWORD *)(v5 + 16);
  LODWORD(v44) = *(_DWORD *)(v5 + 8);
  v6 = NtfsMapUserBuffer(a2, 16);
  v35 = v6;
  v7 = *(_QWORD *)(v5 + 48);
  v8 = *(_QWORD *)(v7 + 24);
  *(_QWORD *)v29 = v8;
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 176);
    v31 = v9;
    v10 = *(_QWORD *)(v7 + 32);
    v37 = v10;
    v38 = *(_QWORD *)(v8 + 168);
    if ( !v10 )
      goto LABEL_70;
    v11 = *(unsigned __int8 *)(v10 + 88);
  }
  else
  {
    v10 = 0LL;
    v37 = 0LL;
    v11 = 1;
    v9 = v31;
  }
  if ( ((unsigned int)(v11 - 2) <= 2 || v11 == 6) && Length >= 8 )
  {
    if ( (unsigned int)v44 < 0x20 )
    {
      v23 = -1073741789;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741789, 1195598);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, 1u, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741789, 1195599);
      return v23;
    }
    if ( v11 == 4 )
    {
      v12 = 512LL;
      if ( (*(_WORD *)(v10 + 104) & 0x200) == 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 1195617);
        v28 = -1073741790;
        goto LABEL_58;
      }
      NtfsAcquireSharedVcb(a1, v9, 1);
      v26 = 1;
      if ( (*(_DWORD *)(v9 + 4) & 1) == 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1195630);
        v28 = -1073741202;
        goto LABEL_58;
      }
      v8 = *(_QWORD *)(v9 + 88);
      *(_QWORD *)v29 = v8;
      v38 = *(_QWORD *)(v8 + 168);
    }
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v8 + 168), v8, 8);
    v25 = 1;
    v13 = *(_DWORD *)(v8 + 496);
    if ( (v13 & 0x10000) != 0 )
      v14 = -1073741202;
    else
      v14 = (v13 & 0x1000000) != 0 ? 0xC0000008 : 0;
    if ( v14 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v14, 1195653);
      NtfsRaiseStatusInternal(a1, v14, 0, 0, 1195653LL);
    }
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead(*(volatile void **)(v5 + 32), Length, 1u);
      ProbeForWrite(v6, (unsigned int)v44, 1u);
    }
    v15 = **(_QWORD **)(v5 + 32);
    v39 = v15;
    v16 = v35;
    *v35 = 0;
    *((_QWORD *)v16 + 1) = 0LL;
    if ( (*(_DWORD *)(*(_QWORD *)v29 + 184LL) & 0x20) == 0 )
    {
      memset(v41, 0, 0x58uLL);
      v27 = 1;
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               *(_QWORD *)(v8 + 168),
                               (PCUNICODE_STRING)(*(_QWORD *)v29 + 248LL),
                               0LL,
                               0,
                               0LL,
                               0,
                               (__int64)v41) )
      {
        if ( *(_DWORD *)(*(_QWORD *)v29 + 240LL) != 160 )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 1195730, v21, *(_QWORD *)(v8 + 168) + 8LL, *(_QWORD *)(v8 + 168));
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x10500123ED2LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1195730);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1195730LL);
        }
        *(_QWORD *)(a2 + 56) = 0LL;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_29;
        v22 = 1195739;
        goto LABEL_38;
      }
      NtfsUpdateScbFromAttribute(a1, *(_QWORD *)v29, v41[0]);
    }
    if ( (*(_DWORD *)(*(_QWORD *)v29 + 184LL) & 8) != 0 )
    {
      *(_QWORD *)(a2 + 56) = 0LL;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_29;
      v22 = 1195760;
    }
    else
    {
      LOBYTE(v12) = *(_BYTE *)(v31 + 472);
      v40 = (*(__int64 *)(*(_QWORD *)v29 + 24LL) >> v12) - 1;
      if ( v15 <= v40 )
      {
        if ( v15 < 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1195786);
          v28 = -1073741811;
          goto LABEL_58;
        }
        NtfsPreloadAllocation(a1, v29[0]);
        v17 = *(_QWORD *)v29 + 384LL;
        if ( NtfsLookupNtfsMcbEntryWithSyncFlag(
               *(_QWORD *)v29 + 384LL,
               v15,
               0LL,
               (LONGLONG *)v36,
               &v32,
               &v30,
               &v34,
               &v43) )
        {
          v33 = v15 + *(_QWORD *)v36 - v30;
          *((_QWORD *)v16 + 1) = v33;
          v18 = 0;
          v19 = v44;
          while ( 16 * (v18 + 2) <= v19 )
          {
            v20 = 2LL * v18;
            *(_QWORD *)&v16[2 * v20 + 4] = v30 + v33;
            *(_QWORD *)&v16[2 * v20 + 6] = v32;
            ++*v16;
            ++v18;
            if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(v17, &v34, ++v43, &v33, &v32, &v30) )
            {
              v43 = 0;
              if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(v17, &v34, 0xFFFFFFFF, &v33, &v32, &v30) )
              {
                v43 = -1;
                *(_QWORD *)(a2 + 56) = (int)(16 * (v18 + 1));
                v28 = 0;
                goto LABEL_58;
              }
            }
          }
          *(_QWORD *)(a2 + 56) = (int)(16 * (v18 + 1));
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -2147483643, 1195865);
          v28 = -2147483643;
          goto LABEL_58;
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v22 = 1195821;
          goto LABEL_38;
        }
LABEL_29:
        v28 = -1073741807;
LABEL_58:
        if ( v25 )
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)v29 + 168LL));
        if ( v26 )
          ExReleaseResourceLite((PERESOURCE)(v31 + 2176));
        if ( v27 )
          NtfsCleanupAttributeContext(v12, v41);
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          if ( v28 )
            NtfsStatusTraceAndDebugInternal(a1, v28, 1195931);
        }
        v23 = v28;
        LOBYTE(v4) = v28 >= 0;
        NtfsExtendedCompleteRequestInternal(a1, a2, v28, 1u, v4);
        return v23;
      }
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_29;
      v22 = 1195776;
    }
LABEL_38:
    NtfsStatusTraceAndDebugInternal(0LL, -1073741807, v22);
    goto LABEL_29;
  }
LABEL_70:
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1195592);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1195593);
  return 3221225485LL;
}
