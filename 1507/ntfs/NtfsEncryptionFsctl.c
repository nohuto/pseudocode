/*
 * XREFs of NtfsEncryptionFsctl @ 0x1C017AAD0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0006C18 (NtfsMapUserBuffer.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C00145B8 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00145D4 (NtfsAcquirePagingResourceExclusive.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C0019EAC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsCleanupTransaction @ 0x1C001B0FC (NtfsCleanupTransaction.c)
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C003A9C4 (NtfsUserDataAccessExceptionFilter.c)
 */

__int64 __fastcall NtfsEncryptionFsctl(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // r13
  __int64 v6; // r15
  __int64 v7; // rsi
  __int64 v8; // r12
  __int64 v9; // r15
  int v10; // eax
  unsigned __int32 v11; // esi
  int v12; // r8d
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // eax
  NTSTATUS v18; // eax
  unsigned int v19; // r15d
  char v21; // [rsp+80h] [rbp-78h]
  NTSTATUS v22; // [rsp+84h] [rbp-74h]
  __int64 v23; // [rsp+88h] [rbp-70h]
  PVOID Address; // [rsp+A0h] [rbp-58h]
  __int64 v25; // [rsp+A8h] [rbp-50h]
  unsigned int Length; // [rsp+110h] [rbp+18h]

  v4 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  v21 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  v6 = *(_QWORD *)(v5 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 176);
    v9 = *(_QWORD *)(v6 + 32);
    v23 = *(_QWORD *)(v7 + 168);
    if ( !v9 )
      goto LABEL_49;
    v10 = *(unsigned __int8 *)(v9 + 88);
  }
  else
  {
    v9 = 0LL;
    v10 = 1;
    v8 = v25;
  }
  if ( (unsigned int)(v10 - 2) > 1 || (*(_DWORD *)(v7 + 184) & 0x80000) != 0 )
  {
LABEL_49:
    v11 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1203360);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v12 = 1203361;
      goto LABEL_53;
    }
    return v11;
  }
  if ( *(_BYTE *)(v8 + 786) >= 2u )
  {
    if ( !v9 || (*(_DWORD *)(v9 + 4) & 0x2000) == 0 )
    {
      v13 = *(_QWORD *)(v23 + 296);
      if ( v13 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v13 + 136), 1u);
        v14 = *(_QWORD *)(v23 + 296);
        if ( (*(_DWORD *)(v14 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v9) )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v14 + 136));
          v11 = -1072103362;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1072103362, 1203401);
          NtfsExtendedCompleteRequestInternal(a1, a2, -1072103362, 1u, 0);
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v12 = 1203402;
            goto LABEL_53;
          }
          return v11;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v14 + 136));
      }
      Address = NtfsMapUserBuffer(a2, 16);
      Length = *(_DWORD *)(v5 + 8);
      v15 = *(unsigned int *)(v5 + 16);
      if ( *(_BYTE *)(a2 + 64) )
      {
        ProbeForRead(*(volatile void **)(v5 + 32), (unsigned int)v15, 1u);
        ProbeForWrite(Address, Length, 1u);
      }
      if ( *(_QWORD *)(v23 + 104) )
      {
        NtfsAcquirePagingResourceExclusive(v15, v23, 1u);
        v21 = 1;
      }
      NtfsAcquireExclusiveScbEx(a1, v7);
      v17 = *(_DWORD *)(v7 + 496);
      if ( (v17 & 0x10000) != 0 )
        v18 = -1073741202;
      else
        v18 = (v17 & 0x1000000) != 0 ? 0xC0000008 : 0;
      v22 = v18;
      if ( v18 >= 0 )
      {
        if ( qword_1C0070FE8 )
        {
          v19 = _guard_dispatch_icall_fptr();
          v22 = v19;
          *(_QWORD *)(a2 + 56) = Length;
        }
        else
        {
          v19 = -1073741808;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741808, 1203530);
          v22 = -1073741808;
          *(_QWORD *)(a2 + 56) = 0LL;
        }
        NtfsCleanupTransaction(a1, v19, 1);
      }
      else if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v18, 1203464);
      }
      if ( v21 )
        NtfsReleasePagingResourcePriv(v16, v23);
      NtfsReleaseFcb(a1, *(_QWORD *)(v7 + 168));
      if ( (_BYTE)NtfsStatusDebugFlags && v22 )
        NtfsStatusTraceAndDebugInternal(a1, v22, 1203563);
      v11 = v22;
      LOBYTE(v4) = v22 >= 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, v22, 1u, v4);
      return v11;
    }
    v11 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1203382);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v12 = 1203383;
      goto LABEL_53;
    }
  }
  else
  {
    v11 = -1073741156;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741156, 1203370);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v12 = 1203371;
LABEL_53:
      NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
    }
  }
  return v11;
}
