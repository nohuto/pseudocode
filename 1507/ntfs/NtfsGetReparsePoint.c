/*
 * XREFs of NtfsGetReparsePoint @ 0x1C00E48F0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDereferenceForDefaultReader @ 0x1C00379EC (TxfDereferenceForDefaultReader.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapAttributeValue @ 0x1C0099518 (NtfsMapAttributeValue.c)
 *     TxfUseCurrentFileInfo @ 0x1C009964C (TxfUseCurrentFileInfo.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00D1F10 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     TxfGetTransFileInfo @ 0x1C01B02A4 (TxfGetTransFileInfo.c)
 */

__int64 __fastcall NtfsGetReparsePoint(LARGE_INTEGER *a1, _QWORD *a2)
{
  int v4; // edi
  __int64 v5; // r14
  int v6; // eax
  __int64 v7; // rcx
  PVOID v8; // r13
  __int64 v9; // r14
  __int64 v10; // rbx
  __int64 v11; // rcx
  int v12; // eax
  NTSTATUS v13; // eax
  _DWORD *v14; // rbx
  int v15; // r9d
  size_t v16; // rbx
  size_t v17; // r14
  int v18; // r8d
  int v19; // r8d
  __int64 v20; // rbx
  unsigned __int32 v21; // ebx
  int v23; // r8d
  int v24; // r8d
  __int64 BugCheckOnFailure; // [rsp+20h] [rbp-128h]
  char v26; // [rsp+50h] [rbp-F8h]
  char v27; // [rsp+51h] [rbp-F7h]
  char v28; // [rsp+52h] [rbp-F6h]
  char v29; // [rsp+53h] [rbp-F5h]
  NTSTATUS v30; // [rsp+54h] [rbp-F4h]
  int v31; // [rsp+58h] [rbp-F0h]
  __int64 v32; // [rsp+60h] [rbp-E8h] BYREF
  PVOID Bcb; // [rsp+68h] [rbp-E0h] BYREF
  __int64 v34; // [rsp+70h] [rbp-D8h] BYREF
  __int64 v35; // [rsp+78h] [rbp-D0h] BYREF
  _DWORD *v36; // [rsp+80h] [rbp-C8h]
  _DWORD *v37; // [rsp+88h] [rbp-C0h]
  PREPARSE_DATA_BUFFER ReparseBuffer; // [rsp+90h] [rbp-B8h] BYREF
  _BYTE v39[8]; // [rsp+98h] [rbp-B0h] BYREF
  __int64 v40; // [rsp+A0h] [rbp-A8h] BYREF
  int *v41[19]; // [rsp+B0h] [rbp-98h] BYREF
  ULONG BufferLength; // [rsp+158h] [rbp+10h] BYREF
  __int64 v43; // [rsp+160h] [rbp+18h] BYREF
  unsigned int v44; // [rsp+168h] [rbp+20h]

  v4 = 0;
  v37 = 0LL;
  Bcb = 0LL;
  v29 = 0;
  BufferLength = 0;
  ReparseBuffer = 0LL;
  v28 = 0;
  v27 = 0;
  v26 = 0;
  v31 = 0;
  v5 = a2[23];
  v43 = v5;
  if ( (unsigned int)NtfsDecodeFileObject(
                       (int)a1,
                       *(_QWORD *)(v5 + 48),
                       (__int64)&v32,
                       &v40,
                       (__int64)&v34,
                       (__int64)&v35,
                       1)
     - 2 > 1 )
  {
    v21 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1197796);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_76;
    v23 = 1197802;
    goto LABEL_110;
  }
  if ( !v35 || (*(_DWORD *)(v35 + 4) & 0x2000) == 0 )
  {
    if ( *(_BYTE *)(v32 + 786) < 2u )
    {
      v21 = -1073741156;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741156, 1197829);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_76;
      v23 = 1197835;
    }
    else
    {
      v6 = *(_DWORD *)(v5 + 16);
      v7 = *(unsigned int *)(v5 + 8);
      v44 = *(_DWORD *)(v5 + 8);
      if ( v6 )
      {
        v21 = -1073741811;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1197856);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_76;
        v23 = 1197862;
      }
      else
      {
        v8 = (PVOID)a2[3];
        if ( v8 )
          goto LABEL_7;
        v7 = a2[1];
        if ( v7 )
        {
          if ( (*(_BYTE *)(v7 + 10) & 5) != 0 )
            v8 = *(PVOID *)(v7 + 24);
          else
            v8 = MmMapLockedPagesSpecifyCache((PMDL)v7, 0, MmCached, 0LL, 0, 0x40000010u);
          if ( v8 )
          {
LABEL_7:
            a2[7] = 0LL;
            a1[1].LowPart |= 1u;
            v9 = v40;
            if ( !*(_QWORD *)(v40 + 296) && (*(_DWORD *)(v40 + 4) & 8) != 0 && (*(_DWORD *)(v40 + 160) & 0x400) == 0 )
            {
              if ( !(_BYTE)NtfsStatusDebugFlags )
                goto LABEL_11;
              v18 = 1197933;
              goto LABEL_28;
            }
            NtfsAcquireSharedVcb((__int64)a1, v32, 1);
            v26 = 1;
            NtfsAcquireExclusiveFcb((__int64)a1, v9, v34, 0);
            v28 = 1;
            v10 = v35;
            if ( *(int *)(v35 + 4) >= 0 )
            {
              v30 = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v43 + 48), 0, 0, BugCheckOnFailure);
              if ( v30 < 0 )
                goto LABEL_62;
              v11 = *(_QWORD *)(v10 + 80);
              if ( !v11 || (*(_DWORD *)(v11 + 4) & 2) == 0 || (v12 = 1, !*(_DWORD *)(v11 + 36)) )
                v12 = 0;
              v31 = v12;
            }
            v7 = *(unsigned int *)(v34 + 496);
            if ( (v7 & 0x10000) != 0 )
            {
              v13 = -1073741202;
            }
            else
            {
              v7 = (unsigned int)-(v7 & 0x1000000);
              v13 = (_DWORD)v7 != 0 ? 0xC0000008 : 0;
            }
            v30 = v13;
            if ( v13 < 0 )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, v13, 1197974);
              goto LABEL_62;
            }
            if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
              {
                v19 = 1197984;
LABEL_37:
                NtfsStatusTraceAndDebugInternal(0LL, -1073741533, v19);
              }
            }
            else
            {
              if ( (unsigned int)TxfUseCurrentFileInfo((__int64)a1, v9, 0, 0LL) )
              {
                ExReleaseResourceLite((PERESOURCE)(v32 + 2176));
                v26 = 0;
                v14 = (_DWORD *)v9;
                v36 = (_DWORD *)v9;
                goto LABEL_23;
              }
              TxfGetTransFileInfo(v9, &v43, v39);
              if ( (v43 & 0x400) == 0 )
              {
                if ( !(_BYTE)NtfsStatusDebugFlags )
                  goto LABEL_11;
                v18 = 1198012;
                goto LABEL_28;
              }
              v20 = *(_QWORD *)(*(_QWORD *)(v9 + 296) + 48LL);
              if ( !v20 || (v14 = *(_DWORD **)(v20 + 8)) == 0LL || (v14[40] & 0x400) == 0 )
              {
                v14 = (_DWORD *)v9;
                v36 = (_DWORD *)v9;
                ExReleaseResourceLite((PERESOURCE)(v32 + 2176));
                v26 = 0;
                goto LABEL_23;
              }
              v37 = v14;
              NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v14, 0LL, 0);
              v27 = 1;
              v36 = v14;
              if ( (v14[1] & 1) == 0 )
              {
LABEL_23:
                memset(v41, 0, 0x58uLL);
                v29 = 1;
                if ( NtfsLookupInFileRecord((__int64)a1, (__int64)v14, v14 + 2, 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v41) )
                {
                  NtfsMapAttributeValue((__int64)a1, (int)v14, &ReparseBuffer, &BufferLength, &Bcb, v41);
                  v16 = BufferLength;
                  v30 = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
                  if ( v30 >= 0 )
                  {
                    v17 = v44;
                    if ( (unsigned int)v16 > v44 )
                    {
                      if ( v44 < 0x1C )
                      {
                        if ( (_BYTE)NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(0LL, -1073741789, 1198174);
                        v30 = -1073741789;
                        goto LABEL_62;
                      }
                      if ( (_BYTE)NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, -2147483643, 1198179);
                      v30 = -2147483643;
                      v16 = v17;
                      BufferLength = v17;
                    }
                    memmove(v8, ReparseBuffer, v16);
                    a2[7] = v16;
                  }
LABEL_62:
                  if ( v29 )
                    NtfsCleanupAttributeContext(v7, v41);
                  if ( v31 )
                    TxfDereferenceForDefaultReader(v35);
                  if ( Bcb )
                  {
                    CcUnpinData(Bcb);
                    Bcb = 0LL;
                  }
                  if ( v27 )
                    NtfsReleaseFcb((__int64)a1, (__int64)v37);
                  if ( v28 )
                    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v34 + 168));
                  if ( v26 )
                    ExReleaseResourceLite((PERESOURCE)(v32 + 2176));
                  if ( (_BYTE)NtfsStatusDebugFlags && v30 )
                    NtfsStatusTraceAndDebugInternal((__int64)a1, v30, 1198259);
                  v21 = v30;
                  LOBYTE(v4) = v30 >= 0;
                  goto LABEL_76;
                }
                if ( (v14[40] & 0x400) != 0 )
                {
                  NtfsAttachCorruption_BadFRS((_DWORD)a1, 2, 1198130, v15, (__int64)(v14 + 2), (__int64)v14);
                  NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x10900124832LL);
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 1198130);
                  NtfsRaiseStatusInternal((__int64)a1, -1073741566, (_DWORD)v14 + 8, (int)v36, 1198130LL);
                }
                if ( !(_BYTE)NtfsStatusDebugFlags )
                {
LABEL_11:
                  v30 = -1073741195;
                  goto LABEL_62;
                }
                v18 = 1198137;
LABEL_28:
                NtfsStatusTraceAndDebugInternal(0LL, -1073741195, v18);
                goto LABEL_11;
              }
              if ( (_BYTE)NtfsStatusDebugFlags )
              {
                v19 = 1198045;
                goto LABEL_37;
              }
            }
            v30 = -1073741533;
            goto LABEL_62;
          }
          v21 = -1073741670;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741670, 1197881);
          NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)a2, -1073741670, 1u, 0);
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v24 = 1197882;
            goto LABEL_86;
          }
          return v21;
        }
        v21 = -1073741592;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741592, 1197891);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_76;
        v23 = 1197893;
      }
    }
LABEL_110:
    NtfsStatusTraceAndDebugInternal((__int64)a1, v21, v23);
LABEL_76:
    NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)a2, v21, 1u, v4);
    return v21;
  }
  v21 = -1073741811;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741811, 1197814);
  NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)a2, -1073741811, 1u, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v24 = 1197815;
LABEL_86:
    NtfsStatusTraceAndDebugInternal(0LL, v21, v24);
  }
  return v21;
}
