/*
 * XREFs of NtfsOpenFcbById @ 0x1C00A16B0
 * Callers:
 *     NtfsCommonCreate @ 0x1C00CC620 (NtfsCommonCreate.c)
 *     NtfsFindStartingNode @ 0x1C00CF870 (NtfsFindStartingNode.c)
 * Callees:
 *     TxfLinksVisibleToTransaction @ 0x1C0004920 (TxfLinksVisibleToTransaction.c)
 *     NtfsConditionallyFixupQuota @ 0x1C00049D0 (NtfsConditionallyFixupQuota.c)
 *     NtfsHandlePagingFile @ 0x1C00056E8 (NtfsHandlePagingFile.c)
 *     NtfsAcquireSharedFcb @ 0x1C0006AD0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000F720 (NtfsAcquireFcbWithPaging.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C0019EAC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C0090CA4 (NtfsAcquireParentForSystemFile.c)
 *     NtfsUpdateScbFromMemory @ 0x1C00A22E0 (NtfsUpdateScbFromMemory.c)
 *     NtfsCreateFcb @ 0x1C00A5EB0 (NtfsCreateFcb.c)
 *     NtfsEncryptionCreateCallback @ 0x1C00A67E0 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C00A72C0 (NtfsCheckValidAttributeAccess.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00A7990 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00C2DD0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsReadMftRecord @ 0x1C00C53B0 (NtfsReadMftRecord.c)
 *     NtfsReleaseSharedResources @ 0x1C00D82C0 (NtfsReleaseSharedResources.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C00DBCD0 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCheckValidFileAccess @ 0x1C0101844 (NtfsCheckValidFileAccess.c)
 */

__int64 NtfsOpenFcbById(_DWORD *Context, __int64 a2, __int64 a3, ...)
{
  __int64 v3; // r15
  _QWORD *v5; // rsi
  __int64 v6; // rdi
  char v7; // r12
  int v8; // ebx
  __int64 v9; // r14
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int16 v12; // dx
  int v13; // r9d
  NTSTATUS v14; // ebx
  __int64 v15; // r8
  __int64 Fcb; // rax
  int v17; // eax
  int v18; // ecx
  __int64 v19; // rcx
  int v20; // r15d
  const UNICODE_STRING *v21; // r12
  int v22; // eax
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rcx
  int v27; // r8d
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rax
  __int64 v31; // rcx
  int v33; // eax
  int v34; // eax
  char v35; // [rsp+98h] [rbp-A8h]
  char v36; // [rsp+99h] [rbp-A7h]
  NTSTATUS v37; // [rsp+9Ch] [rbp-A4h]
  char updated; // [rsp+A0h] [rbp-A0h]
  __int64 v39; // [rsp+A8h] [rbp-98h]
  _BYTE v40[4]; // [rsp+B0h] [rbp-90h] BYREF
  int v41; // [rsp+B4h] [rbp-8Ch] BYREF
  int v42; // [rsp+BCh] [rbp-84h] BYREF
  PVOID Bcb; // [rsp+C0h] [rbp-80h] BYREF
  int v44; // [rsp+C8h] [rbp-78h] BYREF
  int v45; // [rsp+CCh] [rbp-74h]
  PVOID v46; // [rsp+D0h] [rbp-70h] BYREF
  __int64 v47; // [rsp+D8h] [rbp-68h]
  _BYTE v48[24]; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v51; // [rsp+160h] [rbp+20h] BYREF
  va_list va; // [rsp+160h] [rbp+20h]
  const UNICODE_STRING *v53; // [rsp+168h] [rbp+28h] BYREF
  va_list va1; // [rsp+168h] [rbp+28h]
  __int64 v55; // [rsp+170h] [rbp+30h] BYREF
  va_list va2; // [rsp+170h] [rbp+30h]
  __int64 v57; // [rsp+178h] [rbp+38h]
  va_list va3; // [rsp+180h] [rbp+40h] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v51 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v53 = va_arg(va2, const UNICODE_STRING *);
  va_copy(va3, va2);
  v55 = va_arg(va3, _QWORD);
  v57 = va_arg(va3, _QWORD);
  v3 = v51;
  v5 = Context;
  Bcb = 0LL;
  v6 = 0LL;
  v39 = 0LL;
  v7 = 0;
  v41 = 0;
  v42 = 0;
  v8 = 0;
  v45 = 0;
  updated = 0;
  v36 = 0;
  v35 = 0;
  v44 = 0;
  if ( (_DWORD)v51 != 3 )
  {
    if ( a3 && (Context = *(_DWORD **)(a3 + 24)) != 0LL )
    {
      FsRtlAcquireHeaderMutex(Context + 26);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a3 + 24) + 144LL));
      ++*(_DWORD *)(a3 + 192);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a3 + 24) + 144LL));
      FsRtlReleaseHeaderMutex(*(_QWORD *)(a3 + 24) + 104LL);
      v9 = v57;
      *(_QWORD *)(v57 + 136) = a3;
      v3 = v51;
      v6 = 0LL;
      v7 = v41;
      v8 = v45;
    }
    else
    {
      v9 = v57;
    }
    if ( *(_QWORD *)(v9 + 112) )
    {
      v6 = *(_QWORD *)(v9 + 112);
      v39 = v6;
      v7 = 1;
      v41 = 1;
      goto LABEL_14;
    }
    v10 = v5[8];
    v47 = (v3 & 0xFFFFFFFFFFFFLL) << *(_DWORD *)(v10 + 476);
    NtfsAcquireSharedFcb((__int64)v5, *(_QWORD *)(*(_QWORD *)(v10 + 48) + 168LL), 0LL, 0);
    v36 = 1;
    v11 = v5[8];
    if ( v47 >= *(_QWORD *)(*(_QWORD *)(v11 + 48) + 32LL) )
    {
      v14 = -1073741811;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_64;
      v27 = 661466;
    }
    else
    {
      NtfsReadMftRecord((int)v5, v11, (int)va, 0, 0, &Bcb, &v46);
      if ( *((_WORD *)v46 + 8) == HIWORD(v51) )
      {
        v12 = *((_WORD *)v46 + 11);
        if ( (v12 & 1) != 0 && !*((_QWORD *)v46 + 4) && *(_DWORD *)v46 == FileSignature )
        {
          if ( (v12 & 2) != 0 )
          {
            v53 = &NtfsFileNameIndex;
            LODWORD(v55) = 160;
            v8 = 0x8000;
            v45 = 0x8000;
          }
          LODWORD(Context) = (_DWORD)Bcb;
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
LABEL_14:
          v13 = v6 + 112;
          if ( (v7 & 1) == 0 )
            v13 = 0;
          v14 = NtfsCheckValidAttributeAccess(
                  (_DWORD)Context,
                  *(_QWORD *)(v9 + 176),
                  v5[8],
                  v13,
                  (__int64)va1,
                  (__int64)va2,
                  v8,
                  (__int64)&v42,
                  (__int64)v40);
          v37 = v14;
          if ( v14 < 0 )
            goto LABEL_105;
          if ( !*(_QWORD *)(v9 + 112) )
          {
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v5[8] + 616LL));
            v35 = 1;
            Fcb = NtfsCreateFcb(
                    (_DWORD)v5,
                    v5[8],
                    0,
                    v51,
                    (*(unsigned __int8 *)(*(_QWORD *)(v9 + 176) + 2LL) >> 1) & 1 | 6u,
                    (__int64)&v41);
            v6 = Fcb;
            v39 = Fcb;
            v7 = v41;
            if ( (v41 & 2) != 0 )
            {
              v14 = -1073741811;
              if ( !(_BYTE)NtfsStatusDebugFlags )
                goto LABEL_64;
              v27 = 661559;
              goto LABEL_69;
            }
            if ( (unsigned __int8)NtfsAcquireFcbWithPaging((__int64)v5, Fcb, 0LL, 10) )
            {
              NtfsReleaseFcb((__int64)v5, *(_QWORD *)(*(_QWORD *)(v5[8] + 48LL) + 168LL));
              v36 = 0;
            }
            else
            {
              ++*(_DWORD *)(v6 + 28);
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v5[8] + 616LL));
              NtfsReleaseFcb((__int64)v5, *(_QWORD *)(*(_QWORD *)(v5[8] + 48LL) + 168LL));
              v36 = 0;
              NtfsAcquireFcbWithPaging((__int64)v5, v6, 0LL, 8);
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v5[8] + 616LL));
              --*(_DWORD *)(v6 + 28);
            }
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v5[8] + 616LL));
            v35 = 0;
            if ( (*(_DWORD *)(v6 + 4) & 0x100) != 0 && (unsigned int)(*(_DWORD *)(v6 + 8) - 12) > 3 )
              NtfsAcquireParentForSystemFile((__int64)v5, (_DWORD *)v6);
            *(_QWORD *)(v9 + 112) = v6;
          }
          v17 = *(_DWORD *)(v6 + 4);
          if ( (v17 & 1) != 0 )
          {
            v14 = -1073741533;
            if ( !(_BYTE)NtfsStatusDebugFlags )
              goto LABEL_64;
            v27 = 661637;
            goto LABEL_69;
          }
          if ( (v17 & 0x20100) != 0 && *(_DWORD *)(v6 + 8) != 3 )
          {
            LOBYTE(v15) = *(_BYTE *)(a2 + 64);
            if ( !(unsigned __int8)NtfsCheckValidFileAccess(v6, *(_QWORD *)(v9 + 176), v15, &v42) )
            {
              v14 = -1073741790;
              if ( !(_BYTE)NtfsStatusDebugFlags )
                goto LABEL_64;
              v27 = 661655;
              goto LABEL_69;
            }
          }
          if ( (v7 & 1) != 0 )
          {
            v14 = NtfsHandlePagingFile((__int64)v5, a2, v6);
            v37 = v14;
            if ( v14 < 0 )
              goto LABEL_105;
          }
          if ( (*(_DWORD *)(v6 + 4) & 8) == 0 )
          {
            updated = NtfsUpdateFcbInfoFromDisk((_DWORD)v5, 0LL, (__int64)v48);
            NtfsConditionallyFixupQuota((int)v5, v6);
          }
          if ( *((_DWORD *)v5 + 5) )
          {
            NtfsCheckpointCurrentTransaction(v5);
            if ( *((_WORD *)v5 + 13) )
              NtfsReleaseSharedResources(v5);
          }
          v18 = *(_DWORD *)(*(_QWORD *)(v9 + 176) + 16LL);
          if ( (v18 & 1) != 0 && (*(_DWORD *)(v6 + 160) & 0x30000000) == 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)v5, -1073741565, 661730);
            NtfsRaiseStatusInternal((__int64)v5, -1073741565, 0, 0, 661730LL);
          }
          if ( (v18 & 0x40) != 0 && (*(_DWORD *)(v6 + 160) & 0x30000000) != 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)v5, -1073741638, 661736);
            NtfsRaiseStatusInternal((__int64)v5, -1073741638, 0, 0, 661736LL);
          }
          if ( (*((_DWORD *)v5 + 99) & 0x80008) == 0
            && !(unsigned int)TxfLinksVisibleToTransaction((__int64)v5, v6, *(_QWORD *)(v9 + 184), &v44, 0) )
          {
            if ( *(_DWORD *)(v6 + 8) < 0x10u || (v44 & 7) != 0 )
            {
              v14 = -1073741811;
              if ( !(_BYTE)NtfsStatusDebugFlags )
                goto LABEL_64;
              v27 = 661772;
            }
            else
            {
              v14 = -1073741738;
              if ( !(_BYTE)NtfsStatusDebugFlags )
                goto LABEL_64;
              v27 = 661782;
            }
            goto LABEL_69;
          }
          v19 = *(_QWORD *)(v6 + 296);
          if ( v19 && (*((_DWORD *)v5 + 99) & 0x80008) == 0 )
          {
            ExAcquireResourceSharedLite(*(PERESOURCE *)(v19 + 136), 1u);
            if ( !(unsigned int)TxfLinksVisibleToTransaction((__int64)v5, v6, *(_QWORD *)(v9 + 184), 0LL, 0) )
            {
              v28 = *(_QWORD *)(v6 + 296);
              v29 = *(_QWORD *)(v28 + 24);
              if ( !v29 || (v30 = v5[45]) == 0 || v29 == v30 )
              {
                ExReleaseResourceLite(*(PERESOURCE *)(v28 + 136));
                v14 = -1073741738;
                if ( !(_BYTE)NtfsStatusDebugFlags )
                  goto LABEL_64;
                v27 = 661838;
                goto LABEL_69;
              }
            }
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v6 + 296) + 136LL));
          }
          v20 = v55;
          v21 = v53;
          v22 = NtfsOpenAttributeInExistingFile(v5, (__int64)v53, v55, v42, v9);
          v14 = v22;
          v37 = v22;
          if ( v22 > -1 && (unsigned int)(v22 - 259) > 1 && v22 != 871 )
          {
            v23 = *(_QWORD *)(v9 + 120);
            v24 = *(_QWORD *)(v6 + 136);
            v25 = *(_QWORD *)(v6 + 176);
            if ( v24 + NtfsLastAccess < v25 || v25 < v24 )
            {
              *(_DWORD *)(v6 + 4) |= 0x10u;
              *(_DWORD *)(v6 + 168) |= 0x20u;
            }
            if ( !v40[0] )
            {
              if ( (*(_DWORD *)(v23 + 184) & 0x20) == 0 )
              {
                if ( !updated || v20 != 128 || v21->Length || (*((_DWORD *)v5 + 1) & 4) != 0 )
                  NtfsUpdateScbFromAttribute(v5, v23, 0LL);
                else
                  NtfsUpdateScbFromMemory(v23, v48);
              }
              v26 = *(_QWORD *)(v9 + 176);
              if ( (*(_DWORD *)(v26 + 16) & 8) == 0 )
                *(_DWORD *)(*(_QWORD *)(v26 + 48) + 80LL) |= 0x40u;
            }
            if ( *(_QWORD *)(v9 + 152) )
            {
              if ( (*(_WORD *)(*(_QWORD *)(v9 + 120) + 444LL) & 0x4000) != 0
                && TxfIsCurrentHandleInTransaction((__int64)v5, *(_QWORD *)(v9 + 128)) )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)v5, -1072103362, 661959);
                NtfsRaiseStatusInternal((__int64)v5, -1072103362, 0, 0, 661959LL);
              }
            }
            else
            {
              NtfsEncryptionCreateCallback((_DWORD)v5, a2, *(_QWORD *)(v9 + 120), *(_QWORD *)(v9 + 128), 0LL, v9, 0);
            }
          }
          goto LABEL_105;
        }
      }
      v14 = -1073741811;
      if ( !(_BYTE)NtfsStatusDebugFlags )
      {
LABEL_64:
        v37 = v14;
        v6 = v39;
LABEL_105:
        if ( v35 )
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v5[8] + 616LL));
        if ( v36 )
          NtfsReleaseFcb((__int64)v5, *(_QWORD *)(*(_QWORD *)(v5[8] + 48LL) + 168LL));
        if ( v14 != 871 && v14 != 259 )
        {
          v31 = *(_QWORD *)(v9 + 136);
          if ( v31 )
          {
            FsRtlAcquireHeaderMutex(*(_QWORD *)(v31 + 24) + 104LL);
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v9 + 136) + 24LL) + 144LL));
            --*(_DWORD *)(*(_QWORD *)(v9 + 136) + 192LL);
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v9 + 136) + 24LL) + 144LL));
            FsRtlReleaseHeaderMutex(*(_QWORD *)(*(_QWORD *)(v9 + 136) + 24LL) + 104LL);
            *(_QWORD *)(v9 + 136) = 0LL;
            v14 = v37;
            v6 = v39;
          }
        }
        if ( v14 < 0 )
        {
          if ( v6 )
          {
            v33 = *(_DWORD *)(v9 + 200);
            if ( v33 )
            {
              *(_DWORD *)(v6 + 160) ^= v33;
              v34 = *(_DWORD *)(v6 + 4);
              if ( (v34 & 8) != 0 )
                *(_DWORD *)(v6 + 4) = v34 | 0x10;
            }
          }
          *(_DWORD *)(v9 + 200) = 0;
          if ( *(_QWORD *)(v9 + 120) && *(_QWORD *)(v9 + 128) )
            NtfsBackoutFailedOpensPriv(v5, *(_QWORD *)(*(_QWORD *)(v9 + 176) + 48LL), v6);
        }
        if ( Bcb )
          CcUnpinData(Bcb);
        return (unsigned int)v14;
      }
      v27 = 661488;
    }
LABEL_69:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v27);
    goto LABEL_64;
  }
  if ( !v53->Length && (*(_DWORD *)(v57 + 160) & 0x8000) == 0 )
  {
    Context[2] |= 0x300u;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741608, 661418);
    NtfsRaiseStatusInternal((__int64)v5, -1073741608, 0, 0, 661418LL);
  }
  v14 = -1073741811;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 661411);
  return (unsigned int)v14;
}
