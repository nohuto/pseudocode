/*
 * XREFs of NtfsFreeRecentlyDeallocated @ 0x1C0095F00
 * Callers:
 *     NtfsDefragFileInternal @ 0x1C008E3E4 (NtfsDefragFileInternal.c)
 *     NtfsCheckpointVolume @ 0x1C00B954C (NtfsCheckpointVolume.c)
 *     NtfsChangeVolumeSize @ 0x1C0176E64 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsSendUnusedClustersHint @ 0x1C00031CC (NtfsSendUnusedClustersHint.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsFreeMarkUnusedContext @ 0x1C0012264 (NtfsFreeMarkUnusedContext.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_q @ 0x1C00337B0 (WPP_SF_q.c)
 *     WPP_SF_qD @ 0x1C0033E78 (WPP_SF_qD.c)
 *     WPP_SF_qxD @ 0x1C00341C4 (WPP_SF_qxD.c)
 *     WPP_SF_qq @ 0x1C0038DCC (WPP_SF_qq.c)
 *     NtfsLowResourcesExceptionFilter @ 0x1C003A91C (NtfsLowResourcesExceptionFilter.c)
 *     NtfsGetDeallocatedClusters @ 0x1C00B7650 (NtfsGetDeallocatedClusters.c)
 *     NtfsAddCachedRun @ 0x1C00B8524 (NtfsAddCachedRun.c)
 *     NtfsDeviceIoControl @ 0x1C00DA7A4 (NtfsDeviceIoControl.c)
 */

void __fastcall NtfsFreeRecentlyDeallocated(__int64 a1, __int64 a2, _QWORD *a3, char a4)
{
  _BYTE *PoolWithTag; // r13
  _QWORD *v7; // r14
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 *v10; // r14
  PDEVICE_OBJECT v11; // r10
  __int64 *v12; // r15
  __int64 v13; // rdx
  ULONG v14; // r15d
  char v15; // r11
  unsigned int v16; // r15d
  unsigned int v17; // eax
  size_t v18; // r8
  int v19; // r15d
  PDEVICE_OBJECT *v20; // rax
  ULONG FirstRunClear; // r15d
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // r8
  char v25; // al
  int v26; // ecx
  char v27; // al
  __int64 *v28; // r15
  __int64 *v29; // rcx
  __int64 **v30; // rax
  unsigned __int16 v31; // dx
  PLONGLONG SectorCount; // [rsp+20h] [rbp-F8h]
  __int64 v33; // [rsp+28h] [rbp-F0h]
  char v34; // [rsp+50h] [rbp-C8h]
  _BYTE v35[3]; // [rsp+51h] [rbp-C7h] BYREF
  ULONG StartingIndex; // [rsp+54h] [rbp-C4h] BYREF
  char v37; // [rsp+58h] [rbp-C0h]
  ULONG v38; // [rsp+5Ch] [rbp-BCh]
  LONGLONG v39; // [rsp+60h] [rbp-B8h] BYREF
  int v40; // [rsp+68h] [rbp-B0h]
  PVOID *v41; // [rsp+70h] [rbp-A8h] BYREF
  __int64 *v42; // [rsp+78h] [rbp-A0h]
  LONGLONG Lbn; // [rsp+80h] [rbp-98h] BYREF
  _BYTE v44[4]; // [rsp+88h] [rbp-90h] BYREF
  unsigned int v45; // [rsp+8Ch] [rbp-8Ch]
  _BYTE *v46; // [rsp+90h] [rbp-88h]
  __int64 v47; // [rsp+98h] [rbp-80h]
  __int64 v48; // [rsp+A0h] [rbp-78h]
  int v49; // [rsp+A8h] [rbp-70h]
  unsigned int v50; // [rsp+ACh] [rbp-6Ch]
  _RTL_BITMAP BitMapHeader; // [rsp+B0h] [rbp-68h] BYREF
  LONGLONG Vbn; // [rsp+C0h] [rbp-58h] BYREF
  _DWORD v53[2]; // [rsp+C8h] [rbp-50h] BYREF
  LONGLONG v54; // [rsp+D0h] [rbp-48h]

  v47 = a1;
  v48 = a2;
  v45 = 0;
  PoolWithTag = 0LL;
  v46 = 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x1Fu, (__int64)&WPP_28e3bfe25a3d82a1811b19843fd332ff_Traceguids, a2);
  }
  v7 = (_QWORD *)(a2 + 1616);
  if ( (_QWORD *)*v7 != v7 )
  {
    v8 = *(_QWORD *)(a2 + 72);
    if ( v8 )
    {
      NtfsAcquireExclusiveScbEx(a1, v8);
      v34 = *(_BYTE *)(a2 + 5569);
      v35[1] = v34;
      if ( (_QWORD *)*v7 == v7 )
      {
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL));
        return;
      }
      v10 = *(__int64 **)(a2 + 1624);
      v42 = v10;
      v11 = WPP_GLOBAL_Control;
LABEL_7:
      while ( 2 )
      {
        v12 = (__int64 *)(a2 + 1616);
        if ( (__int64 *)*v12 == v12 )
          goto LABEL_11;
        if ( (v10[7] & 1) == 0 )
        {
          v13 = v10[5];
          if ( (!v13 || *a3 <= v13) && !a4 )
            goto LABEL_11;
        }
        if ( (v10[7] & 1) == 0 )
        {
          if ( v10 == v12 )
          {
            if ( v11 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)v11 + 11) & 0x100000) != 0
              && *((_BYTE *)v11 + 41) >= 4u
              && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
            {
              v31 = 34;
              goto LABEL_133;
            }
            goto LABEL_11;
          }
          v35[0] = 0;
          v41 = 0LL;
          if ( v10[6] <= 0 )
            goto LABEL_98;
          if ( v11 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)v11 + 11) & 0x100000) != 0
            && *((_BYTE *)v11 + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_qq(
              *((_QWORD *)v11 + 3),
              0x23u,
              (__int64)&WPP_28e3bfe25a3d82a1811b19843fd332ff_Traceguids,
              a2,
              v10[6]);
          }
          v14 = 0;
LABEL_19:
          v38 = v14;
          if ( !FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v10 + 2), v14, &Vbn, &Lbn, &v39) )
          {
LABEL_27:
            v11 = WPP_GLOBAL_Control;
            v15 = v34;
            goto LABEL_28;
          }
          if ( Vbn != Lbn )
            goto LABEL_26;
          if ( (*(_DWORD *)(a2 + 5572) & 1) == 0 || KeAreAllApcsDisabled() || (unsigned __int64)v39 > 0xFFFFFFFF )
            goto LABEL_22;
          v16 = 4 * ((8 * (unsigned int)((unsigned __int64)v39 >> 3) + 39) >> 5);
          v50 = v16;
          v53[0] = *(_DWORD *)(a2 + 340);
          v53[1] = v39;
          v54 = Lbn;
          if ( PoolWithTag )
          {
            v17 = v45;
            if ( v45 >= v16 )
            {
LABEL_43:
              if ( !PoolWithTag )
                goto LABEL_94;
              v18 = v17;
              if ( v17 <= 4 )
                v18 = 4LL;
              memset(PoolWithTag, 0, v18);
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
              {
                LODWORD(v33) = v39;
                WPP_SF_qxD(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0x24u,
                  (__int64)&WPP_28e3bfe25a3d82a1811b19843fd332ff_Traceguids,
                  a2,
                  Lbn,
                  v33);
              }
              v19 = NtfsDeviceIoControl(a1, *(_QWORD *)(a2 + 208), 5652562LL, 0LL, v53, 16, PoolWithTag, v16, 0LL);
              v49 = v19;
              v20 = &WPP_GLOBAL_Control;
              if ( v19 < 0 )
              {
                if ( v19 != -1073741808
                  && v19 != -1073741822
                  && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                  && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
                {
                  LODWORD(SectorCount) = v19;
                  WPP_SF_qD(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    0x26u,
                    (__int64)&WPP_28e3bfe25a3d82a1811b19843fd332ff_Traceguids,
                    a2,
                    SectorCount);
                }
                *(_DWORD *)(a2 + 5572) &= ~1u;
LABEL_94:
                v14 = v38;
LABEL_22:
                v15 = v34;
                goto LABEL_23;
              }
              StartingIndex = 0;
              LOBYTE(v20) = 0;
              v40 = (int)v20;
              v37 = 0;
              v35[0] = 0;
              BitMapHeader.SizeOfBitMap = v39;
              BitMapHeader.Buffer = (PULONG)PoolWithTag;
              FirstRunClear = RtlFindFirstRunClear(&BitMapHeader, &StartingIndex);
              v11 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
              {
                LODWORD(v33) = FirstRunClear;
                WPP_SF_qxD(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0x25u,
                  (__int64)&WPP_28e3bfe25a3d82a1811b19843fd332ff_Traceguids,
                  a2,
                  Lbn + StartingIndex,
                  v33);
                v11 = WPP_GLOBAL_Control;
              }
              v22 = v39;
              v23 = StartingIndex;
              v15 = v34;
              while ( 1 )
              {
                if ( !FirstRunClear )
                {
LABEL_79:
                  v27 = v40;
LABEL_80:
                  v39 = 0LL;
                  if ( v15 )
                  {
                    if ( !v27 )
                      goto LABEL_95;
                  }
                  else if ( !v35[0] )
                  {
LABEL_95:
                    v14 = v38;
LABEL_23:
                    if ( !v39 )
                      goto LABEL_26;
                    if ( !v15 )
                    {
                      NtfsSendUnusedClustersHint(a1, Lbn, (unsigned int)v39, &v41, v35);
                      goto LABEL_26;
                    }
                    if ( (unsigned __int8)NtfsAddCachedRun(a1, a2, Lbn, v39, 2) )
                    {
LABEL_26:
                      ++v14;
                      goto LABEL_19;
                    }
                    goto LABEL_27;
                  }
LABEL_28:
                  if ( !v15 )
                  {
                    NtfsSendUnusedClustersHint(a1, 0LL, 0LL, &v41, v35);
                    v11 = WPP_GLOBAL_Control;
                  }
LABEL_98:
                  v28 = (__int64 *)v10[1];
                  if ( v41 )
                  {
                    if ( v11 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                      && (*((_DWORD *)v11 + 11) & 0x100000) != 0
                      && *((_BYTE *)v11 + 41) >= 4u
                      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
                    {
                      WPP_SF_qq(
                        *((_QWORD *)v11 + 3),
                        0x27u,
                        (__int64)&WPP_28e3bfe25a3d82a1811b19843fd332ff_Traceguids,
                        a2,
                        v41);
                    }
                    NtfsFreeMarkUnusedContext(v41);
                    v41 = 0LL;
                  }
                  *(_QWORD *)(a2 + 296) -= v10[6];
                  v29 = (__int64 *)*v10;
                  v30 = (__int64 **)v10[1];
                  if ( *(__int64 **)(*v10 + 8) != v10 || *v30 != v10 )
                    __fastfail(3u);
                  *v30 = v29;
                  v29[1] = (__int64)v30;
                  if ( v10 == (__int64 *)(a2 + 1632) || v10 == (__int64 *)(a2 + 1696) )
                  {
                    *v10 = 0LL;
                    v10[6] = 0LL;
                    FsRtlResetBaseMcb((PBASE_MCB)(v10 + 2));
                  }
                  else
                  {
                    FsRtlUninitializeBaseMcb((PBASE_MCB)(v10 + 2));
                    ExFreeToNPagedLookasideList(&NtfsDeallocatedClustersLookasideList, v10);
                  }
                  v10 = v28;
                  v42 = v28;
                  v11 = WPP_GLOBAL_Control;
                  goto LABEL_7;
                }
                v24 = FirstRunClear;
                if ( FirstRunClear + (unsigned int)v23 > v22 )
                {
                  if ( (unsigned int)v23 >= v22 )
                    goto LABEL_79;
                  v24 = (unsigned int)(v22 - v23);
                }
                if ( !v15 )
                  break;
                if ( !(_BYTE)v40 )
                {
                  v25 = NtfsAddCachedRun(a1, a2, (int)Lbn + (int)v23, v24, 2);
                  v26 = (unsigned __int8)v40;
                  if ( !v25 )
                    v26 = 1;
                  v40 = v26;
                  v37 = v26;
                  goto LABEL_70;
                }
LABEL_71:
                v23 = FirstRunClear + (unsigned int)v23;
                StartingIndex = v23;
                if ( (unsigned int)v23 >= v22 )
                {
                  FirstRunClear = 0;
                }
                else
                {
                  FirstRunClear = RtlFindNextForwardRunClear(&BitMapHeader, v23, &StartingIndex);
                  v22 = v39;
                  v23 = StartingIndex;
                  v11 = WPP_GLOBAL_Control;
                  v15 = v34;
                }
                if ( v15 )
                {
                  v27 = v40;
                  if ( (_BYTE)v40 )
                    goto LABEL_80;
                }
                else if ( v35[0] )
                {
                  goto LABEL_79;
                }
              }
              NtfsSendUnusedClustersHint(a1, Lbn + v23, v24, &v41, v35);
LABEL_70:
              v15 = v34;
              v11 = WPP_GLOBAL_Control;
              LODWORD(v23) = StartingIndex;
              v22 = v39;
              goto LABEL_71;
            }
            if ( PoolWithTag != v44 )
            {
              ExFreePoolWithTag(PoolWithTag, 0);
              v46 = 0LL;
            }
          }
          v17 = v16;
          v45 = v16;
          if ( v16 > 4 )
          {
            PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v16, 0x4C46744Eu);
            v46 = PoolWithTag;
            v17 = v45;
          }
          else
          {
            PoolWithTag = v44;
            v46 = v44;
          }
          goto LABEL_43;
        }
        if ( v11 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)v11 + 11) & 0x100000) != 0
          && *((_BYTE *)v11 + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_qq(*((_QWORD *)v11 + 3), 0x20u, (__int64)&WPP_28e3bfe25a3d82a1811b19843fd332ff_Traceguids, a2, v10[6]);
          v11 = WPP_GLOBAL_Control;
        }
        v10 = (__int64 *)v10[1];
        v42 = v10;
        if ( v10 != v12 )
          continue;
        break;
      }
      if ( v11 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)v11 + 11) & 0x100000) != 0
        && *((_BYTE *)v11 + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        v31 = 33;
LABEL_133:
        WPP_SF_q(*((_QWORD *)v11 + 3), v31, (__int64)&WPP_28e3bfe25a3d82a1811b19843fd332ff_Traceguids, a2);
      }
LABEL_11:
      LOBYTE(v9) = 1;
      NtfsGetDeallocatedClusters(a1, a2, v9);
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL));
      if ( PoolWithTag )
      {
        if ( PoolWithTag != v44 )
          ExFreePoolWithTag(PoolWithTag, 0);
      }
    }
  }
}
