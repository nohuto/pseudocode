/*
 * XREFs of NtfsScrubDataInternal @ 0x1C0184D98
 * Callers:
 *     NtfsScrubData @ 0x1C0183BE0 (NtfsScrubData.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C00065B0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qqq @ 0x1C00337EC (WPP_SF_qqq.c)
 *     WPP_SF_qZ @ 0x1C0038BB4 (WPP_SF_qZ.c)
 *     WPP_SF_qi @ 0x1C0038D7C (WPP_SF_qi.c)
 *     WPP_SF_qq @ 0x1C0038DCC (WPP_SF_qq.c)
 *     WPP_SF_qxxxdxxD @ 0x1C0038E14 (WPP_SF_qxxxdxxD.c)
 *     WPP_SF_qxxxxDx @ 0x1C0038F38 (WPP_SF_qxxxxDx.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPreloadAllocation @ 0x1C00BCE5C (NtfsPreloadAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     NtfsScrubDsmAction @ 0x1C01857B8 (NtfsScrubDsmAction.c)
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
  __int64 v14; // r9
  int v15; // r8d
  char v16; // r9
  __int64 v17; // r13
  __int64 v18; // r12
  __int64 v19; // r8
  unsigned __int64 v20; // rdx
  __int64 v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // r12
  PDEVICE_OBJECT v26; // r10
  PULONG v28; // [rsp+38h] [rbp-130h]
  PULONG v29; // [rsp+38h] [rbp-130h]
  unsigned int v30; // [rsp+40h] [rbp-128h]
  __int64 v31; // [rsp+48h] [rbp-120h]
  char v32; // [rsp+60h] [rbp-108h]
  NTSTATUS v33; // [rsp+64h] [rbp-104h]
  unsigned int v34; // [rsp+64h] [rbp-104h]
  char v35; // [rsp+68h] [rbp-100h]
  __int64 v36; // [rsp+70h] [rbp-F8h]
  int v37; // [rsp+78h] [rbp-F0h] BYREF
  __int64 v38; // [rsp+80h] [rbp-E8h] BYREF
  __int64 v39; // [rsp+88h] [rbp-E0h]
  int v40[2]; // [rsp+90h] [rbp-D8h] BYREF
  int v41[2]; // [rsp+98h] [rbp-D0h] BYREF
  __int64 v42; // [rsp+A0h] [rbp-C8h]
  unsigned __int64 v43; // [rsp+A8h] [rbp-C0h]
  __int64 v44; // [rsp+B0h] [rbp-B8h]
  _QWORD v45[3]; // [rsp+B8h] [rbp-B0h] BYREF
  __int64 v46[19]; // [rsp+D0h] [rbp-98h] BYREF

  v35 = 0;
  *a8 = -1LL;
  *a9 = 0;
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a4 + 168), a4, 8);
  v32 = 1;
  v13 = *(_DWORD *)(a4 + 496);
  if ( (v13 & 0x10000) != 0 )
    v33 = -1073741202;
  else
    v33 = (v13 & 0x1000000) != 0 ? 0xC0000008 : 0;
  if ( (_BYTE)NtfsStatusDebugFlags && v33 )
    NtfsStatusTraceAndDebugInternal(0LL, v33, 1222093);
  if ( (*(_DWORD *)(a4 + 496) & 0x40) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741533, 1222097);
    v33 = -1073741533;
  }
  if ( v33 >= 0 )
  {
    v36 = *(_QWORD *)(a4 + 176);
    if ( (*(_DWORD *)(a3 + 4) & 0x8000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741528, 1222117);
      v33 = -1073741528;
      goto LABEL_124;
    }
    if ( (*(_DWORD *)(a4 + 496) & 0x1000000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741816, 1222128);
      v33 = -1073741816;
      goto LABEL_124;
    }
    if ( (*(_DWORD *)(a4 + 184) & 0x20) == 0 )
    {
      memset(v46, 0, 0x58uLL);
      v35 = 1;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a4 + 168),
              (_DWORD *)(*(_QWORD *)(a4 + 168) + 8LL),
              *(_DWORD *)(a4 + 240),
              (PCUNICODE_STRING)(a4 + 248),
              0LL,
              0,
              0LL,
              0,
              (__int64)v46) )
      {
        if ( *(_DWORD *)(a4 + 240) != 160 )
        {
          NtfsAttachCorruption_BadFRS(
            a1,
            2u,
            1222173,
            v14,
            (_DWORD *)(*(_QWORD *)(a4 + 168) + 8LL),
            *(_QWORD *)(a4 + 168));
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1480012A61DLL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1222173);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 1222173LL);
        }
        v12 = (__int64)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_qZ(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x19u,
            (__int64)&WPP_86f5e148bd80aae66827ce0666b11444_Traceguids,
            a4,
            a4 + 248);
        }
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_35;
        v15 = 1222188;
        goto LABEL_34;
      }
      NtfsUpdateScbFromAttribute(a1, a4, v46[0], v14);
    }
    if ( (*(_DWORD *)(a4 + 184) & 8) != 0 )
    {
      v12 = (__int64)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_qZ(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Au,
          (__int64)&WPP_86f5e148bd80aae66827ce0666b11444_Traceguids,
          a4,
          a4 + 248);
      }
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_35;
      v15 = 1222216;
      goto LABEL_34;
    }
    if ( a6 >= 0 )
    {
      FsRtlAcquireHeaderMutex(a4 + 104);
      _InterlockedIncrement((volatile signed __int32 *)(a4 + 144));
      v39 = *(_QWORD *)(a4 + 40);
      _InterlockedIncrement((volatile signed __int32 *)(a4 + 144));
      FsRtlReleaseHeaderMutex(a4 + 104);
      v16 = *(_BYTE *)(v36 + 472);
      v17 = a6;
      v34 = a7;
      v18 = a7 + (a6 << v16);
      v42 = v18;
      v12 = *(unsigned int *)(v36 + 348);
      v19 = v12 * ((v12 + v39 - 1) / v12);
      v39 = v19;
      if ( v18 < v19 )
      {
        v43 = v19 - v18;
        v44 = (v19 - 1) >> v16;
        NtfsPreloadAllocation(a1, a4, a6, v44);
        while ( 1 )
        {
          if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a4 + 384, v17, (LONGLONG *)v41, (LONGLONG *)v40, 0LL, 0LL, 0LL, 0LL) )
          {
            v12 = (__int64)WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
            {
              WPP_SF_qq(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x1Du,
                (__int64)&WPP_86f5e148bd80aae66827ce0666b11444_Traceguids,
                a4,
                v17);
            }
            if ( (_BYTE)NtfsStatusDebugFlags )
            {
              v15 = 1222351;
              goto LABEL_34;
            }
            goto LABEL_35;
          }
          if ( *(_QWORD *)v41 != -1LL )
            break;
          v26 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_qqq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x1Eu,
              (__int64)&WPP_86f5e148bd80aae66827ce0666b11444_Traceguids,
              a4,
              v17,
              *(_QWORD *)v40);
            v26 = WPP_GLOBAL_Control;
          }
          v17 += *(_QWORD *)v40;
          a6 = v17;
          LOBYTE(v12) = *(_BYTE *)(v36 + 472);
          v18 += (*(_QWORD *)v40 << v12) - v34;
          v42 = v18;
          v34 = 0;
          if ( v17 > v44 )
          {
            if ( v26 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)v26 + 11) & 0x800000) != 0
              && *((_BYTE *)v26 + 41) >= 4u
              && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
            {
              WPP_SF_qq(*((_QWORD *)v26 + 3), 0x1Fu, (__int64)&WPP_86f5e148bd80aae66827ce0666b11444_Traceguids, a4, v17);
            }
            if ( (_BYTE)NtfsStatusDebugFlags )
            {
              v15 = 1222393;
              goto LABEL_34;
            }
            goto LABEL_35;
          }
        }
        v32 = 0;
        NtfsReleaseFcb(a1, *(_QWORD *)(a4 + 168));
        v20 = v43;
        if ( v43 >= *(_QWORD *)v40 << *(_BYTE *)(v36 + 472) )
          v20 = *(_QWORD *)v40 << *(_BYTE *)(v36 + 472);
        if ( v20 + v18 > v39 )
          v20 = v39 - v18;
        if ( (*(_DWORD *)(a5 + 24) & 2) == 0 && v20 >= 0x800000 )
          v20 = 0x800000LL;
        v45[0] = v34 + (*(_QWORD *)v41 << *(_BYTE *)(v36 + 472));
        v45[1] = v20;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
          || a1 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
        {
          v21 = a6;
        }
        else
        {
          v31 = v39;
          v30 = v34;
          v21 = a6;
          v28 = (PULONG)a6;
          WPP_SF_qxxxxDx(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
        v33 = NtfsScrubDsmAction(a1, a2, a4, a5, v45, &v38, &v37, v28, v30, v31);
        if ( v33 < 0 )
          goto LABEL_124;
        v22 = *(unsigned int *)(a5 + 112);
        if ( (int)v22 < 0 || *(_QWORD *)(a5 + 128) || *(_QWORD *)(a5 + 120) || v37 )
        {
          v23 = v21 << *(_BYTE *)(v36 + 472);
          if ( *(_QWORD *)(a5 + 136) )
          {
            v24 = v38 + v23 - *(_QWORD *)(a5 + 144);
          }
          else
          {
            *(_QWORD *)(a5 + 144) = v23;
            v24 = v38;
          }
          *(_QWORD *)(a5 + 136) = v24;
          v12 = (__int64)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            LODWORD(v29) = v22;
            WPP_SF_qxxxdxxD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              v22,
              0LL,
              a4,
              v21,
              *(_QWORD *)(a5 + 144),
              v38,
              v29,
              *(_QWORD *)(a5 + 128),
              *(_QWORD *)(a5 + 120),
              v37);
          }
        }
        v25 = v38 + v18;
        v42 = v25;
        if ( v25 < v39 )
        {
          *a8 = v25 >> *(_BYTE *)(v36 + 472);
          v12 = (__int64)a9;
          *a9 = v25 & *(_DWORD *)(v36 + 464);
          v33 = 0;
          goto LABEL_124;
        }
        *a8 = -1LL;
        *a9 = 0;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v15 = 1222527;
          goto LABEL_34;
        }
        goto LABEL_35;
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_qqq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Cu,
          (__int64)&WPP_86f5e148bd80aae66827ce0666b11444_Traceguids,
          a4,
          v18,
          v19);
      }
      if ( !(_BYTE)NtfsStatusDebugFlags )
      {
LABEL_35:
        v33 = -1073741807;
        goto LABEL_124;
      }
      v15 = 1222282;
LABEL_34:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741807, v15);
      goto LABEL_35;
    }
    v12 = (__int64)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qi(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1222234);
    v33 = -1073741811;
  }
LABEL_124:
  if ( v35 )
    NtfsCleanupAttributeContext(v12, v46);
  if ( v32 )
    NtfsReleaseFcb(a1, *(_QWORD *)(a4 + 168));
  if ( (_BYTE)NtfsStatusDebugFlags && v33 )
    NtfsStatusTraceAndDebugInternal(0LL, v33, 1222549);
  return (unsigned int)v33;
}
