/*
 * XREFs of NtfsRearrangeFile @ 0x1400D83C0
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x140011BE0 (NtfsDecodeFileObject.c)
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer @ 0x14003E510 (McTemplateU0ppwwpipdwdd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer @ 0x14003E7E0 (McTemplateU0ppwwpiwd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x14003F024 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsMoveAllocationRange @ 0x1400BD5DC (NtfsMoveAllocationRange.c)
 *     NtfsFixupQuota @ 0x1401212B8 (NtfsFixupQuota.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCommitCurrentTransaction @ 0x14016A3A0 (NtfsCommitCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401737D0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCacheCoherencyFlush @ 0x140179924 (NtfsCacheCoherencyFlush.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsConvertToNonresident @ 0x140292EB0 (NtfsConvertToNonresident.c)
 */

__int64 __fastcall NtfsRearrangeFile(_DWORD *a1, _QWORD *Irp)
{
  unsigned __int16 *v4; // r15
  __int64 v5; // rbx
  unsigned int v6; // ebx
  unsigned int v7; // r8d
  unsigned __int16 *v8; // rsi
  __int64 v9; // r13
  BOOLEAN v10; // al
  unsigned int v11; // ecx
  __int128 *v12; // rcx
  __int128 *v13; // r12
  unsigned __int64 v14; // rdx
  __int64 v15; // r9
  unsigned __int64 v16; // r10
  unsigned __int64 v17; // r8
  signed __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r8
  int v21; // ebx
  unsigned int v22; // r8d
  __int64 v23; // r15
  __int64 v24; // rsi
  __int64 v25; // r10
  unsigned int v26; // eax
  unsigned int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // r8
  unsigned int v30; // eax
  __int64 v31; // rcx
  int v32; // ebx
  unsigned int v33; // r8d
  int v34; // r13d
  __int64 v35; // r12
  __int64 v36; // r10
  unsigned int v37; // eax
  __int64 v38; // r9
  __int64 v39; // rbx
  int v40; // edx
  __int64 v41; // r8
  unsigned int v42; // eax
  unsigned __int16 v43; // cx
  __int64 v44; // rcx
  int v45; // edx
  signed __int64 v46; // rax
  int v47; // eax
  unsigned int v48; // eax
  int v49; // r9d
  __int64 v50; // rcx
  unsigned __int64 v51; // r9
  signed int v52; // eax
  char v53; // cl
  __int64 v54; // rax
  _QWORD *v55; // rcx
  _QWORD *v56; // rax
  __int64 v57; // rcx
  void *v59; // [rsp+20h] [rbp-1A8h]
  __int64 v60; // [rsp+30h] [rbp-198h]
  char v61; // [rsp+80h] [rbp-148h]
  char v62; // [rsp+81h] [rbp-147h]
  __int64 v63; // [rsp+88h] [rbp-140h] BYREF
  char v64; // [rsp+90h] [rbp-138h]
  int v65; // [rsp+94h] [rbp-134h]
  __int64 v66; // [rsp+98h] [rbp-130h] BYREF
  __int64 v67; // [rsp+A0h] [rbp-128h] BYREF
  unsigned int v68; // [rsp+A8h] [rbp-120h]
  unsigned int v69; // [rsp+ACh] [rbp-11Ch]
  __int128 v70; // [rsp+B0h] [rbp-118h]
  __int128 v71; // [rsp+C0h] [rbp-108h]
  __int128 v72; // [rsp+D0h] [rbp-F8h]
  __int128 v73; // [rsp+E0h] [rbp-E8h] BYREF
  __int128 v74; // [rsp+F0h] [rbp-D8h]
  _QWORD v75[12]; // [rsp+100h] [rbp-C8h] BYREF
  __int128 v76; // [rsp+160h] [rbp-68h]
  __int128 v77; // [rsp+170h] [rbp-58h]
  __int128 v78; // [rsp+180h] [rbp-48h]
  __int64 v79; // [rsp+1D8h] [rbp+10h] BYREF
  __int64 v80; // [rsp+1E0h] [rbp+18h]
  signed __int64 v81; // [rsp+1E8h] [rbp+20h]

  memset(v75, 0, 0x58uLL);
  v4 = 0LL;
  v63 = 0LL;
  v66 = 0LL;
  v67 = 0LL;
  v79 = 0LL;
  v73 = 0LL;
  v74 = 0LL;
  v64 = 0;
  v61 = 0;
  v62 = 0;
  a1[3] |= 0x401u;
  v5 = Irp[23];
  v80 = v5;
  if ( (unsigned int)NtfsDecodeFileObject((__int64)a1, *(_QWORD *)(v5 + 48), &v63, &v66, &v67, &v79, 1) == 2 )
  {
    if ( *((_BYTE *)Irp + 64) )
    {
      if ( (a1[4] & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v8 = (unsigned __int16 *)(v79 + 16);
        if ( !v79 )
          v8 = 0LL;
        McTemplateU0ppwwpiwd_EtwWriteTransfer(*v8 >> 1, &fsctrl_c42645, KeGetCurrentThread());
      }
      v6 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12A6A3u);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000022, 0x12A6B5u);
      NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)Irp, -1073741790, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v6;
      v7 = 1222326;
      goto LABEL_206;
    }
    v9 = v63;
    if ( (*(_DWORD *)(v63 + 24) & 0x40000) != 0 )
    {
      v6 = -1073740646;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000049A, 0x12A6C1u);
      NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)Irp, -1073740646, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v6;
      v7 = 1222338;
      goto LABEL_206;
    }
    v10 = IoIs32bitProcess((PIRP)Irp);
    v11 = *(_DWORD *)(v5 + 16);
    if ( v10 )
    {
      if ( v11 < 0x20 )
      {
        v6 = -1073741789;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000023, 0x12A6D1u);
        NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)Irp, -1073741789, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
          return v6;
        v7 = 1222354;
        goto LABEL_206;
      }
      v12 = (__int128 *)Irp[3];
      v73 = *v12;
      *(_QWORD *)&v74 = *((unsigned int *)v12 + 4);
      *((_QWORD *)&v74 + 1) = *(_QWORD *)((char *)v12 + 20);
      v13 = &v73;
    }
    else
    {
      if ( v11 < 0x20 )
      {
        v6 = -1073741789;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000023, 0x12A6E7u);
        NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)Irp, -1073741789, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
          return v6;
        v7 = 1222376;
        goto LABEL_206;
      }
      v13 = (__int128 *)Irp[3];
    }
    if ( *((_QWORD *)v13 + 2) )
    {
      v6 = -1073741637;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000BB, 0x12A6F7u);
      NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)Irp, -1073741637, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v6;
      v7 = 1222392;
      goto LABEL_206;
    }
    v14 = *(_QWORD *)v13;
    v15 = *((unsigned int *)v13 + 6);
    v16 = *(_QWORD *)v13 + v15;
    v81 = v16;
    if ( v14 > 0x7FFFFFFFFFFFFFFFLL
      || (v17 = *((_QWORD *)v13 + 1), v17 > 0x7FFFFFFFFFFFFFFFLL)
      || v16 > 0x7FFFFFFFFFFFFFFFLL
      || (((unsigned int)v15 | (unsigned int)v17 | (unsigned int)v14) & *(_DWORD *)(v9 + 480)) != 0
      || v16 < v14
      || (v18 = *(_QWORD *)(v9 + 7776), (__int64)v16 > v18)
      || (__int64)v17 > v18 )
    {
      v6 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x12A70Eu);
      NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v6;
      v7 = 1222415;
      goto LABEL_206;
    }
    if ( !(_DWORD)v15 || v14 == v17 )
    {
      NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)Irp, 0, Irp != 0LL, 1);
      return 0LL;
    }
    if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
    {
      v6 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000A2, 0x12A723u);
      NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)Irp, -1073741662, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v6;
      v7 = 1222436;
      goto LABEL_206;
    }
    LOBYTE(v17) = 1;
    NtfsAcquireSharedVcb(a1, v9, v17);
    v64 = 1;
    v21 = *(_DWORD *)(v9 + 4);
    if ( (v21 & 0x8000823) != 1 )
    {
      if ( (v21 & 0x20) != 0 )
      {
        v6 = -1073741431;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_60:
          v65 = v6;
          v23 = v66;
          v24 = v67;
LABEL_172:
          v35 = v63;
LABEL_173:
          if ( v61 )
          {
            if ( a1 && a1[7] )
            {
              v54 = 0LL;
              v55 = a1 + 12;
              while ( *v55 && *v55 != v23 )
              {
                v54 = (unsigned int)(v54 + 1);
                ++v55;
                if ( (unsigned int)v54 >= 2 )
                  goto LABEL_187;
              }
              *(_QWORD *)&a1[2 * v54 + 12] = v23;
            }
            else
            {
              NtfsReleasePagingResourcePriv(v19, v23);
              if ( a1 )
              {
                v56 = a1 + 12;
                v57 = 2LL;
                do
                {
                  if ( *v56 == v23 )
                    *v56 = 0LL;
                  ++v56;
                  --v57;
                }
                while ( v57 );
              }
            }
          }
LABEL_187:
          if ( v62 )
            NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v24 + 184), 0);
          NtfsReleaseVcb((__int64)a1, v35);
          if ( NtfsStatusDebugFlags
            && v6
            && v6 != 294
            && v6 - 298 > 1
            && v6 < 0xFFFFFFED
            && v6 != -1073741802
            && v6 + 2147483643 > 1
            && v6 != -1073741807
            && v6 != 259
            && v6 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, v6, 0x12A848u);
          }
          NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)Irp, v6, Irp != 0LL, (v6 & 0x80000000) == 0);
          return v6;
        }
        v22 = 1222448;
      }
      else
      {
        if ( (v21 & 2) != 0 )
        {
          if ( (a1[4] & 0x100000) != 0
            || (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) == 0 )
          {
            v24 = v67;
          }
          else
          {
            if ( v79 )
              v4 = (unsigned __int16 *)(v79 + 16);
            v25 = *(_QWORD *)(v9 + 248);
            v26 = *(unsigned __int16 *)(v25 + 6);
            if ( v26 > 0x40 || (v26 & 1) != 0 )
              v26 = 0;
            LODWORD(v79) = v26;
            *(_QWORD *)&v70 = (unsigned __int16)v26;
            *((_QWORD *)&v70 + 1) = v25 + 32;
            v76 = v70;
            v24 = v67;
            LODWORD(v60) = (unsigned __int16)v26 >> 1;
            LODWORD(v59) = *(unsigned __int16 *)(v9 + 7872) >> 1;
            McTemplateU0ppwwpiwd_EtwWriteTransfer(
              *v4 >> 1,
              &fsctrl_c42806,
              KeGetCurrentThread(),
              v9,
              v59,
              *(_QWORD *)(v9 + 7880),
              v60,
              v25 + 32,
              *(_QWORD *)(v67 + 184),
              *(_QWORD *)(*(_QWORD *)(v67 + 184) + 8LL),
              *v4 >> 1,
              *((_QWORD *)v4 + 1),
              v21);
          }
          v6 = -1073741790;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12A744u);
          v65 = -1073741790;
          v23 = v66;
          goto LABEL_172;
        }
        v6 = -1073741202;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_60;
        v22 = 1222476;
      }
      NtfsStatusTraceAndDebugInternal(0LL, v6, v22);
      goto LABEL_60;
    }
    v24 = v67;
    v23 = v66;
    if ( *(_QWORD *)(v67 + 16) )
    {
      LOBYTE(v20) = 1;
      if ( (unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, v66, v20) )
      {
        v27 = 0;
        v68 = 0;
        while ( v27 < 2 )
        {
          v28 = *(_QWORD *)&a1[2 * v27 + 12];
          if ( !v28 || v28 == v23 )
          {
            *(_QWORD *)&a1[2 * v27 + 12] = v23;
            break;
          }
          v68 = ++v27;
        }
      }
      v61 = 1;
    }
    NtfsAcquireExclusiveScbEx((__int64)a1, v24, 0);
    v62 = 1;
    if ( !v61 && *(_QWORD *)(v24 + 16) )
    {
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v24 + 184), 0);
      LOBYTE(v29) = 1;
      if ( (unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, v23, v29) )
      {
        v30 = 0;
        v69 = 0;
        while ( v30 < 2 )
        {
          v31 = *(_QWORD *)&a1[2 * v30 + 12];
          if ( !v31 || v31 == v23 )
          {
            *(_QWORD *)&a1[2 * v30 + 12] = v23;
            break;
          }
          v69 = ++v30;
        }
      }
      v61 = 1;
      NtfsAcquireExclusiveScbEx((__int64)a1, v24, 0);
      v62 = 1;
    }
    v32 = *(_DWORD *)(v24 + 512);
    if ( (v32 & 0x40) != 0 )
    {
      v6 = -1073741533;
      if ( NtfsStatusDebugFlags )
      {
        v33 = 1222509;
LABEL_170:
        NtfsStatusTraceAndDebugInternal(0LL, v6, v33);
      }
    }
    else
    {
      if ( (v32 & 2) != 0 && v79 )
      {
        v34 = *(_DWORD *)(v79 + 4);
        if ( (v34 & 0x8000000) == 0 )
        {
          if ( a1 && (a1[4] & 0x100000) != 0 )
          {
            v35 = v63;
          }
          else
          {
            v35 = v63;
            if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
            {
              v36 = *(_QWORD *)(v63 + 248);
              v37 = *(unsigned __int16 *)(v36 + 6);
              if ( v37 > 0x40 || (v37 & 1) != 0 )
                v37 = 0;
              LODWORD(v80) = v37;
              *(_QWORD *)&v71 = (unsigned __int16)v37;
              *((_QWORD *)&v71 + 1) = v36 + 32;
              v77 = v71;
              LODWORD(v60) = (unsigned __int16)v37 >> 1;
              LODWORD(v59) = *(unsigned __int16 *)(v63 + 7872) >> 1;
              McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
                *(unsigned __int16 *)(v24 + 264) >> 1,
                &fsctrl_c42869,
                KeGetCurrentThread(),
                v63,
                v59,
                *(_QWORD *)(v63 + 7880),
                v60,
                v36 + 32,
                *(_QWORD *)(v24 + 184),
                *(_QWORD *)(*(_QWORD *)(v24 + 184) + 8LL),
                v24,
                *(_DWORD *)(v24 + 256),
                *(unsigned __int16 *)(v24 + 264) >> 1,
                *(_QWORD *)(v24 + 272),
                v32,
                v34);
            }
          }
          v6 = -1073741790;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12A787u);
          v65 = -1073741790;
          goto LABEL_173;
        }
        v9 = v63;
      }
      if ( (*(_DWORD *)(v23 + 4) & 8) == 0 )
      {
        NtfsUpdateFcbInfoFromDisk((int)a1, 0LL, 0LL);
        v19 = *(unsigned int *)(*(_QWORD *)(v23 + 96) + 4504LL);
        if ( (v19 & 0x10) != 0 )
          NtfsFixupQuota(a1, v23);
      }
      if ( *(_DWORD *)(v24 + 256) != 128 || (v19 = *(unsigned int *)(*(_QWORD *)(v24 + 184) + 4LL), (v19 & 1) != 0) )
      {
        v6 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          v33 = 1222564;
          goto LABEL_170;
        }
      }
      else
      {
        v38 = *(unsigned int *)(v23 + 176);
        v39 = v80;
        if ( (v38 & 1) != 0 )
        {
          v40 = *(unsigned __int8 *)(v80 + 2);
          if ( (v40 & 0x40) == 0 )
          {
            if ( (!a1 || (a1[4] & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
            {
              v41 = *(_QWORD *)(v9 + 248);
              v42 = *(unsigned __int16 *)(v41 + 6);
              if ( v42 > 0x40 || (v42 & 1) != 0 )
              {
                v43 = 0;
                LODWORD(v81) = 0;
              }
              else
              {
                v43 = *(_WORD *)(v41 + 6);
                LODWORD(v81) = v43;
              }
              *(_QWORD *)&v72 = v43;
              *((_QWORD *)&v72 + 1) = v41 + 32;
              v78 = v72;
              v44 = v43 >> 1;
              LODWORD(v60) = v44;
              LODWORD(v59) = *(unsigned __int16 *)(v9 + 7872) >> 1;
              McTemplateU0ppwwpidd_EtwWriteTransfer(
                v44,
                &fsctrl_c42922,
                KeGetCurrentThread(),
                v9,
                v59,
                *(_QWORD *)(v9 + 7880),
                v60,
                v41 + 32,
                v23,
                *(_QWORD *)(v23 + 8),
                v38,
                v40);
            }
            v6 = -1073741790;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_171;
            v33 = 1222584;
            goto LABEL_170;
          }
        }
        if ( (*(_DWORD *)(v24 + 200) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(a1, v24, 0LL, v38);
        if ( *(_QWORD *)(v24 + 40) != *(_QWORD *)(v24 + 32)
          || (v19 = *(_QWORD *)(v24 + 584)) != 0 && FsRtlAreThereCurrentOrInProgressFileLocks((PFILE_LOCK)v19)
          || *(_QWORD *)(v24 + 528)
          || FsRtlCurrentOplock((POPLOCK)(v24 + 88))
          || (v19 = 49407LL, (*(_WORD *)(v24 + 460) & 0xC0FF) != 0)
          || (*(_DWORD *)(v9 + 4504) & 0x70) != 0 && (*(_DWORD *)(v24 + 512) & 0x80u) != 0 && *(_QWORD *)(v23 + 120) )
        {
          v6 = -1073741637;
          if ( NtfsStatusDebugFlags )
          {
            v33 = 1222614;
            goto LABEL_170;
          }
        }
        else
        {
          v46 = *(_QWORD *)(v24 + 32);
          if ( *(_QWORD *)v13 < v46 && v81 <= v46 && *((_QWORD *)v13 + 1) <= v46 )
          {
            v47 = *(_DWORD *)(v39 - 64);
            if ( v47 == -1 )
            {
              *(_DWORD *)(v39 - 64) = 0;
              v47 = 0;
            }
            v48 = v47 + 1;
            *(_DWORD *)(v39 - 64) = v48;
            if ( v48 <= 0xA )
            {
              if ( (*(_DWORD *)(v24 + 200) & 8) != 0 )
              {
                memset(v75, 0, 0x58uLL);
                if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                         (_DWORD)a1,
                                         *(_QWORD *)(v24 + 184),
                                         (PCUNICODE_STRING)(v24 + 264),
                                         0LL,
                                         0,
                                         0LL,
                                         0,
                                         (__int64)v75)
                  && (*(_DWORD *)(v24 + 512) & 4) == 0 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(
                    (_DWORD)a1,
                    2,
                    1222661,
                    v49,
                    *(_QWORD *)(v24 + 184) + 8LL,
                    *(_QWORD *)(v24 + 184),
                    0);
                  NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA90012A805LL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x12A805u);
                  NtfsRaiseStatusInternal(
                    (__int64)a1,
                    3221225730LL,
                    (__int64 *)(*(_QWORD *)(v24 + 184) + 8LL),
                    *(_QWORD *)(v24 + 184),
                    1222661LL);
                }
                NtfsConvertToNonresident((int)a1, *(_QWORD *)(v24 + 184), v75);
                NtfsCleanupAttributeContext(v50, v75);
              }
              v51 = *((_QWORD *)v13 + 1);
              if ( *(_QWORD *)v13 < v51 )
                v51 = *(_QWORD *)v13;
              v52 = NtfsCacheCoherencyFlush((_DWORD)a1, v45, v24, v51, *(_QWORD *)(v24 + 32) - v51, 1, 0);
              v6 = v52;
              v65 = v52;
              if ( v52 >= 0 )
              {
                v53 = *(_BYTE *)(v9 + 488);
                NtfsMoveAllocationRange(
                  (__int64)a1,
                  v24,
                  (char *)((__int64)(*(unsigned int *)(v9 + 480) + *(_QWORD *)v13) >> v53),
                  (__int64)(*(unsigned int *)(v9 + 480) + *((_QWORD *)v13 + 1)) >> v53,
                  ((*(unsigned int *)(v9 + 480) + v81) >> v53)
                - ((__int64)(*(unsigned int *)(v9 + 480) + *(_QWORD *)v13) >> v53));
                NtfsCommitCurrentTransaction(a1);
              }
              else
              {
                LOBYTE(v19) = NtfsStatusDebugFlags;
                if ( NtfsStatusDebugFlags
                  && (unsigned int)v52 < 0xFFFFFFED
                  && v52 != -1073741802
                  && (unsigned int)(v52 + 2147483643) > 1
                  && v52 != -1073741807
                  && v52 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, v52, 0x12A81Eu);
                }
              }
              goto LABEL_172;
            }
            v6 = -1073741740;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_171;
            v33 = 1222645;
            goto LABEL_170;
          }
          v6 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            v33 = 1222627;
            goto LABEL_170;
          }
        }
      }
    }
LABEL_171:
    v65 = v6;
    goto LABEL_172;
  }
  v6 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x12A68Au);
  NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)Irp, -1073741811, Irp != 0LL, 0);
  if ( !NtfsStatusDebugFlags )
    return v6;
  v7 = 1222283;
LABEL_206:
  NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
  return v6;
}
