/*
 * XREFs of NtfsScrubDataInternal @ 0x1400DA9E8
 * Callers:
 *     NtfsScrubData @ 0x140285608 (NtfsScrubData.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x14001F610 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     McTemplateU0ppp_EtwWriteTransfer @ 0x140039FD4 (McTemplateU0ppp_EtwWriteTransfer.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x14003F140 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0pw_EtwWriteTransfer @ 0x14003FEAC (McTemplateU0pw_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     McTemplateU0piiidiiq_EtwWriteTransfer @ 0x140048D50 (McTemplateU0piiidiiq_EtwWriteTransfer.c)
 *     McTemplateU0piiiidi_EtwWriteTransfer @ 0x140048EE8 (McTemplateU0piiiidi_EtwWriteTransfer.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsScrubDsmAction @ 0x1400DB24C (NtfsScrubDsmAction.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsPreloadAllocationInternal @ 0x14014BC40 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsScrubDataInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned int a7,
        __int64 *a8,
        _DWORD *a9)
{
  __int64 v12; // rcx
  int v13; // eax
  signed int v14; // ebx
  unsigned int v15; // r8d
  __int64 v16; // r9
  const EVENT_DESCRIPTOR *v17; // rdx
  __int64 v18; // r12
  __int64 v19; // rsi
  char v20; // r10
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // r9
  unsigned __int64 v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // rsi
  int v27; // r8d
  __int64 v28; // rdx
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // r8
  _DWORD *v32; // rsi
  __int64 v34; // [rsp+30h] [rbp-118h]
  __int64 v35; // [rsp+48h] [rbp-100h]
  char v36; // [rsp+50h] [rbp-F8h]
  char v37; // [rsp+51h] [rbp-F7h]
  int v38; // [rsp+54h] [rbp-F4h] BYREF
  unsigned int v39; // [rsp+58h] [rbp-F0h]
  __int64 v40; // [rsp+60h] [rbp-E8h]
  __int64 v41; // [rsp+68h] [rbp-E0h] BYREF
  int v42[2]; // [rsp+70h] [rbp-D8h] BYREF
  __int64 v43; // [rsp+78h] [rbp-D0h]
  int v44[2]; // [rsp+80h] [rbp-C8h] BYREF
  __int64 v45; // [rsp+88h] [rbp-C0h]
  __int64 v46; // [rsp+90h] [rbp-B8h]
  __int128 v47; // [rsp+98h] [rbp-B0h] BYREF
  _QWORD v48[19]; // [rsp+B0h] [rbp-98h] BYREF

  memset(v48, 0, 0x58uLL);
  v37 = 0;
  *(_QWORD *)v44 = 0LL;
  *(_QWORD *)v42 = 0LL;
  v41 = 0LL;
  v38 = 0;
  v47 = 0LL;
  *a8 = -1LL;
  *a9 = 0;
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a4 + 184), a4, 8);
  v36 = 1;
  v13 = *(_DWORD *)(a4 + 512);
  if ( (v13 & 0x10000) != 0 )
    v14 = -1073741202;
  else
    v14 = (v13 & 0x1000000) != 0 ? 0xC0000008 : 0;
  if ( NtfsStatusDebugFlags && v14 )
    NtfsStatusTraceAndDebugInternal(0LL, v14, 0x128C82u);
  if ( (*(_DWORD *)(a4 + 512) & 0x40) != 0 )
  {
    v14 = -1073741533;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x128C86u);
  }
  if ( v14 >= 0 )
  {
    v40 = *(_QWORD *)(a4 + 192);
    if ( (*(_DWORD *)(a3 + 4) & 0x8000) != 0 )
    {
      v14 = -1073741528;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_89;
      v15 = 1215642;
      goto LABEL_14;
    }
    if ( (*(_DWORD *)(a4 + 512) & 0x1000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x128CA5u);
      v14 = -1073741816;
      goto LABEL_89;
    }
    if ( (*(_DWORD *)(a4 + 200) & 0x20) == 0 )
    {
      v37 = 1;
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               *(_QWORD *)(a4 + 184),
                               (PCUNICODE_STRING)(a4 + 264),
                               0LL,
                               0,
                               0LL,
                               0,
                               (__int64)v48) )
      {
        if ( *(_DWORD *)(a4 + 256) != 160 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            a1,
            2,
            1215698,
            v16,
            *(_QWORD *)(a4 + 184) + 8LL,
            *(_QWORD *)(a4 + 184),
            0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x14800128CD2LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x128CD2u);
          NtfsRaiseStatusInternal(
            a1,
            3221225730LL,
            (__int64 *)(*(_QWORD *)(a4 + 184) + 8LL),
            *(_QWORD *)(a4 + 184),
            1215698LL);
        }
        if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0
          || (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20000000) == 0 )
        {
          goto LABEL_27;
        }
        v17 = (const EVENT_DESCRIPTOR *)&fsctrl_c36058;
        goto LABEL_26;
      }
      NtfsUpdateScbFromAttribute(a1, a4, v48[0], v16);
    }
    if ( (*(_DWORD *)(a4 + 200) & 8) != 0 )
    {
      if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0
        || (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20000000) == 0 )
      {
        goto LABEL_27;
      }
      v17 = (const EVENT_DESCRIPTOR *)&fsctrl_c36087;
LABEL_26:
      McTemplateU0pw_EtwWriteTransfer(v12, v17, a4, *(_WORD *)(a4 + 264) >> 1, *(_QWORD *)(a4 + 272));
LABEL_27:
      v14 = -1073741807;
      goto LABEL_89;
    }
    v18 = a6;
    if ( a6 >= 0 )
    {
      FsRtlAcquireHeaderMutex(a4 + 120, a4 + 160);
      v19 = *(_QWORD *)(a4 + 40);
      FsRtlReleaseHeaderMutex(a4 + 120, a4 + 160);
      v20 = *(_BYTE *)(v40 + 488);
      v39 = a7;
      v21 = a7 + (a6 << v20);
      v43 = v21;
      v12 = *(unsigned int *)(v40 + 364);
      v22 = (v19 + v12 - 1) % v12;
      v23 = v19 + v12 - 1 - v22;
      v45 = v23;
      if ( v21 < v23 )
      {
        v24 = v23 - v21;
        v46 = (v23 - 1) >> v20;
        NtfsPreloadAllocationInternal(a1, a4, 0, a6, v46, 0LL);
        while ( 1 )
        {
          if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a4 + 400, v18, (LONGLONG *)v44, (LONGLONG *)v42, 0LL, 0LL, 0LL, 0LL) )
          {
            if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0)
              && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20000000) != 0 )
            {
              McTemplateU0pp_EtwWriteTransfer(v12, &fsctrl_c36221, a4, v18);
            }
            goto LABEL_27;
          }
          if ( *(_QWORD *)v44 != -1LL )
            break;
          v32 = (_DWORD *)(a1 + 16);
          if ( (!a1 || (*v32 & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20000000) != 0 )
          {
            McTemplateU0ppp_EtwWriteTransfer(v12, &fsctrl_c36244, a4, v18, *(_QWORD *)v42);
          }
          v18 += *(_QWORD *)v42;
          v12 = v39;
          v43 += (*(_QWORD *)v42 << *(_BYTE *)(v40 + 488)) - v39;
          v39 = 0;
          if ( v18 > v46 )
          {
            if ( (!a1 || (*v32 & 0x100000LL) == 0)
              && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20000000) != 0 )
            {
              McTemplateU0pp_EtwWriteTransfer(v12, &fsctrl_c36263, a4, v18);
            }
            goto LABEL_27;
          }
        }
        v36 = 0;
        NtfsReleaseFcbEx(a1, *(_QWORD *)(a4 + 184), 0);
        if ( v24 >= *(_QWORD *)v42 << *(_BYTE *)(v40 + 488) )
          v24 = *(_QWORD *)v42 << *(_BYTE *)(v40 + 488);
        v26 = v43;
        if ( v24 + v43 > v45 )
          v24 = v45 - v43;
        if ( (*(_DWORD *)(a5 + 24) & 2) == 0 && v24 >= 0x800000 )
          v24 = 0x800000LL;
        *(_QWORD *)&v47 = v39 + (*(_QWORD *)v44 << *(_BYTE *)(v40 + 488));
        *((_QWORD *)&v47 + 1) = v24;
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20000000) != 0 )
        {
          McTemplateU0piiiidi_EtwWriteTransfer(v39, v25, a4);
        }
        v14 = NtfsScrubDsmAction(a1, a2, a4, a5, &v47, &v41, &v38);
        if ( v14 < 0 )
          goto LABEL_89;
        v27 = *(_DWORD *)(a5 + 120);
        if ( v27 < 0 || *(_QWORD *)(a5 + 136) || *(_QWORD *)(a5 + 128) || v38 )
        {
          LOBYTE(v12) = *(_BYTE *)(v40 + 488);
          if ( *(_QWORD *)(a5 + 144) )
          {
            v28 = *(_QWORD *)(a5 + 152);
            v29 = v41 + (v18 << v12) - v28;
          }
          else
          {
            v28 = v18 << v12;
            *(_QWORD *)(a5 + 152) = v18 << v12;
            v29 = v41;
          }
          *(_QWORD *)(a5 + 144) = v29;
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 1) != 0 )
          {
            LODWORD(v35) = v38;
            LODWORD(v34) = v27;
            McTemplateU0piiidiiq_EtwWriteTransfer(
              v12,
              v28,
              a4,
              v18,
              v28,
              v41,
              v34,
              *(_QWORD *)(a5 + 136),
              *(_QWORD *)(a5 + 128),
              v35);
          }
        }
        v30 = v26 + v41;
        v43 = v26 + v41;
        if ( v26 + v41 < v45 )
        {
          v31 = v40;
          *a8 = v30 >> *(_BYTE *)(v40 + 488);
          v12 = (__int64)a9;
          *a9 = v30 & *(_DWORD *)(v31 + 480);
          v14 = 0;
          goto LABEL_89;
        }
        *a8 = -1LL;
        *a9 = 0;
      }
      else if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0)
             && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20000000) != 0 )
      {
        McTemplateU0ppp_EtwWriteTransfer(v12, &fsctrl_c36151, a4, v21, v19 + v12 - 1 - v22);
      }
      goto LABEL_27;
    }
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20000000) != 0 )
    {
      McTemplateU0pp_EtwWriteTransfer(v12, &fsctrl_c36104, a4, a6);
    }
    v14 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v15 = 1215759;
LABEL_14:
      NtfsStatusTraceAndDebugInternal(0LL, v14, v15);
    }
  }
LABEL_89:
  if ( v37 )
    NtfsCleanupAttributeContext(v12, v48);
  if ( v36 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a4 + 184), 0);
  if ( NtfsStatusDebugFlags
    && v14
    && (unsigned int)(v14 - 298) > 1
    && (unsigned int)v14 < 0xFFFFFFED
    && v14 != -1073741802
    && (unsigned int)(v14 + 2147483643) > 1
    && v14 != -1073741807
    && v14 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v14, 0x128E4Au);
  }
  return (unsigned int)v14;
}
