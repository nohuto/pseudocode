/*
 * XREFs of NtfsCommonQueryEa @ 0x1C00E42CC
 * Callers:
 *     NtfsFspDispatch @ 0x1C0003E20 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CBC50 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0006C18 (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     NtfsTelemetryGuard @ 0x1C0015154 (NtfsTelemetryGuard.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMapExistingEas @ 0x1C00993DC (NtfsMapExistingEas.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsQueryEaUserEaList @ 0x1C00E4EE8 (NtfsQueryEaUserEaList.c)
 *     NtfsTelemetryEA @ 0x1C00E51B8 (NtfsTelemetryEA.c)
 *     NtfsQueryEaSimpleScan @ 0x1C0101714 (NtfsQueryEaSimpleScan.c)
 *     NtfsQueryEaIndexSpecified @ 0x1C0173354 (NtfsQueryEaIndexSpecified.c)
 */

__int64 __fastcall NtfsCommonQueryEa(__int64 a1, __int64 a2)
{
  int v4; // ebx
  PVOID PoolWithTag; // rsi
  __int64 v6; // r15
  __int64 v7; // rax
  unsigned __int32 v8; // esi
  int v9; // r8d
  __int64 v10; // r13
  char v11; // r8
  __int64 v12; // rcx
  PVOID v13; // rax
  void *v14; // rax
  char v15; // al
  int v16; // edx
  __int64 *v17; // rcx
  _OWORD *EaUserEaList; // rax
  int v19; // eax
  int v20; // eax
  int v21; // r15d
  char v23; // [rsp+50h] [rbp-118h]
  char v24; // [rsp+51h] [rbp-117h]
  char v25; // [rsp+52h] [rbp-116h]
  unsigned int NumberOfBytes; // [rsp+54h] [rbp-114h]
  NTSTATUS NumberOfBytes_4; // [rsp+58h] [rbp-110h]
  int v28; // [rsp+5Ch] [rbp-10Ch] BYREF
  PVOID Bcb; // [rsp+60h] [rbp-108h] BYREF
  __int64 v30; // [rsp+68h] [rbp-100h] BYREF
  PVOID P; // [rsp+70h] [rbp-F8h]
  int v32; // [rsp+78h] [rbp-F0h]
  __int64 v33; // [rsp+80h] [rbp-E8h] BYREF
  __int64 v34; // [rsp+88h] [rbp-E0h] BYREF
  void *v35; // [rsp+98h] [rbp-D0h]
  __int64 *v36; // [rsp+A0h] [rbp-C8h]
  __int64 v37; // [rsp+A8h] [rbp-C0h] BYREF
  __int64 v38; // [rsp+B0h] [rbp-B8h] BYREF
  char v39; // [rsp+C0h] [rbp-A8h] BYREF
  _QWORD v40[19]; // [rsp+D0h] [rbp-98h] BYREF
  __int64 v41; // [rsp+180h] [rbp+18h] BYREF
  __int64 v42; // [rsp+188h] [rbp+20h] BYREF

  v4 = 0;
  PoolWithTag = 0LL;
  P = 0LL;
  v35 = 0LL;
  v23 = 0;
  Bcb = 0LL;
  v38 = 0LL;
  v34 = *(_QWORD *)(a2 + 184);
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v34 + 48),
                       (__int64)&v37,
                       &v30,
                       (__int64)&v42,
                       (__int64)&v41,
                       1)
     - 2 <= 1 )
  {
    v6 = v41;
    if ( (*(_DWORD *)(v41 + 4) & 2) != 0 )
    {
      v7 = *(_QWORD *)(v41 + 80);
      if ( v7 && *(_QWORD *)(v7 + 56) )
      {
        v8 = -1073741745;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741745, 917807);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_10;
        v9 = 917813;
LABEL_9:
        NtfsStatusTraceAndDebugInternal(a1, v8, v9);
LABEL_10:
        NtfsExtendedCompleteRequestInternal(a1, a2, v8, 1u, v4);
        return v8;
      }
      v10 = v30;
      NtfsAcquireExclusiveFcb(a1, v30, 0LL, 0);
      if ( (*(_DWORD *)(v42 + 496) & 0x10000) != 0 )
      {
        v8 = -1073741202;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 917829);
        NtfsReleaseFcb(a1, v30);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_10;
        v9 = 917836;
        goto LABEL_9;
      }
      v12 = v34;
      NumberOfBytes = *(_DWORD *)(v34 + 8);
      v34 = *(_QWORD *)(v34 + 16);
      v32 = *(_DWORD *)(v12 + 32);
      LOBYTE(v12) = *(_BYTE *)(v12 + 2);
      v11 = v12 & 1;
      v25 = v12 & 1;
      LOBYTE(v41) = (v12 & 2) != 0;
      LOBYTE(v12) = (v12 & 4) != 0;
      LOBYTE(v42) = v12;
      v24 = 0;
      Bcb = 0LL;
      if ( NumberOfBytes )
      {
        v13 = NtfsMapUserBuffer(a2, 16);
        PoolWithTag = v13;
        P = v13;
        if ( *(_BYTE *)(a2 + 64) )
        {
          v35 = v13;
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, NumberOfBytes, 0x4546744Eu);
          P = PoolWithTag;
          v23 = 1;
        }
        memset(PoolWithTag, 0, NumberOfBytes);
        LOBYTE(v12) = v42;
        v11 = v25;
      }
      if ( !v34
        && *(_DWORD *)(v6 + 36)
        && !(_BYTE)v12
        && !v11
        && (*(_DWORD *)(v10 + 4) & 0x20100) == 0
        && *(_WORD *)(v10 + 34) != *(_WORD *)(v6 + 34) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741741, 917910);
        NumberOfBytes_4 = -1073741741;
        PoolWithTag = P;
        v10 = v30;
LABEL_53:
        if ( v24 )
          NtfsCleanupAttributeContext(v12, v40);
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        NtfsReleaseFcb(a1, v10);
        if ( v23 )
          ExFreePoolWithTag(PoolWithTag, 0);
        if ( (_BYTE)NtfsStatusDebugFlags && NumberOfBytes_4 )
          NtfsStatusTraceAndDebugInternal(a1, NumberOfBytes_4, 918109);
        v8 = NumberOfBytes_4;
        LOBYTE(v4) = NumberOfBytes_4 >= 0;
        goto LABEL_10;
      }
      v14 = memset(v40, 0, 0x58uLL);
      v24 = 1;
      LOBYTE(v14) = 0;
      v28 = (int)v14;
      if ( NtfsLookupInFileRecord(a1, v10, (_DWORD *)(v10 + 8), 208, 0LL, 0LL, 0, 0LL, 0, (__int64)v40) )
      {
        v38 = v40[0] + *(unsigned __int16 *)(v40[0] + 20LL);
        v36 = (__int64 *)v38;
        v15 = v28;
        if ( *(_DWORD *)(v38 + 4) )
          v15 = 1;
      }
      else
      {
        v15 = v28;
      }
      if ( v15 )
      {
        v16 = NtfsMapExistingEas(a1, v10, (__int64)&Bcb, (int)&v28);
        LODWORD(v17) = v38;
      }
      else
      {
        v16 = 0;
        v28 = 0;
        v33 = 0LL;
        v17 = &v33;
        v36 = &v33;
      }
      if ( v34 )
      {
        EaUserEaList = (_OWORD *)NtfsQueryEaUserEaList(
                                   (unsigned int)&v34,
                                   v16,
                                   (_DWORD)v17,
                                   (_DWORD)PoolWithTag,
                                   NumberOfBytes,
                                   v34,
                                   v41);
      }
      else
      {
        if ( !(_BYTE)v42 )
        {
          v19 = 0;
          if ( !v25 )
            v19 = *(_DWORD *)(v6 + 36);
          *(_OWORD *)(a2 + 48) = *(_OWORD *)NtfsQueryEaSimpleScan(
                                              (unsigned int)&v39,
                                              v6,
                                              v16,
                                              (_DWORD)v17,
                                              (__int64)PoolWithTag,
                                              NumberOfBytes,
                                              v41,
                                              v19);
          v20 = *(_DWORD *)(a2 + 48);
          if ( !v20 || v20 == -2147483643 )
            *(_WORD *)(v6 + 34) = *(_WORD *)(v10 + 34);
          goto LABEL_47;
        }
        EaUserEaList = (_OWORD *)NtfsQueryEaIndexSpecified(
                                   (unsigned int)&v38,
                                   v6,
                                   v16,
                                   (_DWORD)v17,
                                   (__int64)PoolWithTag,
                                   NumberOfBytes,
                                   v32,
                                   v41);
      }
      *(_OWORD *)(a2 + 48) = *EaUserEaList;
LABEL_47:
      v21 = *(_DWORD *)(a2 + 48);
      NumberOfBytes_4 = v21;
      if ( NumberOfBytes )
      {
        v12 = (__int64)v35;
        if ( v35 )
          memmove(v35, PoolWithTag, NumberOfBytes);
      }
      if ( v21 >= 0 && NtfsTelemetryGuard(0x200u) )
        NtfsTelemetryEA(v37, 0LL);
      goto LABEL_53;
    }
  }
  v8 = -1073741811;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741811, 917795);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 917796);
  return v8;
}
