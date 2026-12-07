/*
 * XREFs of NtfsTeardownFromLcb
 * Callers:
 *     NtfsTeardownStructures
 * Callees:
 *     ClearFlagInterlocked
 *     McTemplateU0pdpw_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsAbortTransaction
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAddScbToFspClose
 *     NtfsCheckpointCurrentTransaction
 *     NtfsDeleteFcb
 *     NtfsDeleteScb
 *     NtfsFindMatchingLcbPair
 *     NtfsReleaseFcbEx
 *     NtfsRemoveHashEntry
 *     NtfsRemovePrefix
 *     NtfsRestoreScbSnapshots
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnlockSystemFilePages
 *     NtfsUpdateStandardInformation
 *     SetFlagInterlocked
 */

void __fastcall NtfsTeardownFromLcb(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, _BYTE *a6, _BYTE *a7)
{
  int v7; // edi
  __int64 v8; // r10
  __int64 v9; // rsi
  __int64 v10; // r14
  __int64 v12; // r15
  int v13; // r11d
  __int64 v14; // rcx
  __int64 v15; // rdx
  bool v16; // al
  __int64 v17; // rbx
  __int64 v18; // rbx
  __int64 v19; // r8
  int v20; // eax
  int v21; // edi
  __int64 v22; // rdx
  unsigned __int64 v23; // rax
  __int64 v24; // rdi
  _QWORD **v25; // rdi
  _QWORD *v26; // rcx
  char v27; // di
  __int64 v28; // rdx
  __int64 v29; // rdi
  __int64 v30; // rcx
  __int64 v31; // rdi
  __int64 v32; // rcx
  _QWORD *v33; // rcx
  _QWORD *v34; // rdx
  __int64 v35; // rdx
  _QWORD *v36; // rcx
  __int64 v37; // rdx
  _QWORD *v38; // rcx
  void *v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rdi
  __int64 v42; // rsi
  __int64 v43; // r14
  __int64 v44; // rdi
  void *v45; // r8
  unsigned __int64 v46; // rdx
  __int64 v47; // rbx
  bool v48; // si
  char v49; // di
  __int64 v50; // rbx
  __int64 v51; // rax
  LARGE_INTEGER *v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rdx
  char v55; // al
  __int64 v56; // rcx
  __int64 *v57; // rdi
  __int64 v58; // rcx
  __int64 **v59; // rax
  __int64 **v60; // rcx
  __int64 v61; // rsi
  __int64 v62; // r14
  __int64 v63; // rbx
  __int64 v64; // rdi
  bool v65; // zf
  bool v66; // r14
  char v67; // si
  __int64 v68; // rbx
  __int64 v69; // rax
  LARGE_INTEGER *v70; // rdx
  __int64 v71; // rcx
  _QWORD *v72; // rax
  BOOLEAN v73; // dl
  BOOLEAN IsResourceAcquiredExclusiveLite; // al
  unsigned int *MatchingLcbPair; // rax
  int v76; // r11d
  __int64 v77; // rax
  char v78; // [rsp+40h] [rbp-D8h]
  char v79; // [rsp+41h] [rbp-D7h] BYREF
  BOOLEAN v80; // [rsp+42h] [rbp-D6h]
  bool v81; // [rsp+43h] [rbp-D5h]
  char v82; // [rsp+44h] [rbp-D4h]
  char v83; // [rsp+45h] [rbp-D3h]
  __int64 v84; // [rsp+48h] [rbp-D0h]
  BOOL v85; // [rsp+50h] [rbp-C8h]
  char v86; // [rsp+54h] [rbp-C4h]
  char v87; // [rsp+55h] [rbp-C3h]
  char v88; // [rsp+56h] [rbp-C2h]
  unsigned int v89; // [rsp+58h] [rbp-C0h]
  unsigned int v90; // [rsp+5Ch] [rbp-BCh]
  int v91; // [rsp+60h] [rbp-B8h]
  _DWORD *v92; // [rsp+68h] [rbp-B0h]
  __int64 v93; // [rsp+70h] [rbp-A8h]
  int v94; // [rsp+78h] [rbp-A0h]
  __int64 v95; // [rsp+80h] [rbp-98h]
  __int64 v96; // [rsp+88h] [rbp-90h] BYREF
  __int64 v97; // [rsp+90h] [rbp-88h]
  _QWORD *v98; // [rsp+98h] [rbp-80h]
  _QWORD *v99; // [rsp+A0h] [rbp-78h]
  __int64 v100; // [rsp+A8h] [rbp-70h]
  __int64 v101; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v102; // [rsp+B8h] [rbp-60h]
  __int64 v103; // [rsp+C0h] [rbp-58h]
  __int64 v104; // [rsp+C8h] [rbp-50h]
  __int64 v105; // [rsp+D0h] [rbp-48h] BYREF
  __int64 v106; // [rsp+D8h] [rbp-40h]
  __int64 v109; // [rsp+138h] [rbp+20h]

  v109 = a4;
  v8 = a4;
  v9 = a3;
  v10 = a2;
  v106 = a1;
  v97 = 0LL;
  v12 = a3;
  v96 = a3;
  v78 = 0;
  v79 = 0;
  LOBYTE(v7) = 0;
  v91 = v7;
  v82 = 0;
  v13 = 1;
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
  {
    LOBYTE(v7) = *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL) == 0;
    v91 = (unsigned __int8)v7;
    v82 = v7;
  }
  while ( 2 )
  {
    v14 = 0LL;
    v84 = 0LL;
    v97 = 0LL;
    v15 = 0LL;
    v89 = 0;
    LOBYTE(a4) = 0;
    v85 = a4;
    v86 = 0;
    v16 = (_BYTE)v7 && (*(_DWORD *)(v12 + 4) & 0x101) == 0;
    v81 = v16;
    while ( 1 )
    {
      v17 = *(_QWORD *)(v12 + 48);
      if ( v17 == v12 + 48 )
      {
        break;
      }
      if ( v12 == v9 )
      {
        v18 = v8;
      }
      else
      {
        v18 = v17 - 56;
      }
      if ( *(_DWORD *)(v18 + 188) )
      {
        goto LABEL_128;
      }
      if ( (*(_DWORD *)(v18 + 4) & 3) != 1 )
      {
        goto LABEL_12;
      }
      MatchingLcbPair = (unsigned int *)NtfsFindMatchingLcbPair((_QWORD *)v18, v15, a3, a4);
      if ( MatchingLcbPair )
      {
        SetFlagInterlocked(MatchingLcbPair + 1, 1u);
        ClearFlagInterlocked((unsigned int *)(v18 + 4), v76);
      }
      else
      {
        v77 = *(_QWORD *)(v18 + 24);
        if ( v77 )
        {
          v14 = v84;
          if ( *(int *)(*(_QWORD *)(v77 + 184) + 176LL) < 0 && *(_DWORD *)(*(_QWORD *)(v18 + 48) + 20LL) )
          {
            goto LABEL_128;
          }
          v13 = 1;
          goto LABEL_207;
        }
        v13 = 1;
      }
      v14 = v84;
LABEL_207:
      LOBYTE(a4) = v85;
      LODWORD(v15) = v89;
LABEL_12:
      v19 = *(_QWORD *)(v18 + 24);
      v95 = v19;
      if ( !v19 )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!\"NtfsTeardownFromLcb has an LCB with a NULL SCB\"");
        v14 = v84;
        v27 = v78;
        goto LABEL_211;
      }
      v20 = *(_DWORD *)(v18 + 4);
      v89 = v20 | v15;
      if ( v14 )
      {
        LODWORD(a4) = (unsigned __int8)a4;
        if ( v14 != v19 )
        {
          LODWORD(a4) = v13;
        }
        v85 = a4;
        v86 = a4;
      }
      if ( !*(_DWORD *)(v18 + 176) && (v20 & 0x20) != 0 )
      {
        v21 = *(_DWORD *)(v18 + 184);
        v94 = v21;
        v22 = *(_QWORD *)(*(_QWORD *)(v18 + 48) + 96LL) + 4968LL;
        v92 = (_DWORD *)v22;
        v98 = 0LL;
        v90 = 0;
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateU0pdpw_EtwWriteTransfer(
            *(unsigned __int16 *)(v18 + 72) >> 1,
            v22,
            v22,
            v21,
            v18,
            *(_WORD *)(v18 + 72) >> 1,
            *(_QWORD *)(v18 + 80));
          v22 = (__int64)v92;
        }
        v103 = v22 + 16;
        ExAcquirePushLockSharedEx((PULONG_PTR)(v22 + 16), 0);
        v23 = v21 & (unsigned int)(*v92 - 1);
        if ( (unsigned int)v23 < v92[1] )
        {
          v23 = v21 & (unsigned int)(2 * *v92 - 1);
        }
        v24 = 16 * (v23 & 0x3FF);
        v102 = v24;
        v99 = &v92[2 * (v23 >> 10) + 6];
        ExAcquirePushLockExclusiveEx((PULONG_PTR)(v24 + *v99 + 8LL), 0);
        v25 = (_QWORD **)(*v99 + v24);
        v98 = v25;
        while ( 1 )
        {
          v26 = *v25;
          if ( !*v25 )
          {
            break;
          }
          if ( *((_DWORD *)v26 + 4) == v94 && v26[1] == v18 )
          {
            *v25 = (_QWORD *)*v26;
            ExFreePoolWithTag(v26, 0);
          }
          else
          {
            v25 = (_QWORD **)*v25;
            v98 = v26;
            ++v90;
          }
        }
        if ( v90 > 5 && !v92[2] && *v92 < 0x8000u )
        {
          v92[2] = 1;
        }
        ExReleasePushLockEx(v102 + 8 + *v99, 0LL);
        ExReleasePushLockEx(v103, 0LL);
        *(_DWORD *)(v18 + 184) = 0;
        v19 = v95;
        if ( (*(_DWORD *)(v18 + 4) & 0x20) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)(v18 + 4), 0xFFFFFFDF);
        }
      }
      v31 = v19 + 160;
      FsRtlAcquireHeaderMutex(v19 + 120, v19 + 160);
      if ( *(_DWORD *)(v18 + 176) )
      {
        FsRtlReleaseHeaderMutex(v95 + 120, v31);
        goto LABEL_127;
      }
      if ( v18 == v109 )
      {
        *a6 = 1;
      }
      if ( (*(_DWORD *)(v18 + 4) & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(a1, *(_QWORD *)(*(_QWORD *)(v18 + 48) + 96LL) + 4968LL, *(_DWORD *)(v18 + 184), v18);
        *(_DWORD *)(v18 + 184) = 0;
        ClearFlagInterlocked((unsigned int *)(v18 + 4), 32);
      }
      NtfsRemovePrefix(v32, v18);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v18 + 48) + 104LL) + 8LL));
      v33 = *(_QWORD **)(v18 + 120);
      while ( 1 )
      {
        v34 = v33;
        if ( v33 == (_QWORD *)(v18 + 120) )
        {
          break;
        }
        v33 = (_QWORD *)*v33;
        if ( v34[2] )
        {
          v72 = (_QWORD *)v34[1];
          if ( (_QWORD *)v33[1] != v34 || (_QWORD *)*v72 != v34 )
          {
            goto LABEL_135;
          }
          *v72 = v33;
          v33[1] = v72;
          v34[2] = 0LL;
        }
      }
      v35 = *(_QWORD *)(v18 + 8);
      v36 = *(_QWORD **)(v18 + 16);
      if ( *(_QWORD *)(v35 + 8) != v18 + 8
        || *v36 != v18 + 8
        || (*v36 = v35,
            *(_QWORD *)(v35 + 8) = v36,
            v37 = *(_QWORD *)(v18 + 56),
            v38 = *(_QWORD **)(v18 + 64),
            *(_QWORD *)(v37 + 8) != v18 + 56)
        || *v38 != v18 + 56 )
      {
LABEL_135:
        __fastfail(3u);
      }
      *v38 = v37;
      *(_QWORD *)(v37 + 8) = v38;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v18 + 48) + 104LL) + 8LL));
      v39 = *(void **)(v18 + 192);
      if ( v39 != (void *)(v18 + 144) )
      {
        ExFreePoolWithTag(v39, 0);
        *(_QWORD *)(v18 + 192) = 0LL;
      }
      if ( *(_DWORD *)(v18 + 184) )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"(*Lcb)->HashValue == 0");
      }
      *(_WORD *)v18 = 0;
      v40 = *(_QWORD *)(v18 + 48);
      if ( v18 != v40 + 1144 && v18 != v40 + 1352 )
      {
        v45 = (void *)v18;
        v104 = v18;
        v46 = 53LL;
        v100 = 53LL;
        if ( (v18 & 4) != 0 )
        {
          *(_DWORD *)v18 = -1163005939;
          v46 = 52LL;
          v100 = 52LL;
          v45 = (void *)(v18 + 4);
          v104 = v18 + 4;
        }
        memset64(v45, 0xBAADF00DBAADF00DuLL, v46 >> 1);
        if ( (v46 & 1) != 0 )
        {
          *((_DWORD *)v45 + v46 - 1) = -1163005939;
        }
        ExFreeToLookasideListEx(&NtfsLcbLookasideList, (PVOID)v18);
      }
      v41 = v95;
      if ( !v85 && *(_QWORD *)(v95 + 640) == v95 + 640 )
      {
        v54 = *(_QWORD *)(v95 + 184);
        if ( *(int *)(v54 + 176) >= 0 )
        {
          v55 = NtfsAcquireExclusiveFcb(a1, v54, v95, 3);
          v56 = v84;
          if ( v55 )
          {
            v56 = v41;
          }
          v84 = v56;
          v97 = v56;
        }
      }
      FsRtlReleaseHeaderMutex(v41 + 120, v41 + 160);
      if ( v12 == v9 )
      {
        v14 = v84;
        break;
      }
      v14 = v84;
      v15 = v89;
      a4 = v85;
      v8 = v109;
      v13 = 1;
    }
    if ( *(_QWORD *)(v12 + 48) != v12 + 48 )
    {
LABEL_27:
      v27 = v78;
      goto LABEL_28;
    }
    if ( v81 && ((*(_DWORD *)(v12 + 184) & 0x20000000) != 0 || (*(_DWORD *)(v12 + 4) & 0x10) != 0) )
    {
      NtfsUpdateStandardInformation(a1, v12, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
    }
    v42 = *(_QWORD *)(v12 + 64);
    if ( v42 != v12 + 64 )
    {
      v43 = v42 - 168;
      v105 = v42 - 168;
      if ( (*(_DWORD *)(v42 - 168 + 512) & 0x100000) == 0 && !*(_DWORD *)(v42 + 40) )
      {
        if ( *(_WORD *)v43 == 1797
          || *(_WORD *)v43 == 1798
          || (FsRtlAcquireHeaderMutex(v42 - 48, v42 - 8),
              v44 = *(_QWORD *)(v42 + 472),
              FsRtlReleaseHeaderMutex(v42 - 48, v42 - 8),
              v44 == v42 + 472) )
        {
          if ( !*(_DWORD *)(v43 + 212) )
          {
            goto LABEL_80;
          }
          if ( *(_QWORD *)(v43 + 280) )
          {
            if ( (*(_DWORD *)(v43 + 200) & 0x400) == 0 )
            {
              v47 = *(_QWORD *)(v43 + 184);
              if ( (*(_DWORD *)(v47 + 4) & 0x20100) == 0 )
              {
                v48 = *(_WORD *)(*(_QWORD *)(v43 + 184) + 188LL) == 0;
                v94 = v48;
                v49 = 0;
                v87 = 0;
                if ( *(_QWORD *)(v43 + 16) )
                {
                  v73 = 0;
                  v80 = 0;
                  if ( *(_WORD *)v43 == 1794 )
                  {
                    v47 = v43;
                  }
                  while ( 1 )
                  {
                    if ( (*(_DWORD *)(v47 + 16) & 0x200) != 0
                      && (!a1
                       || (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
                       && (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 16LL) & 0x40000000) == 0) )
                    {
                      IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v47 + 96) + 2160LL));
                      v73 = v80;
                      if ( !IsResourceAcquiredExclusiveLite )
                      {
                        break;
                      }
                    }
                    if ( v73 )
                    {
                      goto LABEL_104;
                    }
                    v73 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v47 + 112), 0);
                    v80 = v73;
                    if ( !v73 )
                    {
                      goto LABEL_120;
                    }
                  }
                  if ( v80 )
                  {
                    ExReleaseResourceLite(*(PERESOURCE *)(v47 + 112));
                    v80 = 0;
                  }
                }
                else
                {
LABEL_104:
                  if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v43 + 184) + 104LL) + 64LL))
                    || !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v43 + 192) + 2160LL))
                    && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0 )
                  {
                    ExAcquirePushLockExclusiveEx((PULONG_PTR)(*(_QWORD *)(v43 + 184) + 200LL), 0);
                    v49 = 1;
                    v87 = 1;
                  }
                  NtfsUnlockSystemFilePages(a1, (__int64 *)v43, v49, 1);
                  v50 = *(_QWORD *)(v43 + 280);
                  *(_QWORD *)(v43 + 280) = 0LL;
                  v51 = *(_QWORD *)(v50 + 24);
                  if ( v51 && (*(_DWORD *)(v51 + 200) & 0x4000) == 0 )
                  {
                    *(_DWORD *)(v50 + 88) = 0;
                    *(_QWORD *)(v50 + 96) = 0LL;
                  }
                  if ( v49 )
                  {
                    ExReleasePushLockEx(*(_QWORD *)(v43 + 184) + 200LL, 0LL);
                  }
                  if ( *(_QWORD *)(v50 + 48) )
                  {
                    v52 = &NtfsLarge0;
                    if ( !v48 )
                    {
                      v52 = 0LL;
                    }
                    CcUninitializeCacheMap((PFILE_OBJECT)v50, v52, 0LL);
                  }
                  if ( *(_QWORD *)(v43 + 16) )
                  {
                    if ( *(_WORD *)v43 == 1794 )
                    {
                      v53 = v43;
                    }
                    else
                    {
                      v53 = *(_QWORD *)(v43 + 184);
                    }
                    ExReleaseResourceLite(*(PERESOURCE *)(v53 + 112));
                  }
                  ObfDereferenceObject((PVOID)v50);
                }
LABEL_120:
                if ( !*(_DWORD *)(v43 + 212) )
                {
LABEL_80:
                  NtfsDeleteScb(a1, &v105);
                }
              }
            }
          }
        }
      }
      v10 = a2;
    }
    if ( *(_QWORD *)(v12 + 64) != v12 + 64 )
    {
LABEL_26:
      v14 = v84;
      goto LABEL_27;
    }
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v10 + 656), 0);
    v79 = 1;
    if ( *(_DWORD *)(v12 + 28) )
    {
      ExReleasePushLockEx(v10 + 656, 0LL);
      v79 = 0;
      goto LABEL_26;
    }
    if ( v12 == a3 )
    {
      *a7 = 1;
    }
    NtfsDeleteFcb(a1, &v96, &v79);
    v27 = 0;
    v12 = v96;
    v14 = v84;
LABEL_28:
    if ( !v14 )
    {
      goto LABEL_211;
    }
    if ( v27 )
    {
      NtfsReleaseFcbEx(a1, v12, 0);
      v14 = v84;
    }
    v12 = *(_QWORD *)(v14 + 184);
    v96 = v12;
    v78 = 1;
    v84 = 0LL;
    v97 = 0LL;
    v28 = 0LL;
    v93 = 0LL;
    v29 = 0LL;
    while ( 1 )
    {
      v30 = *(_QWORD *)(v12 + 64);
      if ( v30 == v12 + 64 )
      {
        break;
      }
      if ( v29 )
      {
        v30 = *(_QWORD *)(v29 + 168);
      }
      v29 = v30 - 168;
      if ( v30 == v12 + 64 )
      {
        v29 = 0LL;
      }
      v92 = (_DWORD *)v29;
      if ( !v29 )
      {
        goto LABEL_127;
      }
      if ( *(_DWORD *)(v29 + 256) != 32
        || (*(_DWORD *)(v29 + 512) & 0x40) != 0
        || *(_QWORD *)(v12 + 64) == *(_QWORD *)(v12 + 72) )
      {
        v101 = v29;
        v83 = 0;
        if ( (*(_DWORD *)(v29 + 512) & 0x100000) == 0 && !*(_DWORD *)(v29 + 208) )
        {
          if ( *(_WORD *)v29 == 1797 )
          {
            goto LABEL_219;
          }
          if ( *(_WORD *)v29 == 1798 )
          {
            goto LABEL_219;
          }
          v61 = v29 + 160;
          v62 = v29 + 120;
          FsRtlAcquireHeaderMutex(v29 + 120, v29 + 160);
          v63 = v29 + 640;
          v64 = *(_QWORD *)(v29 + 640);
          FsRtlReleaseHeaderMutex(v62, v61);
          v28 = v93;
          v65 = v64 == v63;
          v29 = (__int64)v92;
          if ( v65 )
          {
LABEL_219:
            if ( a5 && *(_DWORD *)(*(_QWORD *)(v29 + 288) + 4LL) )
            {
              NtfsAddScbToFspClose(a1, (_QWORD *)v29, 0, v106 == *(_QWORD *)(a1 + 144), 0LL);
            }
            else
            {
              if ( !*(_DWORD *)(v29 + 212) )
              {
                goto LABEL_44;
              }
              if ( !*(_QWORD *)(v29 + 280)
                || (*(_DWORD *)(v29 + 200) & 0x400) != 0
                || (*(_DWORD *)(*(_QWORD *)(v29 + 184) + 4LL) & 0x20100) != 0 )
              {
                goto LABEL_141;
              }
              v66 = *(_WORD *)(*(_QWORD *)(v29 + 184) + 188LL) == 0;
              v85 = v66;
              v67 = 0;
              v88 = 0;
              if ( !*(_QWORD *)(v29 + 16) || NtfsAcquirePagingResourceExclusive(a1, v29, 0) )
              {
                if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v29 + 184) + 104LL) + 64LL))
                  || !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v29 + 192) + 2160LL))
                  && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0 )
                {
                  ExAcquirePushLockExclusiveEx((PULONG_PTR)(*(_QWORD *)(v29 + 184) + 200LL), 0);
                  v67 = 1;
                  v88 = 1;
                }
                NtfsUnlockSystemFilePages(a1, (__int64 *)v29, v67, 1);
                v68 = *(_QWORD *)(v29 + 280);
                *(_QWORD *)(v29 + 280) = 0LL;
                v69 = *(_QWORD *)(v68 + 24);
                if ( v69 && (*(_DWORD *)(v69 + 200) & 0x4000) == 0 )
                {
                  *(_DWORD *)(v68 + 88) = 0;
                  *(_QWORD *)(v68 + 96) = 0LL;
                }
                if ( v67 )
                {
                  ExReleasePushLockEx(*(_QWORD *)(v29 + 184) + 200LL, 0LL);
                }
                if ( *(_QWORD *)(v68 + 48) )
                {
                  v70 = &NtfsLarge0;
                  if ( !v66 )
                  {
                    v70 = 0LL;
                  }
                  CcUninitializeCacheMap((PFILE_OBJECT)v68, v70, 0LL);
                }
                if ( *(_QWORD *)(v29 + 16) )
                {
                  if ( *(_WORD *)v29 == 1794 )
                  {
                    v71 = v29;
                  }
                  else
                  {
                    v71 = *(_QWORD *)(v29 + 184);
                  }
                  ExReleaseResourceLite(*(PERESOURCE *)(v71 + 112));
                }
                ObfDereferenceObject((PVOID)v68);
              }
              if ( !*(_DWORD *)(v29 + 212) )
              {
LABEL_44:
                NtfsDeleteScb(a1, &v101);
                v83 = 1;
                v29 = 0LL;
                v28 = 0LL;
                v93 = 0LL;
                continue;
              }
            }
            v28 = v93;
          }
        }
LABEL_141:
        if ( v28 )
        {
          goto LABEL_127;
        }
        continue;
      }
      v57 = (__int64 *)(v29 + 168);
      v58 = *v57;
      if ( *v57 == v12 + 64 )
      {
        goto LABEL_127;
      }
      v59 = (__int64 **)v57[1];
      if ( *(__int64 **)(v58 + 8) != v57 )
      {
        goto LABEL_135;
      }
      if ( *v59 != v57 )
      {
        goto LABEL_135;
      }
      *v59 = (__int64 *)v58;
      *(_QWORD *)(v58 + 8) = v59;
      v60 = *(__int64 ***)(v12 + 72);
      if ( *v60 != (__int64 *)(v12 + 64) )
      {
        goto LABEL_135;
      }
      *v57 = v12 + 64;
      v57[1] = (__int64)v60;
      *v60 = v57;
      *(_QWORD *)(v12 + 72) = v57;
      v29 = 0LL;
      v28 = 0LL;
      v93 = 0LL;
    }
    if ( !*(_DWORD *)(v12 + 24) )
    {
      LOBYTE(v7) = v91;
      v10 = a2;
      v9 = a3;
      v8 = v109;
      v13 = 1;
      continue;
    }
    break;
  }
LABEL_127:
  v14 = v84;
LABEL_128:
  v27 = v78;
LABEL_211:
  if ( v79 )
  {
    ExReleasePushLockEx(a2 + 656, 0LL);
    v14 = v84;
  }
  if ( v27 )
  {
    NtfsReleaseFcbEx(a1, v12, 0);
    v14 = v84;
  }
  if ( v14 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v14 + 184), 0);
  }
}
