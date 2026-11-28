/*
 * XREFs of NtfsReadFileUsnData @ 0x1C00BBBC0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0006AD0 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C003A9C4 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsReadUsnWorker @ 0x1C00BBE20 (NtfsReadUsnWorker.c)
 */

__int64 __fastcall NtfsReadFileUsnData(__int64 a1, __int64 a2)
{
  int v4; // ebx
  unsigned __int16 v5; // cx
  __int64 v6; // r13
  __int64 v7; // r14
  __int64 v8; // r15
  __int64 v9; // r14
  int v10; // eax
  unsigned int v11; // r8d
  volatile void *v12; // rcx
  int v13; // r14d
  unsigned int v14; // r14d
  int v16; // r8d
  volatile void *v17; // rcx
  unsigned __int16 *v18; // rax
  NTSTATUS v19; // [rsp+30h] [rbp-98h]
  NTSTATUS UsnWorker; // [rsp+30h] [rbp-98h]
  __int16 v21; // [rsp+34h] [rbp-94h]
  __int64 v22; // [rsp+48h] [rbp-80h]
  __int64 v23; // [rsp+E0h] [rbp+18h]

  v4 = 0;
  v19 = 0;
  v5 = 2;
  v21 = 2;
  *(_DWORD *)(a1 + 8) |= 1u;
  v6 = *(_QWORD *)(a2 + 184);
  v7 = *(_QWORD *)(v6 + 48);
  v8 = *(_QWORD *)(v7 + 24);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v7 + 32);
    v23 = v9;
    v22 = *(_QWORD *)(v8 + 168);
    if ( !v9 )
    {
LABEL_28:
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1201303);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return 3221225485LL;
      v16 = 1201304;
LABEL_32:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v16);
      return 3221225485LL;
    }
    v10 = *(unsigned __int8 *)(v9 + 88);
  }
  else
  {
    v9 = 0LL;
    v23 = 0LL;
    v10 = 1;
  }
  if ( (unsigned int)(v10 - 2) > 1 )
    goto LABEL_28;
  if ( *(_DWORD *)(v6 + 16) < 4u )
    goto LABEL_6;
  v17 = *(volatile void **)(v6 + 32);
  if ( *(_BYTE *)(a2 + 64) )
  {
    ProbeForRead(v17, *(unsigned int *)(v6 + 16), 4u);
  }
  else if ( v17 != (volatile void *)(((unsigned __int64)v17 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741592, 1201329);
    v19 = -1073741592;
    goto LABEL_41;
  }
  v18 = *(unsigned __int16 **)(v6 + 32);
  v5 = v18[1];
  v21 = v5;
  if ( *v18 > v5 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1201344);
    v19 = -1073741811;
LABEL_41:
    v5 = v21;
    v9 = v23;
    goto LABEL_52;
  }
  if ( *v18 > 3u || v5 < 2u )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1201354);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1201355);
    return 3221225485LL;
  }
LABEL_52:
  if ( v19 >= 0 )
  {
LABEL_6:
    v11 = *(_DWORD *)(v6 + 8);
    if ( v11 < 0x40 || v5 >= 3u && v11 < 0x50 )
    {
      v14 = -1073741789;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741789, 1201378);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, 1u, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741789, 1201379);
      return v14;
    }
    if ( !v9 || (*(_DWORD *)(v9 + 4) & 0x2000) == 0 )
    {
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v8 + 168), v8, 0);
      if ( (*(_DWORD *)(v8 + 496) & 0x10000) != 0 )
      {
        v13 = -1073741202;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1201416);
        UsnWorker = -1073741202;
        goto LABEL_22;
      }
      v12 = *(volatile void **)(a2 + 112);
      if ( *(_BYTE *)(a2 + 64) )
      {
        ProbeForWrite(v12, *(unsigned int *)(v6 + 8), 4u);
      }
      else if ( v12 != (volatile void *)(((unsigned __int64)v12 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741592, 1201442);
        UsnWorker = -1073741592;
        goto LABEL_18;
      }
      UsnWorker = NtfsReadUsnWorker(a1, v22);
LABEL_18:
      v13 = UsnWorker;
LABEL_22:
      NtfsReleaseFcb(a1, *(_QWORD *)(v8 + 168));
      if ( v13 >= 0 )
        *(_QWORD *)(a2 + 56) = 0LL;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        if ( UsnWorker )
          NtfsStatusTraceAndDebugInternal(a1, UsnWorker, 1201474);
      }
      v14 = UsnWorker;
      LOBYTE(v4) = UsnWorker >= 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, UsnWorker, 1u, v4);
      return v14;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1201390);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v16 = 1201391;
    goto LABEL_32;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, v19, 1201365);
  NtfsExtendedCompleteRequestInternal(a1, a2, v19, 1u, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, v19, 1201366);
  return (unsigned int)v19;
}
