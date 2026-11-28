/*
 * XREFs of NtfsRepairCopiesInternal @ 0x1400D9DDC
 * Callers:
 *     NtfsRepairCopies @ 0x1400D9414 (NtfsRepairCopies.c)
 * Callees:
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140001EA8 (McTemplateU0pd_EtwWriteTransfer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCallStorageDriver @ 0x1400073F0 (NtfsCallStorageDriver.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x14001F610 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x14002F860 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateU0ppp_EtwWriteTransfer @ 0x140039FD4 (McTemplateU0ppp_EtwWriteTransfer.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x14003F140 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0pw_EtwWriteTransfer @ 0x14003FEAC (McTemplateU0pw_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     McTemplateU0piiii_EtwWriteTransfer @ 0x140048E38 (McTemplateU0piiii_EtwWriteTransfer.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsPreloadAllocationInternal @ 0x14014BC40 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsRepairCopiesInternal(
        char *Context,
        int *Irp,
        __int64 a3,
        unsigned __int64 a4,
        char a5,
        __int64 a6,
        _DWORD *a7,
        int a8,
        int a9,
        __int64 a10,
        struct _KEVENT *Object)
{
  _IRP *v13; // rdi
  __int64 v15; // r15
  __int64 v16; // r12
  __int64 v17; // rax
  __int64 v18; // rcx
  int v19; // eax
  signed int v20; // ebx
  unsigned int v21; // r8d
  unsigned __int32 v22; // eax
  char v23; // r15
  __int64 v24; // rax
  char v25; // al
  __int64 v26; // r9
  unsigned __int64 v27; // r13
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rdi
  unsigned __int64 v31; // rdi
  __int64 v32; // r15
  __int64 v33; // rbx
  char v34; // cl
  __int64 v35; // r13
  __int64 v36; // r8
  __int64 v37; // rdx
  char *v38; // rbx
  int v39; // eax
  __int64 v40; // rax
  __int64 v41; // rdx
  _DWORD *v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rdx
  int v46; // ebx
  int *v47; // rax
  __int64 v48; // rax
  char v50; // [rsp+51h] [rbp-E7h]
  char v51; // [rsp+52h] [rbp-E6h]
  __int64 v52; // [rsp+58h] [rbp-E0h]
  _DWORD *v53; // [rsp+58h] [rbp-E0h]
  __int64 v54; // [rsp+60h] [rbp-D8h]
  int v55[2]; // [rsp+70h] [rbp-C8h] BYREF
  __int64 v56; // [rsp+78h] [rbp-C0h]
  int v57[2]; // [rsp+80h] [rbp-B8h] BYREF
  char *v58; // [rsp+88h] [rbp-B0h]
  __int64 v59; // [rsp+90h] [rbp-A8h]
  __int64 v60; // [rsp+98h] [rbp-A0h]
  _QWORD v61[19]; // [rsp+A0h] [rbp-98h] BYREF

  v13 = (_IRP *)Irp;
  a9 = 0;
  memset(v61, 0, 0x58uLL);
  v51 = 0;
  v50 = 0;
  *(_QWORD *)v55 = 0LL;
  *(_QWORD *)v57 = 0LL;
  v56 = 0LL;
  v15 = *(_QWORD *)(a6 + 8);
  v16 = *(unsigned int *)(a6 + 16);
  v17 = a10;
  *(_QWORD *)a10 = 16LL;
  *(_QWORD *)(v17 + 8) = v15;
  NtfsAcquireExclusiveFcb((__int64)Context, *(_QWORD *)(a4 + 184), a4, 8);
  v19 = *(_DWORD *)(a4 + 512);
  if ( (v19 & 0x10000) != 0 )
    v20 = -1073741202;
  else
    v20 = (v19 & 0x1000000) != 0 ? 0xC0000008 : 0;
  if ( NtfsStatusDebugFlags && v20 )
    NtfsStatusTraceAndDebugInternal(0LL, v20, 0x129187u);
  if ( (*(_DWORD *)(a4 + 512) & 0x40) != 0 )
  {
    v20 = -1073741533;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x12918Bu);
  }
  if ( (*(_DWORD *)(a4 + 512) & 0x4000000) != 0 )
  {
    v20 = -1073741431;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x129194u);
  }
  if ( v20 >= 0 )
  {
    v54 = *(_QWORD *)(a4 + 192);
    if ( (*(_DWORD *)(a3 + 4) & 0x8000) != 0 )
    {
      v20 = -1073741528;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_136;
      v21 = 1216936;
      goto LABEL_17;
    }
    if ( (*(_DWORD *)(a4 + 512) & 0x1000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x1291AEu);
      v20 = -1073741816;
      goto LABEL_136;
    }
    v22 = FsRtlCheckOplock(
            (POPLOCK)(a4 + 88),
            v13,
            Context,
            NtfsOplockComplete,
            (POPLOCK_FS_PREPOST_IRP)NtfsWriteOplockPrePostIrp);
    v20 = v22;
    if ( v22 )
    {
      v13 = 0LL;
      Context = 0LL;
      LOBYTE(v18) = NtfsStatusDebugFlags;
      if ( NtfsStatusDebugFlags )
      {
        v18 = v22 - 294;
        if ( ((v18 & 0xFFFFFFFA) != 0 || v22 == 295)
          && v22 < 0xFFFFFFED
          && v22 != -1073741802
          && v22 + 2147483643 > 1
          && v22 != -1073741807 )
        {
          if ( v22 == 259 )
          {
LABEL_34:
            v23 = 0;
            goto LABEL_137;
          }
          if ( v22 != -1073741608 )
            NtfsStatusTraceAndDebugInternal(0LL, v22, 0x1291C4u);
        }
      }
      if ( v20 != 259 )
        goto LABEL_136;
      goto LABEL_34;
    }
    if ( !*(_BYTE *)(a4 + 5) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a4 + 192) + 4LL) & 0x4000005) == 1
        && *(_WORD *)a4 == 1797
        && FsRtlOplockIsFastIoPossible((POPLOCK)(a4 + 88)) )
      {
        if ( *(_DWORD *)(a4 + 452)
          || (v24 = *(_QWORD *)(a4 + 584)) != 0 && *(_BYTE *)(v24 + 16)
          || (v18 = *(_QWORD *)(a4 + 192), (*(_DWORD *)(v18 + 4) & 0x2000000) != 0)
          || (*(_DWORD *)(a4 + 512) & 0x4000000) != 0
          || *(_QWORD *)(a4 + 528)
          || *(_QWORD *)(v18 + 40) )
        {
          v25 = 2;
        }
        else
        {
          v25 = 1;
        }
      }
      else
      {
        v25 = 0;
      }
      *(_BYTE *)(a4 + 5) = v25;
    }
    if ( (*(_DWORD *)(a4 + 200) & 0x20) == 0 )
    {
      v51 = 1;
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               (_DWORD)Context,
                               *(_QWORD *)(a4 + 184),
                               (PCUNICODE_STRING)(a4 + 264),
                               0LL,
                               0,
                               0LL,
                               0,
                               (__int64)v61) )
      {
        if ( *(_DWORD *)(a4 + 256) != 160 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            (_DWORD)Context,
            2,
            1217031,
            v26,
            *(_QWORD *)(a4 + 184) + 8LL,
            *(_QWORD *)(a4 + 184),
            0);
          NtfsAttachRepairInfoPriv((__int64)Context, 256, 0LL, (_LIST_ENTRY *)0x14D00129207LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000102, 0x129207u);
          NtfsRaiseStatusInternal(
            (__int64)Context,
            3221225730LL,
            (__int64 *)(*(_QWORD *)(a4 + 184) + 8LL),
            *(_QWORD *)(a4 + 184),
            1217031LL);
        }
        if ( (!Context || (*((_DWORD *)Context + 4) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20000000) != 0 )
        {
          McTemplateU0pw_EtwWriteTransfer(v18, &fsctrl_c37391, a4, *(_WORD *)(a4 + 264) >> 1, *(_QWORD *)(a4 + 272));
        }
        v20 = -1073741807;
        goto LABEL_136;
      }
      NtfsUpdateScbFromAttribute(Context, a4, v61[0], v26);
    }
    if ( (*(_DWORD *)(a4 + 200) & 8) != 0 )
    {
      if ( (!Context || (*((_DWORD *)Context + 4) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20000000) != 0 )
      {
        McTemplateU0pw_EtwWriteTransfer(v18, &fsctrl_c37417, a4, *(_WORD *)(a4 + 264) >> 1, *(_QWORD *)(a4 + 272));
      }
      v20 = -1073740678;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_136;
      v21 = 1217072;
LABEL_17:
      NtfsStatusTraceAndDebugInternal(0LL, v20, v21);
      goto LABEL_136;
    }
    FsRtlAcquireHeaderMutex(a4 + 120, a4 + 160);
    v27 = *(_QWORD *)(a4 + 40);
    FsRtlReleaseHeaderMutex(a4 + 120, a4 + 160);
    if ( v15 >= (__int64)v27 )
      goto LABEL_67;
    if ( v16 + v15 > v27 )
      v16 = v27 - v15;
    v28 = (unsigned int)(*(_DWORD *)(v54 + 364) - 1);
    v29 = (unsigned int)v15 & (unsigned int)v28;
    v30 = v29 + v16 + v28;
    v18 = ~v28;
    v31 = v18 & v30;
    v32 = v15 - v29;
    v33 = a10;
    *(_QWORD *)(a10 + 8) = v32;
    if ( !v31 )
    {
LABEL_67:
      v20 = -1073741807;
      v13 = (_IRP *)Irp;
      goto LABEL_136;
    }
    v34 = *(_BYTE *)(v54 + 488);
    v35 = v32 >> v34;
    v59 = v32 >> v34;
    NtfsPreloadAllocationInternal((_DWORD)Context, a4, 0, v32 >> v34, (__int64)(v31 + v32 - 1) >> v34, 0LL);
    while ( 1 )
    {
      if ( !v31 )
        goto LABEL_131;
      if ( a5 && PsIsThreadTerminating(KeGetCurrentThread()) )
        break;
      if ( *((_BYTE *)Irp + 68) )
      {
        if ( (!Context || (*((_DWORD *)Context + 4) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20000000) != 0 )
        {
          McTemplateU0_EtwWriteTransfer(v18, &fsctrl_c37545);
        }
        *(_DWORD *)(v33 + 4) = -1073741536;
LABEL_131:
        if ( (!Context || (*((_DWORD *)Context + 4) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20000000) != 0 )
        {
          McTemplateU0pd_EtwWriteTransfer(v18, (__int64)&fsctrl_c37910, a4, *(_DWORD *)(v33 + 4));
        }
        v13 = (_IRP *)Irp;
        *((_QWORD *)Irp + 7) = 16LL;
        v20 = 0;
        goto LABEL_136;
      }
      while ( 1 )
      {
        if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a4 + 400, v35, (LONGLONG *)v57, (LONGLONG *)v55, 0LL, 0LL, 0LL, 0LL) )
        {
          if ( (!Context || (*((_DWORD *)Context + 4) & 0x100000LL) == 0)
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20000000) != 0 )
          {
            McTemplateU0pp_EtwWriteTransfer(v18, &fsctrl_c37576, a4, v35);
          }
          *(_DWORD *)(v33 + 4) = -1073741807;
          goto LABEL_131;
        }
        v36 = *(_QWORD *)v57;
        if ( *(_QWORD *)v57 != -1LL )
          break;
        v18 = v54;
        LOBYTE(v18) = *(_BYTE *)(v54 + 488);
        if ( *(_QWORD *)v55 << v18 > v31 )
        {
          if ( (!Context || (*((_DWORD *)Context + 4) & 0x100000LL) == 0)
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20000000) != 0 )
          {
            McTemplateU0pp_EtwWriteTransfer(v18, &fsctrl_c37613, a4, v35);
            v36 = *(_QWORD *)v57;
          }
          *(_DWORD *)(v33 + 4) = 0;
          v32 += v31;
          *(_QWORD *)(v33 + 8) = v32;
          v31 = 0LL;
          break;
        }
        if ( (!Context || (*((_DWORD *)Context + 4) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20000000) != 0 )
        {
          McTemplateU0ppp_EtwWriteTransfer(v18, &fsctrl_c37645, a4, v35, *(_QWORD *)v55);
        }
        v35 += *(_QWORD *)v55;
        v59 = v35;
        v45 = *(_QWORD *)v55 << *(_BYTE *)(v54 + 488);
        v31 -= (unsigned int)v45;
        v32 += v45;
        *(_QWORD *)(v33 + 8) = v32;
      }
      if ( !v31 )
        goto LABEL_131;
      v37 = (unsigned int)v32 & *(_DWORD *)(v54 + 480);
      v52 = (v36 << *(_BYTE *)(v54 + 488)) + v37;
      v38 = (char *)((*(_QWORD *)v55 << *(_BYTE *)(v54 + 488)) - v37);
      v58 = v38;
      if ( (unsigned __int64)v38 > v31 )
        v38 = (char *)v31;
      v60 = (__int64)v38;
      v58 = v38;
      *a7 = 28;
      a7[1] = -2147483642;
      a7[2] = 0;
      a7[3] = 32;
      v39 = 4 * *(_DWORD *)(a6 + 24) + 8;
      a7[4] = v39;
      a7[5] = ((v39 + 7) & 0xFFFFFFF8) + 32;
      a7[6] = 16;
      a7[9] = *(_DWORD *)(a6 + 20);
      a7[8] = *(_DWORD *)(a6 + 24);
      memmove(a7 + 10, (const void *)(a6 + 28), 4LL * *(unsigned int *)(a6 + 24));
      v40 = (unsigned int)a7[5];
      v41 = v52;
      *(_QWORD *)((char *)a7 + v40) = v52;
      *(_QWORD *)((char *)a7 + v40 + 8) = v38;
      v42 = Context + 16;
      if ( !Context || (v53 = Context + 16, (*v42 & 0x100000) == 0) )
      {
        v58 = Context + 16;
        v53 = Context + 16;
        if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20000000) != 0 )
        {
          McTemplateU0piiii_EtwWriteTransfer((__int64)v42, &fsctrl_c37742, a4, v41, &v38[v41], v38, v32);
          v53 = v58;
        }
      }
      v43 = *((_QWORD *)Irp + 23);
      *(_BYTE *)(v43 - 72) = 14;
      v44 = *((_QWORD *)Irp + 23);
      *(_QWORD *)(v44 - 16) = NtfsSimpleCompletionRoutine;
      *(_QWORD *)(v44 - 8) = Object;
      *(_BYTE *)(v44 - 69) = 0;
      *(_BYTE *)(v44 - 69) = 64;
      *(_BYTE *)(v44 - 69) = -64;
      *(_BYTE *)(v44 - 69) = -32;
      v56 = *((_QWORD *)Irp + 3);
      v50 = 1;
      *((_QWORD *)Irp + 3) = a7;
      *(_DWORD *)(v43 - 56) = a8;
      *(_DWORD *)(v43 - 64) = 56;
      *(_DWORD *)(v43 - 48) = 2987012;
      *(_QWORD *)(v43 - 40) = 0LL;
      v20 = NtfsCallStorageDriver((__int64)Context, *(_DEVICE_OBJECT **)(v54 + 224), (_IRP *)Irp, v54, a4, 0LL, &a9);
      if ( v20 < 0 )
      {
        if ( (!Context || (*v53 & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20000000) != 0 )
        {
          McTemplateU0pd_EtwWriteTransfer(v18, (__int64)&fsctrl_c37821, a4, v20);
        }
        v13 = (_IRP *)Irp;
        *((_QWORD *)Irp + 7) = 0LL;
        goto LABEL_136;
      }
      v46 = a9;
      if ( a9 == 259 )
      {
        KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
        v47 = Irp;
        v46 = Irp[12];
        a9 = v46;
      }
      else
      {
        KeClearEvent(Object);
        v47 = Irp;
      }
      v18 = v56;
      *((_QWORD *)v47 + 3) = v56;
      v50 = 0;
      if ( v46 < 0 )
      {
        if ( (!Context || (*v53 & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20000000) != 0 )
        {
          McTemplateU0pd_EtwWriteTransfer(v18, (__int64)&fsctrl_c37864, a4, v46);
        }
        v48 = a10;
        *(_DWORD *)(a10 + 4) = v46;
        v33 = v48;
        goto LABEL_131;
      }
      if ( *((_QWORD *)v47 + 7) >= 0x24uLL && (a7[2] & 0x20000000) != 0 )
      {
        v33 = a10;
        *(_DWORD *)(a10 + 4) = -1073741823;
        goto LABEL_131;
      }
      LOBYTE(v18) = *(_BYTE *)(v54 + 488);
      v35 += v60 >> v18;
      v59 = v35;
      v31 -= (unsigned int)v60;
      v32 += (unsigned int)v60;
      v33 = a10;
      *(_QWORD *)(a10 + 8) = v32;
    }
    if ( (!Context || (*((_DWORD *)Context + 4) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20000000) != 0 )
    {
      McTemplateU0_EtwWriteTransfer(v18, &fsctrl_c37519);
    }
    v13 = (_IRP *)Irp;
    *((_QWORD *)Irp + 7) = 0LL;
    v20 = -1073741749;
    if ( NtfsStatusDebugFlags )
    {
      v21 = 1217174;
      goto LABEL_17;
    }
  }
LABEL_136:
  v23 = 1;
LABEL_137:
  if ( v50 )
    *((_QWORD *)v13 + 3) = v56;
  if ( v51 )
    NtfsCleanupAttributeContext(v18, v61);
  if ( v23 )
    NtfsReleaseFcbEx((__int64)Context, *(_QWORD *)(a4 + 184), 0);
  if ( NtfsStatusDebugFlags
    && v20
    && v20 != 294
    && (unsigned int)(v20 - 298) > 1
    && (unsigned int)v20 < 0xFFFFFFED
    && v20 != -1073741802
    && (unsigned int)(v20 + 2147483643) > 1
    && v20 != -1073741807
    && v20 != 259
    && v20 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v20, 0x12943Fu);
  }
  return (unsigned int)v20;
}
