/*
 * XREFs of NtfsFixDataError @ 0x1C002080C
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0009D00 (NtfsNonCachedIo.c)
 * Callees:
 *     NtfsMultipleAsync @ 0x1C000B110 (NtfsMultipleAsync.c)
 *     NtfsLookupAllocation @ 0x1C000BAA4 (NtfsLookupAllocation.c)
 *     NtfsSetupSubrequest @ 0x1C000D2A0 (NtfsSetupSubrequest.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C0014794 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsMapUserBufferNoRaise @ 0x1C0014AC4 (NtfsMapUserBufferNoRaise.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsWaitOnIo @ 0x1C001EE44 (NtfsWaitOnIo.c)
 *     NtfsFillIrpBuffer @ 0x1C0020304 (NtfsFillIrpBuffer.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostHotFix @ 0x1C0036E18 (NtfsPostHotFix.c)
 *     NtfsReservedMapBuffer @ 0x1C00370A8 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C003711C (NtfsReservedUnmapBuffer.c)
 *     NtfsRestoreMdl @ 0x1C0037168 (NtfsRestoreMdl.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadClusters @ 0x1C0169150 (NtfsAttachCorruption_BadClusters.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     NtfsPerformVerifyOperation @ 0x1C01E2B10 (NtfsPerformVerifyOperation.c)
 */

char __fastcall NtfsFixDataError(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned __int8 a6,
        unsigned int a7)
{
  __int64 v8; // r14
  char v11; // si
  PIRP TopLevelIrp; // rbx
  NTSTATUS v13; // ecx
  bool v14; // al
  bool v15; // r13
  __int64 v16; // rax
  unsigned int v17; // r13d
  unsigned __int16 *v18; // rax
  __int64 v19; // rdx
  unsigned int v20; // r10d
  unsigned int v21; // esi
  unsigned int v22; // edx
  bool v23; // cl
  unsigned int v24; // r11d
  int v25; // r9d
  int v26; // eax
  char v27; // r8
  unsigned int v28; // ebx
  __int64 v29; // rax
  __int64 v30; // rdx
  unsigned int v31; // esi
  bool v32; // cl
  __int64 v33; // rbx
  bool v34; // zf
  int v35; // r11d
  bool v36; // al
  unsigned int v37; // eax
  unsigned int v38; // ecx
  int v39; // eax
  unsigned int v40; // r10d
  unsigned int v41; // eax
  __int64 v42; // rax
  __int64 v43; // rbx
  __int64 v44; // rax
  int v45; // ecx
  __int64 v46; // rdx
  NTSTATUS v47; // ecx
  int v48; // ebx
  struct _KTHREAD *v49; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  unsigned int v51; // eax
  unsigned int v52; // r8d
  int v53; // r9d
  __int64 v54; // rax
  int v55; // ecx
  int v56; // eax
  __int64 v58; // [rsp+28h] [rbp-D8h]
  __int64 v59; // [rsp+30h] [rbp-D0h]
  __int64 v60; // [rsp+38h] [rbp-C8h]
  __int64 v61; // [rsp+40h] [rbp-C0h]
  bool v62; // [rsp+50h] [rbp-B0h]
  char v63; // [rsp+51h] [rbp-AFh]
  bool v64; // [rsp+52h] [rbp-AEh]
  bool v65; // [rsp+53h] [rbp-ADh]
  int v66; // [rsp+54h] [rbp-ACh]
  unsigned int v67; // [rsp+58h] [rbp-A8h]
  char v68; // [rsp+5Ch] [rbp-A4h]
  int v69; // [rsp+60h] [rbp-A0h]
  unsigned int v70; // [rsp+64h] [rbp-9Ch]
  unsigned int v71; // [rsp+68h] [rbp-98h]
  unsigned int v72; // [rsp+6Ch] [rbp-94h]
  unsigned int v73; // [rsp+74h] [rbp-8Ch]
  unsigned int v74; // [rsp+78h] [rbp-88h]
  int v75; // [rsp+7Ch] [rbp-84h]
  unsigned int v76; // [rsp+80h] [rbp-80h]
  unsigned int v77; // [rsp+84h] [rbp-7Ch]
  __int64 v78; // [rsp+88h] [rbp-78h]
  int v79; // [rsp+90h] [rbp-70h]
  int v80; // [rsp+94h] [rbp-6Ch]
  __int64 v81; // [rsp+98h] [rbp-68h]
  LONGLONG v82; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v83; // [rsp+A8h] [rbp-58h]
  __int64 v84; // [rsp+B0h] [rbp-50h]
  __int64 v85; // [rsp+B8h] [rbp-48h] BYREF
  LONGLONG v86; // [rsp+C0h] [rbp-40h] BYREF
  char v87[8]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v88; // [rsp+D0h] [rbp-30h]
  LONGLONG v89; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v90; // [rsp+E0h] [rbp-20h]
  __int64 v91; // [rsp+F0h] [rbp-10h] BYREF
  int v92; // [rsp+F8h] [rbp-8h]
  __int64 v93; // [rsp+110h] [rbp+10h]
  __int64 v94; // [rsp+118h] [rbp+18h]

  v8 = *(_QWORD *)(a2 + 176);
  v83 = a7;
  v11 = 0;
  v72 = *(_DWORD *)(v8 + 340);
  v80 = *(_DWORD *)(a3 + 48);
  v84 = a4;
  v79 = 0;
  v76 = 0;
  TopLevelIrp = IoGetTopLevelIrp();
  v13 = *(_DWORD *)(a3 + 48);
  v14 = 1;
  v15 = (*(_BYTE *)(v8 + 4) & 0x40) == 0;
  v62 = v15;
  if ( (unsigned int)v13 > 0x40000009 )
    v14 = v13 >= 1073741836;
  v65 = v14;
  LOBYTE(v16) = FsRtlIsTotalDeviceFailure(v13);
  if ( !(_BYTE)v16
    && !*(_DWORD *)(a2 + 436)
    && (*(int *)(a3 + 48) >= 0 || *(_BYTE *)(a1 + 24) != 3 || (*(_DWORD *)(a1 + 8) & 0x800) == 0)
    && *((_QWORD *)TopLevelIrp + 3) != 4LL
    && a2 != *(_QWORD *)(v8 + 56) )
  {
    v16 = *(_QWORD *)(a2 + 168);
    if ( *(_DWORD *)(v16 + 8) != 7 || *(_DWORD *)(a2 + 240) != 128 )
    {
      if ( !v65 || v15 && (LODWORD(v16) = *(_DWORD *)(v8 + 4), (v16 & 0x10) != 0) )
      {
        if ( v15 || *(_BYTE *)(a1 + 24) != 3 || (LOBYTE(v16) = *(_DWORD *)(a3 + 16) & 3, (_BYTE)v16 != 1) )
        {
          if ( (*(_DWORD *)(v8 + 4) & 0x2000000) == 0 )
          {
            KeInitializeEvent((PRKEVENT)(*(_QWORD *)(a1 + 168) + 8LL), NotificationEvent, 0);
            **(_DWORD **)(a1 + 168) &= ~0x4000u;
            if ( (*(_DWORD *)(a2 + 496) & 8) != 0 )
            {
              if ( *(_WORD *)a2 == 1798 )
              {
                v17 = *(_DWORD *)(v8 + 344);
              }
              else if ( *(_WORD *)a2 == 1797 )
              {
                v18 = (unsigned __int16 *)NtfsMapUserBufferNoRaise(a3, 32);
                if ( !v18 )
                {
                  v19 = *(_QWORD *)(a3 + 8);
                  v91 = 0LL;
                  v92 = 64;
                  v93 = 0LL;
                  v94 = 0x2000LL;
                  v18 = (unsigned __int16 *)NtfsReservedMapBuffer(v8 + 5432, v19, &v91, 0LL, *(_DWORD *)(v8 + 348));
                  v11 = 1;
                }
                v17 = (v18[3] - 1) << 9;
                if ( ((v17 - 4096) & 0xFFFFEFFF) != 0 )
                  v17 = 4096;
                if ( v11 )
                  NtfsReservedUnmapBuffer(v8 + 5432, &v91);
              }
              else
              {
                v17 = *(_DWORD *)(a2 + 672);
              }
              v20 = v72;
              if ( v72 > v17 )
              {
                v17 = *(_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL);
                if ( v17 > v72 )
                  v17 = v72;
              }
            }
            else
            {
              v17 = v83;
              v20 = v72;
            }
            v21 = a5;
            v22 = v84 & *(_DWORD *)(v8 + 464);
            v74 = v22;
            if ( v22 )
            {
              v84 -= v22;
              v21 = v22 + a5;
            }
            v77 = v21;
            if ( !v21 )
            {
LABEL_179:
              LOBYTE(v16) = v79;
              *(_DWORD *)(a3 + 48) = v79;
              if ( v79 < 0 )
                *(_QWORD *)(a3 + 56) = 0LL;
              return v16;
            }
            v23 = v62;
            v24 = 0;
            v25 = 1;
            while ( 1 )
            {
              v75 = -1;
              v26 = 0;
              v69 = 0;
              do
              {
                if ( !v23 || v26 == 2 || *(_BYTE *)(a1 + 24) == 4 )
                {
                  v27 = 1;
                  v63 = 1;
                  v25 = 1;
                }
                else
                {
                  v27 = 0;
                  v63 = 0;
                }
                v70 = 1;
                v28 = v24;
                v67 = v24;
                if ( v24 < v21 )
                {
                  while ( 1 )
                  {
                    if ( !v25 )
                      goto LABEL_176;
                    v71 = 0;
                    v66 = 0;
                    v73 = 0;
                    if ( (v25 & v75) == 0 )
                      goto LABEL_175;
                    v29 = v28;
                    if ( !v28 )
                      v29 = v22;
                    v81 = v84 + v29;
                    v78 = v84 + v29;
                    if ( !NtfsLookupAllocation(a1, a2, (v84 + v29) >> *(_BYTE *)(v8 + 472), &v82, &v86) )
                    {
                      NtfsAttachCorruption_BadFRS(a1, 2, 802037, 0, *(_QWORD *)(a2 + 168) + 8LL, 0LL);
                      NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x76000C3CF5LL);
                      if ( (_BYTE)NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 802037LL);
                      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, 0, 802037LL);
                    }
                    v30 = 0LL;
                    if ( !v28 )
                      v30 = v74;
                    v82 = v30 + (v82 << *(_BYTE *)(v8 + 472));
                    if ( a2 != *(_QWORD *)(v8 + 48) || (v68 = 1, HIDWORD(v78)) )
                      v68 = 0;
                    if ( v28 || !v74 )
                    {
                      v31 = v21 - v28;
                      if ( v72 < v31 )
                        v31 = v72;
                    }
                    else
                    {
                      if ( v72 < v77 )
                        v21 = v72;
                      v31 = v21 - v74;
                    }
                    if ( *((_QWORD *)IoGetTopLevelIrp() + 2) == a2 )
                    {
                      v33 = v81 >> *(_DWORD *)(v8 + 472);
                      v34 = v33 == *((__int64 *)IoGetTopLevelIrp() + 1) >> *(_DWORD *)(v8 + 472);
                      v28 = v67;
                      v32 = v34;
                    }
                    else
                    {
                      v32 = 0;
                    }
                    v35 = a6 | 0x100;
                    v64 = v32;
                    while ( 2 )
                    {
                      v36 = v62;
                      while ( 1 )
                      {
                        if ( *(_BYTE *)(a1 + 24) != 4 && v36 )
                        {
                          **(_DWORD **)(a1 + 168) |= 0x4000u;
                          v36 = v62;
                        }
                        if ( !v32 || *(_BYTE *)(a1 + 24) != 3 || v36 || (*(_DWORD *)(a2 + 496) & 8) != 0 )
                        {
                          v38 = v71;
                          v39 = v66;
                        }
                        else
                        {
                          if ( v66 )
                          {
                            v38 = v71;
                            goto LABEL_86;
                          }
                          v37 = v72;
                          v38 = *(_DWORD *)(v8 + 360);
                          if ( v31 < v72 )
                            v37 = v31;
                          v71 = *(_DWORD *)(v8 + 360);
                          v73 = 0;
                          v39 = v37 / v38;
                          v66 = v39;
                        }
                        if ( !v39 )
                        {
                          v40 = v31;
                          goto LABEL_87;
                        }
LABEL_86:
                        v40 = v38;
LABEL_87:
                        v41 = 0;
                        if ( v28 )
                          v41 = v28 - v74;
                        LODWORD(v61) = v83;
                        LODWORD(v60) = v35;
                        LODWORD(v59) = v40;
                        LODWORD(v58) = v41 + v73;
                        v42 = NtfsSetupSubrequest(a1, a3, a2, v73 + v81, v73 + v82, v58, v59, v60, v61);
                        v43 = v42;
                        if ( !v42 )
                          goto LABEL_112;
                        v44 = *(_QWORD *)(v42 + 184);
                        if ( *(_BYTE *)(a1 + 24) != 4 && v62 )
                        {
                          *(_BYTE *)(v44 - 72) = 14;
                          v45 = 6701074;
                          if ( v69 != 1 )
                            v45 = 6701078;
                          *(_DWORD *)(v44 - 48) = v45;
                          *(_QWORD *)(v43 + 24) = &v89;
                          v89 = v82;
                          v90 = v31;
                          _InterlockedAdd(&NtfsTrackSpecialRead, 1u);
                        }
                        *(_DWORD *)(a3 + 48) = 0;
                        KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 168) + 8LL));
                        v46 = *(_QWORD *)(a2 + 176);
                        v88 = v43;
                        NtfsMultipleAsync(a1, *(_QWORD *)(v46 + 208), a3, 1u, (__int64)v87);
                        NtfsWaitOnIo(a1);
                        if ( v43 == a3 && *(LONGLONG **)(v43 + 24) == &v89 )
                          *(_QWORD *)(v43 + 24) = 0LL;
                        if ( (**(_DWORD **)(a1 + 168) & 0x8000) != 0 )
                          NtfsRestoreMdl(a1, *(_QWORD *)(v43 + 8));
                        **(_DWORD **)(a1 + 168) &= ~0x4000u;
                        v47 = *(_DWORD *)(a3 + 48);
                        if ( (unsigned int)(v47 + 1073741662) > 1
                          && (unsigned int)(v47 + 1073741806) > 2
                          && v47 != -2147483626
                          && v47 != -1073741643 )
                        {
                          break;
                        }
                        v49 = *(struct _KTHREAD **)(a3 + 152);
                        if ( v49 && IoGetDeviceToVerify(v49) )
                          CurrentThread = *(struct _KTHREAD **)(a3 + 152);
                        else
                          CurrentThread = KeGetCurrentThread();
                        IoSetDeviceToVerify(CurrentThread, 0LL);
                        v28 = v67;
                        v36 = v62;
                        v32 = v64;
                        v35 = a6 | 0x100;
                        if ( *(_DWORD *)(a3 + 48) == -2147483626 )
                        {
                          if ( (int)NtfsPerformVerifyOperation(a1) < 0 )
                          {
                            ++NtfsVerifyNoncachedFail;
                            *(_DWORD *)(v8 + 4) = *(_DWORD *)(v8 + 4) & 0xF7FEFFFE | 0x8000000;
                            LOBYTE(v16) = NtfsStatusDebugFlags;
                            if ( (_BYTE)NtfsStatusDebugFlags )
                              LOBYTE(v16) = NtfsStatusTraceAndDebugInternal(0LL, 3221225624LL, 802272LL);
                            *(_DWORD *)(a3 + 48) = -1073741672;
                            return v16;
                          }
                          v36 = v62;
                          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 232) + 16LL) + 48LL) &= ~2u;
LABEL_116:
                          v32 = v64;
                          v35 = a6 | 0x100;
                        }
                      }
                      if ( v47 == -1073741808 || v47 == -1073741822 )
                      {
                        *(_DWORD *)(v8 + 4) |= 0x40u;
LABEL_114:
                        v28 = v67;
                        v36 = 0;
                        v63 = 1;
                        v62 = 0;
                        goto LABEL_116;
                      }
                      if ( v47 == -1073741473 )
                        goto LABEL_114;
                      v48 = v66;
                      if ( !v62
                        && *(_BYTE *)(a1 + 24) == 3
                        && (*(_DWORD *)(a2 + 496) & 8) == 0
                        && a2 != *(_QWORD *)(v8 + 72)
                        && !v66 )
                      {
                        goto LABEL_112;
                      }
                      if ( v47 > -1 && (unsigned int)(v47 - 1073741834) > 1 )
                      {
                        v27 = v63;
                        goto LABEL_157;
                      }
                      if ( FsRtlIsTotalDeviceFailure(v47) )
                      {
LABEL_112:
                        LOBYTE(v16) = v80;
                        *(_DWORD *)(a3 + 48) = v80;
                        return v16;
                      }
                      if ( *(_BYTE *)(a1 + 24) == 3 )
                      {
                        if ( v67 )
                          v51 = v67 - v74;
                        else
                          v51 = 0;
                        v52 = v71;
                        if ( !v66 )
                          v52 = v31;
                        NtfsFillIrpBuffer(a1, a3, v52, v51 + v73, 0xFFu);
                        if ( v63
                          && (*(_DWORD *)(a2 + 496) & 0x20) != 0
                          && (unsigned __int16)(*(_WORD *)a2 - 1795) > 1u
                          && a2 != *(_QWORD *)(v8 + 48)
                          && a2 != *(_QWORD *)(v8 + 104) )
                        {
                          NtfsAttachCorruption_BadClusters(
                            a1,
                            v81 >> *(_BYTE *)(v8 + 472),
                            v82 >> *(_BYTE *)(v8 + 472),
                            v53,
                            a2,
                            v81 >> *(_BYTE *)(v8 + 472),
                            v82 >> *(_BYTE *)(v8 + 472),
                            v86);
                          NtfsAttachRepairInfoPriv(a1, 0LL, 0LL, 0x3000C3E5DLL);
                        }
                        if ( (*(_DWORD *)(a2 + 496) & 8) != 0 || a2 == *(_QWORD *)(v8 + 72) )
                          *(_DWORD *)(a3 + 48) = 0;
                      }
                      if ( v64 )
                      {
                        v27 = v63;
                        if ( v63 && *(_BYTE *)(a1 + 24) == 4 )
                          goto LABEL_152;
                      }
                      else
                      {
                        if ( (*(_BYTE *)(v8 + 4) & 0x10) == 0
                          && (*(_BYTE *)(a2 + 496) & 2) == 0
                          && *(_QWORD *)(v8 + 88)
                          && (!v68 || (unsigned int)v81 >= *(_DWORD *)(*(_QWORD *)(v8 + 56) + 32LL)) )
                        {
                          v54 = -v72;
                          v85 = v81 & v54;
                          NtfsPostHotFix(a3, &v85, v82 & v54);
                        }
                        v27 = v63;
                        if ( v63 )
                        {
LABEL_152:
                          v55 = *(_DWORD *)(a3 + 48);
                          if ( v55 <= -1 || (unsigned int)(v55 - 1073741834) <= 1 )
                            v79 = *(_DWORD *)(a3 + 48);
                        }
                      }
LABEL_157:
                      if ( v66 )
                      {
                        v48 = v66 - 1;
                        v73 += v71;
                        --v66;
                      }
                      if ( (*(_DWORD *)(a2 + 496) & 8) != 0 )
                      {
                        v28 = v67;
                        if ( ((v17 - 1) & (v31 + v67)) != 0
                          || *(_BYTE *)(a1 + 24) == 3
                          && !NtfsVerifyAndRevertUsaBlock(a1, a2, a3, 0LL, v31 + v67 - v17, v17, v81 - (v17 - v31)) )
                        {
                          goto LABEL_170;
                        }
                        if ( v65 || v63 || (v26 = v69) != 0 )
                        {
                          v25 = v70;
                          v26 = v69;
                          v75 += (v70 >> ((v17 >> *(_DWORD *)(v8 + 472)) - 1)) - 2 * v70;
                          goto LABEL_172;
                        }
LABEL_171:
                        v25 = v70;
LABEL_172:
                        v32 = v64;
                        v35 = a6 | 0x100;
                        if ( !v66 )
                        {
                          v27 = v63;
                          goto LABEL_174;
                        }
                        continue;
                      }
                      break;
                    }
                    v56 = *(_DWORD *)(a3 + 48);
                    if ( (unsigned int)v56 > 0x40000009 && v56 < 1073741836 )
                    {
                      v28 = v67;
LABEL_170:
                      v26 = v69;
                      goto LABEL_171;
                    }
                    v26 = v69;
                    if ( v48 )
                    {
                      v28 = v67;
                      goto LABEL_171;
                    }
                    if ( v27 || v69 )
                    {
                      v25 = v70;
                      v75 -= v70;
                      v28 = v67;
                      goto LABEL_172;
                    }
                    v28 = v67;
                    v25 = v70;
LABEL_174:
                    v20 = v72;
                    v22 = v74;
                    v21 = v77;
                    v23 = v62;
LABEL_175:
                    v28 += v20;
                    v25 *= 2;
                    v67 = v28;
                    v70 = v25;
                    if ( v28 >= v21 )
                    {
LABEL_176:
                      v24 = v76;
                      break;
                    }
                  }
                }
                v25 = 1;
                v69 = ++v26;
              }
              while ( !v27 );
              v24 += 32 * v20;
              v76 = v24;
              if ( v24 >= v21 )
                goto LABEL_179;
            }
          }
        }
      }
    }
  }
  return v16;
}
