/*
 * XREFs of NtfsOpenAttribute @ 0x1C00AA000
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C009A620 (NtfsOverwriteAttr.c)
 *     NtfsOpenExistingAttr @ 0x1C00A82E0 (NtfsOpenExistingAttr.c)
 *     NtfsCreateNewFile @ 0x1C00ACC38 (NtfsCreateNewFile.c)
 *     NtfsOpenNewAttr @ 0x1C00DEDD8 (NtfsOpenNewAttr.c)
 *     NtfsCommonVolumeOpen @ 0x1C00F0C6C (NtfsCommonVolumeOpen.c)
 * Callees:
 *     NtfsIncrementCloseCounts @ 0x1C0005760 (NtfsIncrementCloseCounts.c)
 *     NtfsIncrementCleanupCounts @ 0x1C00057DC (NtfsIncrementCleanupCounts.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfIsolatedOpenOfLockedFile @ 0x1C00A678C (TxfIsolatedOpenOfLockedFile.c)
 *     NtfsSetFileObject @ 0x1C00AAF30 (NtfsSetFileObject.c)
 *     TxfOpenFileProcessing @ 0x1C00AB070 (TxfOpenFileProcessing.c)
 *     TxfAccessCheck @ 0x1C00C99C0 (TxfAccessCheck.c)
 *     NtfsEffectiveMode @ 0x1C00CA960 (NtfsEffectiveMode.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00D9F08 (NtfsFlushAndPurgeScb.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00DB358 (NtfsLoadSecurityDescriptor.c)
 *     NtfsWriteCheck @ 0x1C01048A4 (NtfsWriteCheck.c)
 *     NtfsGetCallersUserId @ 0x1C0192A18 (NtfsGetCallersUserId.c)
 *     TxfDeleteTxfFo @ 0x1C01AEDD4 (TxfDeleteTxfFo.c)
 */

__int64 NtfsOpenAttribute(__int64 a1, __int64 a2, ...)
{
  __int64 v3; // r10
  NTSTATUS v4; // r12d
  char v5; // si
  ACCESS_MASK v6; // edi
  __int64 *v7; // r14
  __int64 v8; // r15
  __int64 v9; // r13
  BOOLEAN *WritePermission; // rax
  BOOL v11; // esi
  int v12; // eax
  PSLIST_ENTRY v13; // rdi
  _SLIST_ENTRY *v14; // rsi
  _SLIST_ENTRY *v15; // rax
  __int64 v16; // rcx
  _SLIST_ENTRY *v17; // rdx
  __int64 *v18; // rsi
  __int64 v19; // rdi
  _QWORD *v20; // rax
  _QWORD *v21; // rdx
  __int64 v22; // rcx
  char v23; // di
  __int64 v24; // r13
  BOOL v25; // r9d
  int v26; // edx
  char v27; // al
  __int64 v28; // rdx
  __int64 v29; // rdx
  int v30; // eax
  int v31; // eax
  __int64 v32; // rdi
  __int64 v33; // rdx
  struct _SECURITY_SUBJECT_CONTEXT *v34; // rsi
  char v35; // di
  struct _SECURITY_SUBJECT_CONTEXT *v36; // rsi
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  char v38; // di
  __int64 v39; // rcx
  _SLIST_ENTRY *PoolWithTag; // rax
  __int64 v41; // r10
  BOOLEAN *v42; // rax
  __int64 v43; // rax
  struct _ERESOURCE *v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // r13
  __int64 v49; // rcx
  char v51; // [rsp+80h] [rbp-98h]
  NTSTATUS v52; // [rsp+84h] [rbp-94h]
  ACCESS_MASK v53; // [rsp+8Ch] [rbp-8Ch]
  __int16 v54; // [rsp+90h] [rbp-88h]
  int v55; // [rsp+98h] [rbp-80h]
  __int64 v56; // [rsp+98h] [rbp-80h]
  char v57; // [rsp+A0h] [rbp-78h]
  _SLIST_ENTRY *v58; // [rsp+A8h] [rbp-70h] BYREF
  __int64 v59; // [rsp+B0h] [rbp-68h]
  __int64 v60; // [rsp+B8h] [rbp-60h]
  char v61[8]; // [rsp+C0h] [rbp-58h] BYREF
  __int64 v62; // [rsp+C8h] [rbp-50h]
  char v63[8]; // [rsp+D0h] [rbp-48h] BYREF
  __int64 v64; // [rsp+D8h] [rbp-40h]
  __int64 v66; // [rsp+130h] [rbp+18h] BYREF
  va_list va; // [rsp+130h] [rbp+18h]
  __int64 v68; // [rsp+138h] [rbp+20h]
  __int64 v69; // [rsp+140h] [rbp+28h]
  __int64 v70; // [rsp+148h] [rbp+30h]
  __int64 v71; // [rsp+150h] [rbp+38h]
  __int64 v72; // [rsp+158h] [rbp+40h]
  __int64 v73; // [rsp+160h] [rbp+48h]
  __int64 v74; // [rsp+168h] [rbp+50h]
  __int64 v75; // [rsp+170h] [rbp+58h]
  __int64 v76; // [rsp+178h] [rbp+60h]
  __int64 v77; // [rsp+180h] [rbp+68h]
  __int64 *v78; // [rsp+188h] [rbp+70h]
  __int64 v79; // [rsp+190h] [rbp+78h]
  __int64 *v80; // [rsp+198h] [rbp+80h]
  va_list va1; // [rsp+1A0h] [rbp+88h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v66 = va_arg(va1, _QWORD);
  v68 = va_arg(va1, _QWORD);
  v69 = va_arg(va1, _QWORD);
  v70 = va_arg(va1, _QWORD);
  v71 = va_arg(va1, _QWORD);
  v72 = va_arg(va1, _QWORD);
  v73 = va_arg(va1, _QWORD);
  v74 = va_arg(va1, _QWORD);
  v75 = va_arg(va1, _QWORD);
  v76 = va_arg(va1, _QWORD);
  v77 = va_arg(va1, _QWORD);
  v78 = va_arg(va1, __int64 *);
  v79 = va_arg(va1, _QWORD);
  v80 = va_arg(va1, __int64 *);
  v3 = a1;
  v58 = 0LL;
  v4 = 0;
  v52 = 0;
  v51 = 0;
  LOBYTE(v66) = 0;
  v5 = 0;
  v6 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 20LL);
  v53 = v6;
  v57 = v6;
  v7 = v78;
  v8 = v69;
  if ( !*v78 )
  {
    *v7 = NtfsCreateScb(a1, v69, v72, v71, 0, 0LL, 0LL);
    v3 = a1;
  }
  if ( (*(_DWORD *)(*v7 + 184) & 2) != 0 )
  {
    v46 = *(_QWORD *)(*v7 + 512);
    if ( !v46 || (v9 = v79, !TxfIsolatedOpenOfLockedFile(v3, v79, *(_DWORD *)(v46 + 4), v8)) )
    {
      v4 = -1073741738;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741738, 671062);
      goto LABEL_172;
    }
    LODWORD(v3) = a1;
  }
  else
  {
    v9 = v79;
  }
  if ( *(_DWORD *)(*v7 + 528) && (*(_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL) & 6) != 0 )
  {
    v4 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 671074);
    goto LABEL_172;
  }
  if ( v77 )
  {
LABEL_65:
    if ( (*(_DWORD *)(v8 + 160) & 0x100) != 0 )
    {
      *(_DWORD *)(*v7 + 496) |= 0x100u;
      *(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) |= 0x8000u;
    }
    goto LABEL_172;
  }
  if ( v9 )
  {
    v4 = TxfOpenFileProcessing(v3, v6, *(_BYTE *)(a2 + 2) & 4, *(_QWORD *)(a2 + 48), v9, (__int64)&v58);
    v52 = v4;
    v6 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 20LL);
    v53 = v6;
    v57 = v6;
    if ( v4 )
      goto LABEL_172;
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x100000) != 0 )
  {
    if ( *(_WORD *)*v7 != 1797 )
    {
      v4 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 671121);
      goto LABEL_172;
    }
    if ( *(_DWORD *)(*v7 + 192)
      || (*(_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL) & 0xFFFFFF7F) != 0
      || (*(_BYTE *)(a2 + 26) & 7) != 7 )
    {
      v4 = -1073741598;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741598, 671136);
      goto LABEL_172;
    }
  }
  if ( (_DWORD)v73 == 1 )
  {
LABEL_78:
    IoUpdateShareAccess(*(PFILE_OBJECT *)(a2 + 48), (PSHARE_ACCESS)(*v7 + 212));
    goto LABEL_17;
  }
  if ( (_DWORD)v73 != 2 )
  {
    v41 = a1;
    if ( (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
    {
      if ( (v6 & 0x10027) != 0 && (*(_BYTE *)(a2 + 26) & 2) == 0 )
      {
        if ( MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*v7 + 272) + 16LL)) )
        {
          v4 = -1073741757;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741757, 671238);
          goto LABEL_172;
        }
        v41 = a1;
      }
      if ( (*(_BYTE *)(a2 + 26) & 1) != 0 )
      {
        v42 = 0LL;
      }
      else
      {
        if ( v9 )
          v45 = *(_QWORD *)(v9 + 184);
        else
          v45 = 0LL;
        LOBYTE(v66) = NtfsWriteCheck(v41, v45, v8, *(_QWORD *)(v41 + 72));
        if ( !(_BYTE)v66 && (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 0x2000000) != 0 )
        {
          v4 = -1073741790;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 671258);
          goto LABEL_172;
        }
        va_copy((va_list)v42, va);
      }
      v4 = IoCheckShareAccessEx(
             v6,
             *(unsigned __int16 *)(a2 + 26),
             *(PFILE_OBJECT *)(a2 + 48),
             (PSHARE_ACCESS)(*v7 + 212),
             1u,
             v42);
      v52 = v4;
      if ( v4 < 0 )
        goto LABEL_172;
LABEL_17:
      if ( ((*(_DWORD *)(a1 + 396) & 6) != 0
         || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 20LL) & 0x10D0116) != 0)
        && !*(_QWORD *)(a1 + 360) )
      {
        LODWORD(v76) = v76 | 0x80000000;
      }
      v55 = v74;
      v11 = (_DWORD)v72 == 160 || (_DWORD)v74 == 4;
      LODWORD(v59) = v11;
      v62 = *(_QWORD *)(a2 + 48);
      v54 = *(_WORD *)(v8 + 34);
      v64 = *v7;
      v12 = *(_DWORD *)(v8 + 4);
      if ( (v12 & 2) != 0 )
      {
        if ( v11 )
          PoolWithTag = (_SLIST_ENTRY *)ExAllocatePoolWithTag((POOL_TYPE)528, 0xD0uLL, 0x4366744Eu);
        else
          PoolWithTag = (_SLIST_ENTRY *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x88uLL, 0x6366744Eu);
      }
      else
      {
        if ( (v12 & 0x400) != 0 )
        {
          v13 = (PSLIST_ENTRY)(v8 + 1032);
          if ( !*(_WORD *)(v8 + 1032) )
            goto LABEL_28;
        }
        if ( v11 )
        {
          ++dword_1C0076254;
          v13 = ExpInterlockedPopEntrySList(&NtfsCcbLookasideList);
          if ( v13 )
            goto LABEL_28;
          ++dword_1C0076258;
          PoolWithTag = (_SLIST_ENTRY *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C0076270)(
                                          (unsigned int)dword_1C0076264,
                                          (unsigned int)dword_1C007626C,
                                          (unsigned int)dword_1C0076268);
        }
        else
        {
          if ( (v12 & 0x200) != 0 && (v13 = (PSLIST_ENTRY)(v8 + 904), !*(_WORD *)(v8 + 904))
            || (++dword_1C00761D4, (v13 = ExpInterlockedPopEntrySList(&NtfsCcbDataLookasideList)) != 0LL) )
          {
LABEL_28:
            if ( v11 )
            {
              memset(v13, 0, 0xD0uLL);
              LODWORD(v13->Next) = 13633288;
            }
            else
            {
              memset(v13, 0, 0x88uLL);
              LODWORD(v13->Next) = 8914697;
            }
            WORD1(v13[2].Next) = v54;
            HIDWORD(v13->Next) = v76;
            v14 = (_SLIST_ENTRY *)v62;
            v13[1] = *(PSLIST_ENTRY)(v62 + 88);
            LOWORD(v13[2].Next) = v70;
            v13[4].Next = (PSLIST_ENTRY)((char *)v13 + 56);
            *((_QWORD *)&v13[3].Next + 1) = (char *)v13 + 56;
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
            v15 = (PSLIST_ENTRY)((char *)v13 + 40);
            v16 = v64 + 464;
            v17 = *(_SLIST_ENTRY **)(v64 + 472);
            *((_QWORD *)&v13[2].Next + 1) = v64 + 464;
            v13[3].Next = v17;
            if ( v17->Next != (_SLIST_ENTRY *)v16 )
              __fastfail(3u);
            v17->Next = v15;
            *(_QWORD *)(v16 + 8) = v15;
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
            v13[7].Next = v14;
            v13[5].Next = v58;
            v58 = 0LL;
            v18 = v80;
            *v80 = (__int64)v13;
            if ( (*(_BYTE *)(*(_QWORD *)(v8 + 88) + 4456LL) & 0x10) != 0 && (*(_DWORD *)(a2 + 16) & 0x800000) != 0 )
              *(_DWORD *)(*v18 + 92) = NtfsGetCallersUserId(a1);
            v19 = v68;
            if ( v68 )
            {
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
              v20 = (_QWORD *)(*v18 + 56);
              v21 = *(_QWORD **)(v19 + 152);
              *v20 = v19 + 144;
              v20[1] = v21;
              if ( *v21 != v19 + 144 )
                __fastfail(3u);
              *v21 = v20;
              *(_QWORD *)(v19 + 152) = v20;
              *(_QWORD *)(*v18 + 72) = v19;
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
            }
            if ( v9 && (*(_DWORD *)(v9 + 160) & 0x400000) != 0 )
              *(_DWORD *)(*v18 + 8) |= 0x10u;
            v22 = *(_QWORD *)(*v18 + 80);
            if ( v22 )
            {
              v48 = *(_QWORD *)(v22 + 8);
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v8 + 296) + 136LL), 1u);
              if ( *(_DWORD *)(*(_QWORD *)(*v18 + 80) + 36LL) )
              {
                ++*(_DWORD *)(v48 + 12);
              }
              else
              {
                ++*(_WORD *)(*(_QWORD *)(*(_QWORD *)(v48 + 16) + 64LL) + 144LL);
                ++*(_DWORD *)(*(_QWORD *)(v48 + 16) + 36LL);
                if ( v19 )
                  ++*(_DWORD *)(v19 + 32);
              }
              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v8 + 296) + 136LL));
              *(_DWORD *)(*(_QWORD *)(*v18 + 80) + 4LL) |= 0x10u;
              v24 = a1;
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 360) + 448LL));
              v55 = v74;
              v4 = v52;
              v23 = v57;
            }
            else
            {
              v23 = v53;
              v24 = a1;
            }
            if ( (*(_DWORD *)(v24 + 396) & 0x80008) != 0 )
              *(_DWORD *)(*v18 + 8) |= 2u;
            v25 = (int)v76 < 0 && (*(_DWORD *)(*v18 + 8) & 2) == 0;
            NtfsIncrementCleanupCounts(*v7, v68, *(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 8, v25);
            v26 = *(_DWORD *)(v8 + 4);
            v27 = (v26 & 0x40000000) == 0 && !*(_WORD *)(*(_QWORD *)(a2 + 48) + 75LL);
            NtfsIncrementCloseCounts(*v7, (v26 & 0x40000004) != 0, v27);
            if ( (*(_DWORD *)(*v7 + 496) & 4) != 0 )
              v55 = 6;
            NtfsSetFileObject(v24, *(_QWORD *)(a2 + 48), v55, *v7, *v18);
            if ( !(_DWORD)v75 && (v23 & 7) != 0 )
            {
              v28 = *v7;
              if ( *(_DWORD *)(*v7 + 240) == 128
                && (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 8) != 0
                && *(_DWORD *)(v28 + 192) == *(_DWORD *)(v28 + 188)
                && !*(_DWORD *)(v28 + 436) )
              {
                v43 = *(_QWORD *)(v28 + 272);
                if ( *(_QWORD *)(v43 + 16) )
                {
                  if ( !*(_QWORD *)(v43 + 32)
                    && MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(v43 + 16), 0LL)
                    && (*(_DWORD *)(*v7 + 184) & 0x20) != 0
                    && (*(_DWORD *)(*(_QWORD *)(*v7 + 168) + 4LL) & 0x100) == 0 )
                  {
                    v44 = *(struct _ERESOURCE **)(v8 + 104);
                    if ( v44 && (*(_DWORD *)(v24 + 4) & 0x10000) == 0 && !ExIsResourceAcquiredExclusiveLite(v44) )
                    {
                      *(_DWORD *)(v24 + 4) |= 0x10000u;
                      if ( (_BYTE)NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(v24, -1073741608, 671521);
                      NtfsRaiseStatusInternal(v24, -1073741608, 0, 0, 671521LL);
                    }
                    NtfsFlushAndPurgeScb(v24, *v7);
                  }
                }
              }
            }
            v29 = *v7;
            v30 = *(_DWORD *)(*v7 + 240);
            if ( (v30 == 128 && *(_WORD *)v29 == 1797
               || v30 == 160
               && *(_WORD *)(v29 + 248) == 8
               && **(_QWORD **)(v29 + 256) == *(_QWORD *)L"$I30"
               && (unsigned __int16)(*(_WORD *)v29 - 1795) <= 1u)
              && (unsigned int)(v55 - 2) <= 1 )
            {
              v4 = FsRtlCheckOplockEx((POPLOCK)(v29 + 88), *(PIRP *)(v24 + 72), 2u, 0LL, 0LL, 0LL);
              v31 = *(_DWORD *)(a2 + 16);
              if ( (v31 & 0x10000) != 0 || (v31 & 0x100000) != 0 )
              {
                v39 = *(_QWORD *)(*(_QWORD *)(*v7 + 168) + 296LL);
                if ( v39 )
                {
                  ExAcquireResourceSharedLite(*(PERESOURCE *)(v39 + 136), 1u);
                  v51 = 1;
                  if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*v7 + 168) + 296LL) + 24LL)
                    || v55 == 3
                    && (v49 = *(_QWORD *)(*v7 + 512)) != 0
                    && !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v49 + 120)) )
                  {
                    v4 = -1073741598;
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, -1073741598, 671576);
                    goto LABEL_172;
                  }
                }
              }
              if ( (*(_DWORD *)(a2 + 16) & 0x10000) != 0 )
                v4 = FsRtlOplockFsctrl((POPLOCK)(*v7 + 88), *(PIRP *)(v24 + 72), *(_DWORD *)(*v7 + 192));
              if ( (*(_DWORD *)(a2 + 16) & 0x100000) != 0 )
                FsRtlOplockFsctrl((POPLOCK)(*v7 + 88), *(PIRP *)(v24 + 72), 1u);
              if ( v51 )
              {
                ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(*v7 + 168) + 296LL) + 136LL));
                v51 = 0;
              }
            }
            goto LABEL_65;
          }
          ++dword_1C00761D8;
          PoolWithTag = (_SLIST_ENTRY *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00761F0)(
                                          (unsigned int)dword_1C00761E4,
                                          (unsigned int)dword_1C00761EC,
                                          (unsigned int)dword_1C00761E8);
        }
      }
      v13 = PoolWithTag;
      goto LABEL_28;
    }
    v47 = *(_QWORD *)(a2 + 48);
    *(_WORD *)(v47 + 74) = 257;
    *(_BYTE *)(v47 + 76) = 1;
    goto LABEL_78;
  }
  if ( (v6 & 0x10027) != 0
    && (*(_BYTE *)(a2 + 26) & 2) == 0
    && MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*v7 + 272) + 16LL)) )
  {
    v4 = -1073741757;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741757, 671173);
    goto LABEL_172;
  }
  if ( (*(_BYTE *)(a2 + 26) & 1) != 0 )
    goto LABEL_14;
  if ( v9 )
  {
    v59 = *(_QWORD *)(v9 + 184);
    v60 = v59;
  }
  else
  {
    v59 = 0LL;
    v60 = 0LL;
  }
  v32 = *(_QWORD *)(a1 + 72);
  v33 = *(_QWORD *)(*(_QWORD *)(v32 + 184) + 8LL);
  v34 = *(struct _SECURITY_SUBJECT_CONTEXT **)(v33 + 8);
  v56 = (__int64)v34;
  if ( !*(_QWORD *)(v8 + 192) )
    NtfsLoadSecurityDescriptor(a1, v8);
  v35 = NtfsEffectiveMode(v32, v33);
  v36 = v34 + 1;
  SeLockSubjectContext(v36);
  FileObjectGenericMapping = IoGetFileObjectGenericMapping();
  v38 = TxfAccessCheck(
          a1,
          v59,
          v8,
          (_DWORD)v36,
          1,
          0,
          1179926,
          0,
          0LL,
          (__int64)FileObjectGenericMapping,
          v35,
          (__int64)v61,
          0LL,
          (__int64)v63,
          v56);
  SeUnlockSubjectContext(v36);
  LOBYTE(v66) = v38;
  v5 = 1;
  if ( v38 || (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 0x2000000) == 0 )
  {
    v6 = v53;
LABEL_14:
    if ( v5 )
      va_copy((va_list)WritePermission, va);
    else
      WritePermission = 0LL;
    IoSetShareAccessEx(
      v6,
      *(unsigned __int16 *)(a2 + 26),
      *(PFILE_OBJECT *)(a2 + 48),
      (PSHARE_ACCESS)(*v7 + 212),
      WritePermission);
    goto LABEL_17;
  }
  v4 = -1073741790;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 671195);
LABEL_172:
  if ( v51 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(*v7 + 168) + 296LL) + 136LL));
  if ( v58 )
    TxfDeleteTxfFo(*(_QWORD *)(*(_QWORD *)(*v7 + 168) + 280LL));
  return (unsigned int)v4;
}
