/*
 * XREFs of NtfsQueryRetrievalPointers @ 0x1C012B3B8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C00065B0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0006970 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsQueryRetrievalPointers(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  LONGLONG *v5; // r12
  __int64 v6; // r15
  LONGLONG v7; // rax
  __int64 v8; // r13
  ULONG v9; // eax
  PVOID PoolWithTag; // rax
  _QWORD *v11; // r9
  LONGLONG v12; // r12
  ULONG v13; // edi
  LONGLONG v14; // rdx
  __int64 v15; // r8
  unsigned int v16; // edi
  int v18; // r8d
  __int64 v19; // [rsp+50h] [rbp-88h] BYREF
  ULONG v20; // [rsp+58h] [rbp-80h]
  __int64 v21; // [rsp+60h] [rbp-78h] BYREF
  LONGLONG v22; // [rsp+68h] [rbp-70h]
  __int64 v23; // [rsp+70h] [rbp-68h] BYREF
  __int64 v24; // [rsp+78h] [rbp-60h] BYREF
  LONGLONG v25; // [rsp+80h] [rbp-58h] BYREF
  __int64 v26; // [rsp+88h] [rbp-50h] BYREF
  LONGLONG v27[9]; // [rsp+90h] [rbp-48h] BYREF
  ULONG v28; // [rsp+E8h] [rbp+10h] BYREF
  _QWORD *v29; // [rsp+F0h] [rbp+18h]
  LONGLONG v30; // [rsp+F8h] [rbp+20h] BYREF

  *(_DWORD *)(a1 + 8) |= 1u;
  if ( *(_BYTE *)(a2 + 64) )
  {
    v16 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1192453);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v18 = 1192454;
LABEL_36:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v18);
    }
  }
  else
  {
    v4 = *(_QWORD *)(a2 + 184);
    v5 = *(LONGLONG **)(v4 + 32);
    v29 = *(_QWORD **)(a2 + 112);
    if ( (unsigned int)NtfsDecodeFileObject(
                         a1,
                         *(_QWORD *)(v4 + 48),
                         (__int64)&v21,
                         &v23,
                         (__int64)&v19,
                         (__int64)&v26,
                         1) == 1
      || (*(_DWORD *)(v23 + 4) & 4) == 0 )
    {
      v16 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1192481);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v18 = 1192482;
        goto LABEL_36;
      }
    }
    else
    {
      if ( !v26 || (*(_DWORD *)(v26 + 4) & 0x2000) == 0 )
      {
        v6 = v19;
        NtfsAcquireExclusiveScbEx(a1, v19);
        v7 = *v5;
        if ( *v5 > *(_QWORD *)(v6 + 32) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1192511);
          LODWORD(v29) = -1073741811;
          v6 = v19;
        }
        else
        {
          v22 = v7 - 1;
          if ( v7 )
          {
            v8 = v21;
            NtfsLookupNtfsMcbEntryWithSyncFlag(
              v6 + 384,
              (v7 - 1) >> *(_DWORD *)(v21 + 472),
              0LL,
              0LL,
              0LL,
              0LL,
              &v24,
              &v28);
            v9 = v28;
          }
          else
          {
            v9 = 0;
            v28 = 0;
            v8 = v21;
          }
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 16LL * (v9 + 2), 0x6646744Eu);
          v11 = v29;
          *v29 = PoolWithTag;
          v12 = *v5;
          v22 = v12;
          v13 = 0;
          v20 = 0;
          if ( v12 )
          {
            while ( v13 <= v28 )
            {
              NtfsGetNextNtfsMcbEntry(v6 + 384, &v24, v13, v27, &v25, &v30);
              v14 = v30 << *(_BYTE *)(v8 + 472);
              v30 = v14;
              if ( v14 > v12 )
                v14 = v12;
              v30 = v14;
              v15 = 2 * v13;
              v11 = v29;
              *(_QWORD *)(*v29 + 8 * v15) = v14;
              *(_QWORD *)(*v11 + 8LL * (unsigned int)(v15 + 1)) = v25 << *(_BYTE *)(v8 + 472);
              v12 -= v30;
              v22 = v12;
              v20 = ++v13;
            }
          }
          *(_QWORD *)(*v11 + 16LL * v13) = 0LL;
          LODWORD(v29) = 0;
        }
        NtfsReleaseFcb(a1, *(_QWORD *)(v6 + 168));
        if ( (_BYTE)NtfsStatusDebugFlags && (_DWORD)v29 )
          NtfsStatusTraceAndDebugInternal(a1, (NTSTATUS)v29, 1192585);
        v16 = (unsigned int)v29;
        NtfsExtendedCompleteRequestInternal(a1, a2, (int)v29, a2 != 0, (int)v29 >= 0);
        return v16;
      }
      v16 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1192493);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v18 = 1192494;
        goto LABEL_36;
      }
    }
  }
  return v16;
}
