/*
 * XREFs of NtfsFixDataError @ 0x140013CE4
 * Callers:
 *     NtfsNonCachedIo @ 0x1401595D0 (NtfsNonCachedIo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsSetupSubrequest @ 0x1400110C0 (NtfsSetupSubrequest.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsWaitOnIo @ 0x140014590 (NtfsWaitOnIo.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsFillIrpBuffer @ 0x14001BCFC (NtfsFillIrpBuffer.c)
 *     NtfsMapUserBufferNoRaise @ 0x14001CCB0 (NtfsMapUserBufferNoRaise.c)
 *     NtfsRestoreMdl @ 0x140039318 (NtfsRestoreMdl.c)
 *     NtfsReservedMapBuffer @ 0x1400394C8 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x140039F34 (NtfsReservedUnmapBuffer.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostHotFix @ 0x1400465BC (NtfsPostHotFix.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsAttachCorruption_BadClusters @ 0x1400C8BB4 (NtfsAttachCorruption_BadClusters.c)
 *     NtfsLookupAllocation @ 0x14014BEF0 (NtfsLookupAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1401E08F0 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsMultipleAsync @ 0x1401F91D0 (NtfsMultipleAsync.c)
 *     NtfsPerformVerifyOperation @ 0x140261568 (NtfsPerformVerifyOperation.c)
 */

char __fastcall NtfsFixDataError(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned __int8 a6,
        int a7)
{
  __int64 v7; // r14
  int v11; // eax
  char v12; // si
  PIRP TopLevelIrp; // rdi
  NTSTATUS v14; // edx
  int v15; // ebx
  __int64 v16; // rax
  unsigned int v17; // edi
  unsigned int v18; // edx
  unsigned int v19; // esi
  unsigned int v20; // eax
  unsigned int v21; // r10d
  int v22; // r11d
  char v23; // cl
  int i; // r9d
  int v25; // r8d
  unsigned int v26; // ebx
  __int64 v27; // rax
  int v28; // r9d
  __int64 v29; // rdx
  unsigned int v30; // esi
  __int64 v31; // r9
  bool v32; // cl
  int v33; // r11d
  bool v34; // al
  unsigned int v35; // ecx
  int v36; // eax
  unsigned int v37; // r10d
  unsigned int v38; // eax
  __int64 v39; // rax
  __int64 v40; // rbx
  __int64 v41; // rax
  __int64 v42; // rdx
  NTSTATUS v43; // ecx
  struct _KTHREAD *v44; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  int v46; // ebx
  int v47; // eax
  bool v48; // zf
  unsigned int v49; // esi
  int v50; // ebx
  PIRP v51; // rax
  char v52; // cl
  unsigned int v53; // eax
  int v54; // ecx
  unsigned int v55; // eax
  __int64 v56; // rax
  __int64 v57; // rdx
  __int64 v58; // r8
  int v59; // r9d
  __int64 v60; // rdx
  __int64 v61; // rdx
  __int64 v62; // rax
  int v63; // ecx
  int v65; // [rsp+20h] [rbp-E0h]
  __int64 v66; // [rsp+28h] [rbp-D8h]
  __int64 v67; // [rsp+30h] [rbp-D0h]
  __int64 v68; // [rsp+38h] [rbp-C8h]
  __int64 v69; // [rsp+40h] [rbp-C0h]
  char v70; // [rsp+50h] [rbp-B0h]
  bool v71; // [rsp+51h] [rbp-AFh]
  bool v72; // [rsp+52h] [rbp-AEh]
  char v73; // [rsp+53h] [rbp-ADh]
  unsigned int v74; // [rsp+54h] [rbp-ACh]
  int v75; // [rsp+58h] [rbp-A8h]
  char v76; // [rsp+5Ch] [rbp-A4h]
  int v77; // [rsp+60h] [rbp-A0h]
  unsigned int v78; // [rsp+64h] [rbp-9Ch]
  unsigned int v79; // [rsp+68h] [rbp-98h]
  unsigned int v80; // [rsp+6Ch] [rbp-94h]
  unsigned int v81; // [rsp+74h] [rbp-8Ch]
  unsigned int v82; // [rsp+7Ch] [rbp-84h]
  int v83; // [rsp+80h] [rbp-80h]
  __int64 v84; // [rsp+88h] [rbp-78h]
  unsigned int v85; // [rsp+90h] [rbp-70h]
  unsigned int v86; // [rsp+94h] [rbp-6Ch]
  int v87; // [rsp+98h] [rbp-68h]
  __int64 v88; // [rsp+A0h] [rbp-60h] BYREF
  int v89; // [rsp+A8h] [rbp-58h]
  int v90; // [rsp+ACh] [rbp-54h]
  __int64 v91; // [rsp+B0h] [rbp-50h]
  __int64 v92; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v93; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v94; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v95; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v96[8]; // [rsp+F0h] [rbp-10h] BYREF

  v7 = *(_QWORD *)(a2 + 192);
  v89 = a7;
  v79 = *(_DWORD *)(v7 + 356);
  v11 = *(_DWORD *)(a3 + 48);
  v91 = a4;
  v87 = 0;
  v86 = 0;
  v90 = v11;
  v94 = 0LL;
  memset(v96, 0, sizeof(v96));
  v12 = 0;
  TopLevelIrp = IoGetTopLevelIrp();
  v14 = *(_DWORD *)(a3 + 48);
  v15 = *(_DWORD *)(v7 + 4) & 0x40;
  v71 = v15 == 0;
  if ( v14 < 0 || (v73 = 1, (unsigned int)(v14 - 1073741834) <= 1) )
    v73 = 0;
  LOBYTE(v16) = FsRtlIsTotalDeviceFailure(v14);
  if ( (_BYTE)v16
    || *(_DWORD *)(a2 + 452)
    || *(int *)(a3 + 48) < 0 && *(_BYTE *)(a1 + 32) == 3 && (*(_DWORD *)(a1 + 12) & 0x800) != 0 )
  {
    return v16;
  }
  if ( *((_QWORD *)TopLevelIrp + 3) == 4LL )
    return v16;
  if ( a2 == *(_QWORD *)(v7 + 56) )
    return v16;
  v16 = *(_QWORD *)(a2 + 184);
  if ( *(_DWORD *)(v16 + 8) == 7 && *(_DWORD *)(a2 + 256) == 128 )
    return v16;
  v17 = 0;
  if ( v73 )
  {
    if ( v15 )
      return v16;
    LODWORD(v16) = *(_DWORD *)(v7 + 4);
    v48 = (v16 & 0x10) == 0;
  }
  else
  {
    if ( !v15 || *(_BYTE *)(a1 + 32) != 3 )
      goto LABEL_14;
    LOBYTE(v16) = *(_DWORD *)(a3 + 16) & 3;
    v48 = (_BYTE)v16 == 1;
  }
  if ( v48 )
    return v16;
LABEL_14:
  if ( (*(_DWORD *)(v7 + 4) & 0x2000000) != 0 )
    return v16;
  KeInitializeEvent((PRKEVENT)(*(_QWORD *)(a1 + 208) + 8LL), NotificationEvent, 0);
  **(_DWORD **)(a1 + 208) &= ~0x4000u;
  if ( (*(_DWORD *)(a2 + 512) & 8) != 0 )
  {
    if ( *(_WORD *)a2 == 1798 )
    {
      v17 = *(_DWORD *)(v7 + 360);
    }
    else if ( *(_WORD *)a2 == 1797 )
    {
      v56 = NtfsMapUserBufferNoRaise(a3, 32LL);
      if ( !v56 )
      {
        v57 = *(_QWORD *)(a3 + 8);
        LODWORD(v96[1]) = 64;
        v96[4] = 0LL;
        v96[5] = 0x2000LL;
        v56 = NtfsReservedMapBuffer(v7 + 5384, v57, v96, 0LL, *(_DWORD *)(v7 + 364));
        v12 = 1;
      }
      v17 = (*(unsigned __int16 *)(v56 + 6) << 9) - 512;
      if ( *(unsigned __int16 *)(v56 + 6) << 9 != 4608 && *(unsigned __int16 *)(v56 + 6) << 9 != 8704 )
        v17 = 4096;
      if ( v12 )
        NtfsReservedUnmapBuffer(v7 + 5384, v96);
    }
    else
    {
      v17 = *(_DWORD *)(a2 + 736);
    }
    v18 = v79;
    if ( v79 > v17 )
    {
      v17 = *(_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL);
      if ( v17 > v79 )
        v17 = v79;
    }
  }
  else
  {
    v18 = v79;
  }
  v19 = v91 & *(_DWORD *)(v7 + 480);
  v82 = v19;
  if ( v19 )
  {
    v20 = v19 + a5;
    v91 -= v19;
  }
  else
  {
    v20 = a5;
  }
  v21 = 0;
  v81 = v20;
LABEL_20:
  if ( v21 < v20 )
  {
    v22 = -1;
    v23 = 0;
    v77 = -1;
    for ( i = 0; ; ++i )
    {
      v83 = i;
      if ( v23 )
      {
        v21 += 32 * v18;
        v20 = v81;
        v86 = v21;
        goto LABEL_20;
      }
      if ( !v71 || i == 2 || (v23 = 0, *(_BYTE *)(a1 + 32) == 4) )
        v23 = 1;
      v70 = v23;
      v25 = 1;
      v26 = v21;
LABEL_26:
      v74 = v26;
      v78 = v25;
      if ( v26 < v20 )
      {
        if ( v25 )
          break;
      }
      v21 = v86;
    }
    v88 = 0LL;
    v93 = 0LL;
    v75 = 0;
    v85 = 0;
    v80 = 0;
    v95 = 0LL;
    if ( (v22 & v25) == 0 )
      goto LABEL_82;
    v27 = v26;
    if ( !v26 )
      v27 = v19;
    v84 = v91 + v27;
    if ( !(unsigned __int8)NtfsLookupAllocation(a1, a2, (v91 + v27) >> *(_BYTE *)(v7 + 488), &v88, &v93) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 803786, v28, *(_QWORD *)(a2 + 184) + 8LL, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x76000C43CALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC43CAu);
      NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL), 0LL, 803786LL);
    }
    v29 = 0LL;
    if ( !v26 )
      v29 = v19;
    v88 = v29 + (v88 << *(_BYTE *)(v7 + 488));
    if ( a2 != *(_QWORD *)(v7 + 48) || (v76 = 1, HIDWORD(v84)) )
      v76 = 0;
    if ( v26 || !v19 )
    {
      v30 = v81 - v26;
      if ( v79 < v81 - v26 )
        v30 = v79;
    }
    else
    {
      v49 = v81;
      if ( v79 < v81 )
        v49 = v79;
      v30 = v49 - v82;
    }
    if ( *((_QWORD *)IoGetTopLevelIrp() + 2) == a2 )
    {
      v50 = *(_DWORD *)(v7 + 488);
      v51 = IoGetTopLevelIrp();
      v31 = v84;
      v52 = v50;
      v26 = v74;
      v32 = v84 >> v52 == *((__int64 *)v51 + 1) >> v52;
    }
    else
    {
      v31 = v84;
      v32 = 0;
    }
    v33 = a6 | 0x100;
    v72 = v32;
LABEL_42:
    v34 = v71;
    while ( 1 )
    {
      if ( *(_BYTE *)(a1 + 32) != 4 && v34 )
      {
        **(_DWORD **)(a1 + 208) |= 0x4000u;
        v34 = v71;
      }
      if ( !v32 || *(_BYTE *)(a1 + 32) != 3 || v34 || (*(_DWORD *)(a2 + 512) & 8) != 0 )
      {
        v35 = v80;
        v36 = v75;
      }
      else
      {
        if ( v75 )
        {
          v35 = v80;
          goto LABEL_61;
        }
        v53 = v79;
        v35 = *(_DWORD *)(v7 + 376);
        if ( v30 < v79 )
          v53 = v30;
        v80 = *(_DWORD *)(v7 + 376);
        v85 = 0;
        v36 = v53 / v35;
        v75 = v36;
      }
      if ( !v36 )
      {
        v37 = v30;
        goto LABEL_48;
      }
LABEL_61:
      v37 = v35;
LABEL_48:
      v38 = 0;
      if ( v26 )
        v38 = v26 - v82;
      LODWORD(v69) = v89;
      LODWORD(v68) = v33;
      LODWORD(v67) = v37;
      LODWORD(v66) = v38 + v85;
      v39 = NtfsSetupSubrequest(a1, a3, a2, v85 + v31, v85 + v88, v66, v67, v68, v69);
      v40 = v39;
      if ( !v39 )
        goto LABEL_62;
      v41 = *(_QWORD *)(v39 + 184);
      if ( *(_BYTE *)(a1 + 32) != 4 && v71 )
      {
        v54 = 6701078;
        *(_BYTE *)(v41 - 72) = 14;
        if ( v83 == 1 )
          v54 = 6701074;
        *(_DWORD *)(v41 - 48) = v54;
        *(_QWORD *)(v40 + 24) = &v95;
        *(_QWORD *)&v95 = v88;
        DWORD2(v95) = v30;
        _InterlockedIncrement(&NtfsTrackSpecialRead);
      }
      *(_DWORD *)(a3 + 48) = 0;
      KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 208) + 8LL));
      v42 = *(_QWORD *)(a2 + 192);
      *((_QWORD *)&v94 + 1) = v40;
      NtfsMultipleAsync(a1, *(_QWORD *)(v42 + 224), a2, a3, 1, (__int64)&v94);
      NtfsWaitOnIo(a1, v40, a2);
      if ( v40 == a3 && *(__int128 **)(v40 + 24) == &v95 )
        *(_QWORD *)(v40 + 24) = 0LL;
      if ( (**(_DWORD **)(a1 + 208) & 0x8000) != 0 )
        NtfsRestoreMdl(a1, *(_QWORD *)(v40 + 8), v74);
      **(_DWORD **)(a1 + 208) &= ~0x4000u;
      v43 = *(_DWORD *)(a3 + 48);
      if ( v43 == -1073741661 || v43 == -1073741662 || (unsigned int)(v43 + 1073741806) <= 2 )
        goto LABEL_58;
      switch ( v43 )
      {
        case -1073741808:
LABEL_83:
          SetFlagInterlocked(v7 + 4, 64LL);
          goto LABEL_84;
        case -2147483626:
        case -1073741643:
LABEL_58:
          v44 = *(struct _KTHREAD **)(a3 + 152);
          if ( v44 && IoGetDeviceToVerify(v44) )
            CurrentThread = *(struct _KTHREAD **)(a3 + 152);
          else
            CurrentThread = KeGetCurrentThread();
          IoSetDeviceToVerify(CurrentThread, 0LL);
          v26 = v74;
          v32 = v72;
          v33 = a6 | 0x100;
          v31 = v84;
          v34 = v71;
          if ( *(_DWORD *)(a3 + 48) == -2147483626 )
          {
            if ( (int)NtfsPerformVerifyOperation(a1) < 0 )
            {
              ++NtfsVerifyNoncachedFail;
              ClearFlagInterlocked((unsigned int *)(v7 + 4), 65537);
              LOBYTE(v16) = SetFlagInterlocked(v7 + 4, 0x8000000LL);
              if ( NtfsStatusDebugFlags )
                LOBYTE(v16) = NtfsStatusTraceAndDebugInternal(0LL, 0xC0000098, 0xC44C6u);
              *(_DWORD *)(a3 + 48) = -1073741672;
              return v16;
            }
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 248) + 16LL) + 48LL) &= ~2u;
LABEL_139:
            v32 = v72;
            v33 = a6 | 0x100;
            v31 = v84;
            goto LABEL_42;
          }
          break;
        case -1073741822:
          goto LABEL_83;
        case -1073741473:
LABEL_84:
          v26 = v74;
          v32 = v72;
          v34 = 0;
          v33 = a6 | 0x100;
          v31 = v84;
          v71 = 0;
          v70 = 1;
          break;
        default:
          v46 = v75;
          if ( !v71
            && *(_BYTE *)(a1 + 32) == 3
            && (*(_DWORD *)(a2 + 512) & 8) == 0
            && a2 != *(_QWORD *)(v7 + 72)
            && !v75 )
          {
            goto LABEL_62;
          }
          if ( v43 >= 0 && (unsigned int)(v43 - 1073741834) > 1 )
            goto LABEL_72;
          if ( FsRtlIsTotalDeviceFailure(v43) )
          {
LABEL_62:
            LOBYTE(v16) = v90;
            *(_DWORD *)(a3 + 48) = v90;
            return v16;
          }
          if ( *(_BYTE *)(a1 + 32) == 3 )
          {
            if ( v74 )
              v55 = v74 - v82;
            else
              v55 = 0;
            v58 = v80;
            if ( !v75 )
              v58 = v30;
            LOBYTE(v65) = -1;
            NtfsFillIrpBuffer(a1, a3, v58, v55 + v85, v65);
            if ( v70
              && (*(_DWORD *)(a2 + 512) & 0x20) != 0
              && *(_WORD *)a2 != 1795
              && *(_WORD *)a2 != 1796
              && a2 != *(_QWORD *)(v7 + 48)
              && a2 != *(_QWORD *)(v7 + 104) )
            {
              NtfsAttachCorruption_BadClusters(
                a1,
                v84 >> *(_BYTE *)(v7 + 488),
                v88 >> *(_BYTE *)(v7 + 488),
                v59,
                a2,
                v84 >> *(_BYTE *)(v7 + 488),
                v88 >> *(_BYTE *)(v7 + 488),
                v93);
              NtfsAttachRepairInfoPriv(a1, 0LL, 0LL, 0x3000C454CLL);
            }
            if ( (*(_DWORD *)(a2 + 512) & 8) != 0 || a2 == *(_QWORD *)(v7 + 72) )
              *(_DWORD *)(a3 + 48) = 0;
          }
          if ( v72 )
          {
            v23 = v70;
            if ( v70 && *(_BYTE *)(a1 + 32) == 4 )
            {
LABEL_189:
              v63 = *(_DWORD *)(a3 + 48);
              if ( v63 < 0 || (unsigned int)(v63 - 1073741834) <= 1 )
                v87 = *(_DWORD *)(a3 + 48);
LABEL_72:
              v23 = v70;
            }
          }
          else
          {
            if ( (*(_BYTE *)(v7 + 4) & 0x10) == 0 && (*(_BYTE *)(a2 + 512) & 2) == 0 && *(_QWORD *)(v7 + 88) )
            {
              if ( !v76 )
                goto LABEL_184;
              v60 = 16LL << *(_BYTE *)(v7 + 492);
              if ( *(_QWORD *)(*(_QWORD *)(v7 + 56) + 32LL) < v60 )
                v60 = *(_QWORD *)(*(_QWORD *)(v7 + 56) + 32LL);
              if ( (unsigned int)v84 >= v60 )
              {
LABEL_184:
                v61 = *(_QWORD *)(a1 + 512);
                v62 = -v79;
                v92 = v84 & v62;
                NtfsPostHotFix(a3, v61, (unsigned int)&v92, v88 & v62, v79);
              }
            }
            v23 = v70;
            if ( v70 )
              goto LABEL_189;
          }
          if ( v75 )
          {
            v46 = v75 - 1;
            v85 += v80;
            --v75;
          }
          if ( (*(_DWORD *)(a2 + 512) & 8) == 0 )
          {
            v47 = *(_DWORD *)(a3 + 48);
            if ( v47 >= 0 && (unsigned int)(v47 - 1073741834) > 1 && !v46 )
            {
              i = v83;
              if ( v23 || v83 )
              {
                v25 = v78;
                v22 = v77 - v78;
                v26 = v74;
                v77 -= v78;
              }
              else
              {
                v26 = v74;
                v25 = v78;
                v22 = v77;
              }
              goto LABEL_81;
            }
            v26 = v74;
            goto LABEL_78;
          }
          v26 = v74;
          if ( ((v17 - 1) & (v30 + v74)) != 0 )
            goto LABEL_78;
          if ( *(_BYTE *)(a1 + 32) == 3
            && !(unsigned __int8)NtfsVerifyAndRevertUsaBlock(a1, a2, a3, 0, v30 + v74 - v17, v17, v84 - (v17 - v30)) )
          {
            v23 = v70;
            goto LABEL_78;
          }
          if ( v73 || (v23 = v70) != 0 || v83 )
          {
            v25 = v78;
            v23 = v70;
            v22 = (v78 >> ((v17 >> *(_DWORD *)(v7 + 488)) - 1)) - 2 * v78 + v77;
            v77 = v22;
          }
          else
          {
LABEL_78:
            v22 = v77;
            v25 = v78;
          }
          if ( v75 )
            goto LABEL_139;
          i = v83;
LABEL_81:
          v19 = v82;
          v20 = v81;
          v18 = v79;
LABEL_82:
          v26 += v18;
          v25 *= 2;
          goto LABEL_26;
      }
    }
  }
  LOBYTE(v16) = v87;
  *(_DWORD *)(a3 + 48) = v87;
  if ( v87 < 0 )
    *(_QWORD *)(a3 + 56) = 0LL;
  return v16;
}
