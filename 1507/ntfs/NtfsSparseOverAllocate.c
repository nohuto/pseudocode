/*
 * XREFs of NtfsSparseOverAllocate @ 0x1C0189C18
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0006AD0 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsSparseOverAllocate(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r15
  int v5; // ebx
  int v6; // r8d
  int v8; // edi
  unsigned __int32 v9; // edi
  int v10; // r8d
  int v11; // r15d
  int v12; // ecx
  NTSTATUS v13; // eax
  _DWORD *v14; // r8
  int v15; // eax
  NTSTATUS v16; // [rsp+44h] [rbp-34h]
  __int64 v17; // [rsp+48h] [rbp-30h] BYREF
  __int64 v18; // [rsp+88h] [rbp+10h] BYREF
  __int64 v19; // [rsp+90h] [rbp+18h] BYREF
  __int64 v20; // [rsp+98h] [rbp+20h] BYREF

  v4 = a2[23];
  v5 = 0;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v17,
                       &v20,
                       (__int64)&v18,
                       (__int64)&v19,
                       1) != 2 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1227167);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v6 = 1227168;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v6);
    return 3221225485LL;
  }
  v8 = *(_DWORD *)(v4 + 16);
  if ( (unsigned int)(v8 - 1) > 2 )
  {
    v11 = *(_DWORD *)(v4 + 8);
    if ( (unsigned int)(v11 - 1) <= 2 )
    {
      v9 = -1073741789;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741789, 1227193);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v9;
      v10 = 1227194;
      goto LABEL_13;
    }
    if ( v8 )
    {
      if ( !v19 || (*(_BYTE *)(v19 + 104) & 2) == 0 )
      {
        v9 = -1073741790;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1227215);
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, 1u, 0);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return v9;
        v10 = 1227216;
        goto LABEL_13;
      }
    }
    else if ( !v11 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1227204);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return 3221225485LL;
      v6 = 1227205;
      goto LABEL_6;
    }
    if ( v8 )
      NtfsAcquireExclusiveScbEx(a1, v18);
    else
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v18 + 168), v18, 0);
    v12 = *(_DWORD *)(v18 + 496);
    if ( (v12 & 0x10000) != 0 )
      v13 = -1073741202;
    else
      v13 = (v12 & 0x1000000) != 0 ? 0xC0000008 : 0;
    v16 = v13;
    if ( v13 >= 0 )
    {
      if ( (v12 & 0x4000000) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741431, 1227246);
        v16 = -1073741431;
      }
      else if ( (v12 & 0x40) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741533, 1227252);
        v16 = -1073741533;
      }
      else if ( *(__int16 *)(v18 + 444) < 0 )
      {
        v14 = (_DWORD *)a2[3];
        if ( v8 )
        {
          v15 = 0x400000;
          if ( (-*(_DWORD *)(v18 + 436) & (unsigned int)(*v14 + *(_DWORD *)(v18 + 436) - 1)) < 0x400000 )
            v15 = -*(_DWORD *)(v18 + 436) & (*v14 + *(_DWORD *)(v18 + 436) - 1);
          *(_DWORD *)(v18 + 440) = v15;
        }
        if ( v11 )
        {
          *v14 = *(_DWORD *)(v18 + 440);
          a2[7] = 4LL;
        }
        else
        {
          a2[7] = 0LL;
        }
      }
      else
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1227262);
        v16 = -1073741811;
      }
    }
    else if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v13, 1227240);
    }
    NtfsReleaseFcb(a1, *(_QWORD *)(v18 + 168));
    if ( (_BYTE)NtfsStatusDebugFlags && v16 )
      NtfsStatusTraceAndDebugInternal(a1, v16, 1227304);
    v9 = v16;
    LOBYTE(v5) = v16 >= 0;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v16, 1u, v5);
    return v9;
  }
  v9 = -1073741789;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741789, 1227180);
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, 1u, 0);
  if ( !(_BYTE)NtfsStatusDebugFlags )
    return v9;
  v10 = 1227181;
LABEL_13:
  NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
  return v9;
}
