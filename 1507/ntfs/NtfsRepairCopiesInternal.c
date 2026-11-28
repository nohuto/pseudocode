/*
 * XREFs of NtfsRepairCopiesInternal @ 0x1C0182AAC
 * Callers:
 *     NtfsRepairCopies @ 0x1C01821F8 (NtfsRepairCopies.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C00065B0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCallStorageDriver @ 0x1C00108B8 (NtfsCallStorageDriver.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     WPP_SF_ @ 0x1C0024644 (WPP_SF_.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qqq @ 0x1C00337EC (WPP_SF_qqq.c)
 *     WPP_SF_qD @ 0x1C0033E78 (WPP_SF_qD.c)
 *     WPP_SF_qZ @ 0x1C0038BB4 (WPP_SF_qZ.c)
 *     WPP_SF_qq @ 0x1C0038DCC (WPP_SF_qq.c)
 *     WPP_SF_qxxxx @ 0x1C0038EBC (WPP_SF_qxxxx.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPreloadAllocation @ 0x1C00BCE5C (NtfsPreloadAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsRepairCopiesInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        _DWORD *a7,
        int a8,
        __int64 a9,
        __int64 a10,
        struct _KEVENT *Object)
{
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // rdx
  char v18; // al
  __int64 v19; // r9
  int v20; // r8d
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // rsi
  __int64 v23; // rbx
  char v24; // cl
  __int64 v25; // r10
  __int64 v26; // r8
  __int64 v27; // rdx
  char v28; // cl
  __int64 v29; // rdx
  unsigned __int64 v30; // rax
  int v31; // eax
  __int64 *v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  NTSTATUS v37; // r8d
  int v38; // ecx
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+20h] [rbp-138h]
  PLONGLONG v41; // [rsp+28h] [rbp-130h]
  __int64 v42; // [rsp+30h] [rbp-128h]
  PULONG v43; // [rsp+38h] [rbp-120h]
  char v44; // [rsp+50h] [rbp-108h]
  char v45; // [rsp+51h] [rbp-107h]
  char v46; // [rsp+52h] [rbp-106h]
  int v47; // [rsp+54h] [rbp-104h] BYREF
  unsigned __int64 v48; // [rsp+58h] [rbp-100h]
  int v49[2]; // [rsp+60h] [rbp-F8h]
  __int64 v50; // [rsp+68h] [rbp-F0h]
  __int64 v51; // [rsp+70h] [rbp-E8h]
  __int64 v52; // [rsp+78h] [rbp-E0h]
  __int64 v53; // [rsp+80h] [rbp-D8h]
  int v54[2]; // [rsp+88h] [rbp-D0h] BYREF
  __int64 v55; // [rsp+90h] [rbp-C8h]
  __int64 v56; // [rsp+98h] [rbp-C0h]
  int v57[2]; // [rsp+A0h] [rbp-B8h] BYREF
  __int64 v58; // [rsp+A8h] [rbp-B0h]
  unsigned __int64 v59; // [rsp+B0h] [rbp-A8h]
  __int64 v60[19]; // [rsp+C0h] [rbp-98h] BYREF
  _DWORD *Context; // [rsp+160h] [rbp+8h]
  signed int v63; // [rsp+1A0h] [rbp+48h]

  Context = (_DWORD *)a1;
  v46 = 0;
  v45 = 0;
  v52 = 0LL;
  v50 = *(_QWORD *)(a6 + 8);
  v13 = v50;
  v48 = *(unsigned int *)(a6 + 16);
  *(_QWORD *)a10 = 16LL;
  *(_QWORD *)(a10 + 8) = v13;
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a4 + 168), a4, 8);
  v44 = 1;
  v15 = *(_DWORD *)(a4 + 496);
  if ( (v15 & 0x10000) != 0 )
    v63 = -1073741202;
  else
    v63 = (v15 & 0x1000000) != 0 ? 0xC0000008 : 0;
  if ( (_BYTE)NtfsStatusDebugFlags && v63 )
    NtfsStatusTraceAndDebugInternal(0LL, v63, 1223366);
  if ( (*(_DWORD *)(a4 + 496) & 0x40) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741533, 1223370);
    v63 = -1073741533;
  }
  if ( (*(_DWORD *)(a4 + 496) & 0x4000000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741431, 1223379);
    v63 = -1073741431;
  }
  if ( v63 >= 0 )
  {
    v51 = *(_QWORD *)(a4 + 176);
    if ( (*(_DWORD *)(a3 + 4) & 0x8000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741528, 1223399);
      v63 = -1073741528;
      goto LABEL_164;
    }
    if ( (*(_DWORD *)(a4 + 496) & 0x1000000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741816, 1223405);
      v63 = -1073741816;
      goto LABEL_164;
    }
    v63 = FsRtlCheckOplock(
            (POPLOCK)(a4 + 88),
            (PIRP)a2,
            Context,
            NtfsOplockComplete,
            (POPLOCK_FS_PREPOST_IRP)NtfsWriteOplockPrePostIrp);
    if ( v63 )
    {
      a2 = 0LL;
      Context = 0LL;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v63, 1223427);
      if ( v63 == 259 )
        v44 = 0;
      goto LABEL_164;
    }
    if ( !*(_BYTE *)(a4 + 5) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a4 + 176) + 4LL) & 0x4000005) == 1
        && *(_WORD *)a4 == 1797
        && FsRtlOplockIsFastIoPossible((POPLOCK)(a4 + 88)) )
      {
        if ( *(_DWORD *)(a4 + 436)
          || (v16 = *(_QWORD *)(a4 + 544)) != 0 && *(_BYTE *)(v16 + 16)
          || (v17 = *(_QWORD *)(a4 + 176),
              (*(_DWORD *)(v17 + 4) & 0x2000000) != 0 || (*(_DWORD *)(a4 + 496) & 0x4000000) != 0)
          || *(_QWORD *)(a4 + 512)
          || *(_QWORD *)(v17 + 40) )
        {
          v18 = 2;
        }
        else
        {
          v18 = 1;
        }
      }
      else
      {
        v18 = 0;
      }
      *(_BYTE *)(a4 + 5) = v18;
    }
    if ( (*(_DWORD *)(a4 + 184) & 0x20) == 0 )
    {
      memset(v60, 0, 0x58uLL);
      v46 = 1;
      if ( !NtfsLookupInFileRecord(
              (__int64)Context,
              *(_QWORD *)(a4 + 168),
              (_DWORD *)(*(_QWORD *)(a4 + 168) + 8LL),
              *(_DWORD *)(a4 + 240),
              (PCUNICODE_STRING)(a4 + 248),
              0LL,
              0,
              0LL,
              0,
              (__int64)v60) )
      {
        if ( *(_DWORD *)(a4 + 240) != 160 )
        {
          NtfsAttachCorruption_BadFRS(
            (__int64)Context,
            2u,
            1223494,
            v19,
            (_DWORD *)(*(_QWORD *)(a4 + 168) + 8LL),
            *(_QWORD *)(a4 + 168));
          NtfsAttachRepairInfoPriv((__int64)Context, 256, 0LL, (_LIST_ENTRY *)0x14D0012AB46LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741566, 1223494);
          NtfsRaiseStatusInternal(
            (__int64)Context,
            -1073741566,
            *(_QWORD *)(a4 + 168) + 8,
            *(_QWORD *)(a4 + 168),
            1223494LL);
        }
        v14 = (__int64)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!Context || (Context[3] & 0x100000) == 0) )
        {
          WPP_SF_qZ(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x25u,
            (__int64)&WPP_86f5e148bd80aae66827ce0666b11444_Traceguids,
            a4,
            a4 + 248);
        }
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_58;
        v20 = 1223509;
        goto LABEL_57;
      }
      NtfsUpdateScbFromAttribute((__int64)Context, a4, v60[0], v19);
    }
    if ( (*(_DWORD *)(a4 + 184) & 8) != 0 )
    {
      v14 = (__int64)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!Context || (Context[3] & 0x100000) == 0) )
      {
        WPP_SF_qZ(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x26u,
          (__int64)&WPP_86f5e148bd80aae66827ce0666b11444_Traceguids,
          a4,
          a4 + 248);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073740678, 1223535);
      v63 = -1073740678;
      goto LABEL_164;
    }
    FsRtlAcquireHeaderMutex(a4 + 104);
    _InterlockedAdd((volatile signed __int32 *)(a4 + 144), 1u);
    v53 = *(_QWORD *)(a4 + 40);
    _InterlockedAdd((volatile signed __int32 *)(a4 + 144), 1u);
    FsRtlReleaseHeaderMutex(a4 + 104);
    v14 = v53;
    if ( v50 < v53 )
    {
      v21 = v48;
      if ( v48 + v50 > v53 )
      {
        v21 = v53 - v50;
        v48 = v53 - v50;
      }
      v14 = (unsigned int)v50 & (*(_DWORD *)(v51 + 348) - 1);
      v48 = ~(unsigned __int64)(unsigned int)(*(_DWORD *)(v51 + 348) - 1) & ((unsigned int)(*(_DWORD *)(v51 + 348) - 1)
                                                                           + v14
                                                                           + v21);
      v22 = v48;
      v23 = v50 - v14;
      v50 = v23;
      *(_QWORD *)(a10 + 8) = v23;
      if ( v22 )
      {
        v55 = v51;
        v24 = *(_BYTE *)(v51 + 472);
        *(_QWORD *)v49 = v23 >> v24;
        v56 = v23 >> v24;
        NtfsPreloadAllocation((__int64)Context, a4, v23 >> v24, (__int64)(v22 + v23 - 1) >> v24);
        v25 = *(_QWORD *)v49;
        v14 = a10;
        while ( 1 )
        {
          if ( !v22 )
            goto LABEL_157;
          if ( a5 )
          {
            if ( PsIsThreadTerminating(KeGetCurrentThread()) )
            {
              v14 = (__int64)WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (!Context || (Context[3] & 0x100000) == 0) )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0x27u,
                  (__int64)&WPP_86f5e148bd80aae66827ce0666b11444_Traceguids);
              }
              *(_QWORD *)(a2 + 56) = 0LL;
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, -1073741749, 1223637);
              v63 = -1073741749;
              goto LABEL_164;
            }
            v23 = v50;
            v22 = v48;
            v25 = v56;
            *(_QWORD *)v49 = v56;
          }
          if ( *(_BYTE *)(a2 + 68) )
            break;
          while ( 1 )
          {
            if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(
                    a4 + 384,
                    v25,
                    (LONGLONG *)v57,
                    (LONGLONG *)v54,
                    0LL,
                    0LL,
                    0LL,
                    0LL) )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (!Context || (Context[3] & 0x100000) == 0) )
              {
                WPP_SF_qq(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0x29u,
                  (__int64)&WPP_86f5e148bd80aae66827ce0666b11444_Traceguids,
                  a4,
                  *(_QWORD *)v49);
              }
              v14 = a10;
              *(_DWORD *)(a10 + 4) = -1073741807;
              v48 = 0LL;
              goto LABEL_157;
            }
            v26 = *(_QWORD *)v57;
            if ( *(_QWORD *)v57 != -1LL )
            {
              v14 = a10;
              goto LABEL_125;
            }
            if ( *(_QWORD *)v54 << *(_BYTE *)(v55 + 472) > v22 )
              break;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (!Context || (Context[3] & 0x100000) == 0) )
            {
              WPP_SF_qqq(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x2Bu,
                (__int64)&WPP_86f5e148bd80aae66827ce0666b11444_Traceguids,
                a4,
                *(_QWORD *)v49,
                *(_QWORD *)v54);
            }
            v25 = *(_QWORD *)v54 + *(_QWORD *)v49;
            *(_QWORD *)v49 = v25;
            v56 = v25;
            v27 = *(_QWORD *)v54 << *(_BYTE *)(v55 + 472);
            v22 -= (unsigned int)v27;
            v48 = v22;
            v23 += v27;
            v50 = v23;
            *(_QWORD *)(a10 + 8) = v23;
          }
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!Context || (Context[3] & 0x100000) == 0) )
          {
            WPP_SF_qq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x2Au,
              (__int64)&WPP_86f5e148bd80aae66827ce0666b11444_Traceguids,
              a4,
              *(_QWORD *)v49);
            v26 = *(_QWORD *)v57;
          }
          v14 = a10;
          *(_DWORD *)(a10 + 4) = 0;
          v23 += v22;
          v50 = v23;
          *(_QWORD *)(a10 + 8) = v23;
          v22 = 0LL;
          v48 = 0LL;
LABEL_125:
          if ( !v22 )
            goto LABEL_157;
          v28 = *(_BYTE *)(v55 + 472);
          v29 = (unsigned int)v23 & *(_DWORD *)(v51 + 464);
          v58 = v29 + (v26 << v28);
          v30 = (*(_QWORD *)v54 << v28) - v29;
          v59 = v30;
          if ( v30 > v22 )
            v30 = v22;
          v53 = v30;
          v59 = v30;
          *a7 = 28;
          a7[1] = -2147483642;
          a7[2] = 0;
          a7[3] = 32;
          v31 = 4 * *(_DWORD *)(a6 + 24) + 8;
          a7[4] = v31;
          a7[5] = ((v31 + 7) & 0xFFFFFFF8) + 32;
          a7[6] = 16;
          a7[9] = *(_DWORD *)(a6 + 20);
          a7[8] = *(_DWORD *)(a6 + 24);
          memmove(a7 + 10, (const void *)(a6 + 28), 4LL * *(unsigned int *)(a6 + 24));
          v32 = (__int64 *)((char *)a7 + (unsigned int)a7[5]);
          *v32 = v58;
          v33 = v53;
          v32[1] = v53;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!Context || (Context[3] & 0x100000) == 0) )
          {
            v34 = *v32;
            v43 = (PULONG)v23;
            v42 = v33;
            v41 = (PLONGLONG)(v34 + v33);
            HIDWORD(PostIrpRoutine) = HIDWORD(v34);
            WPP_SF_qxxxx(*((_QWORD *)WPP_GLOBAL_Control + 3));
          }
          v35 = *(_QWORD *)(a2 + 184);
          *(_BYTE *)(v35 - 72) = 14;
          v36 = *(_QWORD *)(a2 + 184);
          *(_QWORD *)(v36 - 16) = NtfsSimpleCompletionRoutine;
          *(_QWORD *)(v36 - 8) = Object;
          *(_BYTE *)(v36 - 69) = 0;
          *(_BYTE *)(v36 - 69) = 64;
          *(_BYTE *)(v36 - 69) = -64;
          *(_BYTE *)(v36 - 69) = -32;
          v52 = *(_QWORD *)(a2 + 24);
          v45 = 1;
          *(_QWORD *)(a2 + 24) = a7;
          *(_DWORD *)(v35 - 56) = a8;
          *(_DWORD *)(v35 - 64) = 56;
          *(_DWORD *)(v35 - 48) = 2987012;
          *(_QWORD *)(v35 - 40) = 0LL;
          v37 = NtfsCallStorageDriver(*(_QWORD *)(v51 + 208), a2, 0LL, &v47);
          v63 = v37;
          if ( v37 < 0 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (!Context || (Context[3] & 0x100000) == 0) )
            {
              LODWORD(PostIrpRoutine) = v37;
              WPP_SF_qD(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x2Du,
                (__int64)&WPP_86f5e148bd80aae66827ce0666b11444_Traceguids,
                a4,
                PostIrpRoutine,
                v41,
                v42,
                v43);
            }
            *(_QWORD *)(a2 + 56) = 0LL;
            goto LABEL_164;
          }
          if ( v47 == 259 )
          {
            KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
            v38 = *(_DWORD *)(a2 + 48);
            v47 = v38;
          }
          else
          {
            KeClearEvent(Object);
            v38 = v47;
          }
          *(_QWORD *)(a2 + 24) = v52;
          v45 = 0;
          if ( v38 < 0 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (!Context || (Context[3] & 0x100000) == 0) )
            {
              LODWORD(PostIrpRoutine) = v38;
              WPP_SF_qD(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x2Eu,
                (__int64)&WPP_86f5e148bd80aae66827ce0666b11444_Traceguids,
                a4,
                PostIrpRoutine,
                v41,
                v42,
                v43);
            }
            v14 = a10;
            *(_DWORD *)(a10 + 4) = v47;
            goto LABEL_157;
          }
          if ( *(_QWORD *)(a2 + 56) >= 0x24uLL && (a7[2] & 0x20000000) != 0 )
          {
            v14 = a10;
            *(_DWORD *)(a10 + 4) = -1073741823;
            goto LABEL_157;
          }
          v25 = (v53 >> *(_BYTE *)(v55 + 472)) + *(_QWORD *)v49;
          *(_QWORD *)v49 = v25;
          v56 = v25;
          v22 -= (unsigned int)v53;
          v48 = v22;
          v23 += (unsigned int)v53;
          v50 = v23;
          v14 = a10;
          *(_QWORD *)(a10 + 8) = v23;
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!Context || (Context[3] & 0x100000) == 0) )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x28u, (__int64)&WPP_86f5e148bd80aae66827ce0666b11444_Traceguids);
        }
        v14 = a10;
        *(_DWORD *)(a10 + 4) = -1073741536;
LABEL_157:
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!Context || (Context[3] & 0x100000) == 0) )
        {
          LODWORD(PostIrpRoutine) = *(_DWORD *)(v14 + 4);
          WPP_SF_qD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x2Fu,
            (__int64)&WPP_86f5e148bd80aae66827ce0666b11444_Traceguids,
            a4,
            PostIrpRoutine);
        }
        *(_QWORD *)(a2 + 56) = 16LL;
        v63 = 0;
        goto LABEL_164;
      }
      if ( !(_BYTE)NtfsStatusDebugFlags )
      {
LABEL_58:
        v63 = -1073741807;
        goto LABEL_164;
      }
      v20 = 1223590;
    }
    else
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_58;
      v20 = 1223562;
    }
LABEL_57:
    NtfsStatusTraceAndDebugInternal(0LL, -1073741807, v20);
    goto LABEL_58;
  }
LABEL_164:
  if ( v45 )
  {
    v14 = v52;
    *(_QWORD *)(a2 + 24) = v52;
  }
  if ( v46 )
    NtfsCleanupAttributeContext(v14, v60);
  if ( v44 )
    NtfsReleaseFcb((__int64)Context, *(_QWORD *)(a4 + 168));
  if ( (_BYTE)NtfsStatusDebugFlags && v63 )
    NtfsStatusTraceAndDebugInternal(0LL, v63, 1224059);
  return (unsigned int)v63;
}
