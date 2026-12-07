/*
 * XREFs of MiUnloadSystemImage
 * Callers:
 *     MiDereferenceImports
 *     MmLoadSystemImageEx
 *     MmRegisterHotPatches
 *     MmUnloadSystemImage
 * Callees:
 *     DbgUnLoadImageSymbolsUnicode
 *     ExFreePoolWithTag
 *     KasanDriverUnloadImage
 *     KeCheckCallbackRegistrationsOnDriverUnload
 *     KeCleanupImageTracepoints
 *     KeFlushRsb
 *     KseDriverUnloadImage
 *     LdrUnloadAlternateResourceModule
 *     memset_0
 *     MiAcquireLoadLock
 *     MiBytesToMapSystemImage
 *     MiClearDriverTablePtes
 *     MiDecommitPages
 *     MiDereferenceControlArea
 *     MiDereferenceImports
 *     MiFreeLoadedImportList
 *     MiFreePrivateFixupEntryForSystemImage
 *     MiFreeRetpolineImportInfo
 *     MiFreeRetpolineRelocationInformation
 *     MiGetBaseLoaderPortion
 *     MiGetPteAddress
 *     MiIsImageFullyRetpolined
 *     MiIsRetpolineEnabled
 *     MiManageSubsectionView
 *     MiMarkKernelImageCfgBits
 *     MiMarkKernelImageRetpolineBits
 *     MiReleaseDriverPtes
 *     MiReleasePrivilegedPtes
 *     MiRememberUnloadedDriver
 *     MiRemoveLoaderEntry
 *     MiReturnCrossPartitionControlAreaCharges
 *     MiReturnResident
 *     MiReturnSystemImageAddress
 *     MiReturnSystemImageCommitment
 *     MiSectionControlArea
 *     MiUnloadSystemImageSoftWsles
 *     MiUnlockDriverCode
 *     MiUnmapKernelScp
 *     MiUpdateDriverLoadInProgress
 *     MmGetMinWsPagePriority
 *     MmHasImageBeenImportOptimized
 *     MmReleaseLoadLock
 *     ObDereferenceObjectDeferDeleteWithTag
 *     PerfLogImageUnload
 *     VfDriverUnloadImage
 */

void __fastcall MiUnloadSystemImage(ULONG_PTR BugCheckParameter3)
{
  unsigned __int64 v2; // r13
  __int64 BaseLoaderPortion; // rdi
  struct _KTHREAD *CurrentThread; // r15
  void *v5; // r12
  bool v6; // zf
  void *v7; // r14
  struct _LIST_ENTRY *v8; // rsi
  int v9; // eax
  _QWORD *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  unsigned int v13; // eax
  unsigned __int64 v14; // r12
  unsigned __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned int v17; // r11d
  unsigned int v18; // [rsp+50h] [rbp-B0h]
  unsigned int v19; // [rsp+5Ch] [rbp-A4h]
  __int128 v20; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v21; // [rsp+70h] [rbp-90h]
  __int128 v22; // [rsp+80h] [rbp-80h]
  __int64 v23; // [rsp+90h] [rbp-70h]
  __int64 v24[28]; // [rsp+A0h] [rbp-60h] BYREF
  char v25; // [rsp+190h] [rbp+90h]
  __int64 BugCheckParameter2; // [rsp+198h] [rbp+98h]
  __int64 v27; // [rsp+1A0h] [rbp+A0h]
  unsigned __int64 v28; // [rsp+1A8h] [rbp+A8h]

  memset_0(v24, 0, 0xA0uLL);
  v23 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v2 = 0LL;
  BaseLoaderPortion = MiGetBaseLoaderPortion(BugCheckParameter3);
  if ( (*(_DWORD *)(BaseLoaderPortion + 184) & 0x100) != 0 )
  {
    CurrentThread = 0LL;
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    MiAcquireLoadLock(1u);
  }
  v5 = *(void **)(BugCheckParameter3 + 136);
  if ( v5 == (void *)1 || (v6 = *(_WORD *)(BugCheckParameter3 + 108) == 1, --*(_WORD *)(BugCheckParameter3 + 108), !v6) )
  {
    if ( CurrentThread )
    {
      MmReleaseLoadLock(CurrentThread);
    }
  }
  else
  {
    *(_DWORD *)(BaseLoaderPortion + 184) |= 0x200u;
    v7 = *(void **)(BugCheckParameter3 + 112);
    if ( v7 )
    {
      v27 = MiSectionControlArea(*(_QWORD *)(BugCheckParameter3 + 112));
    }
    else
    {
      v27 = 0LL;
    }
    v8 = *(struct _LIST_ENTRY **)(BugCheckParameter3 + 48);
    if ( v8 )
    {
      BugCheckParameter2 = MiGetPteAddress(*(_QWORD *)(BugCheckParameter3 + 48));
    }
    else
    {
      BugCheckParameter2 = 0LL;
    }
    v28 = (unsigned __int64)*(unsigned int *)(BugCheckParameter3 + 64) >> 12;
    if ( (*(_DWORD *)(BaseLoaderPortion + 184) & 0x400) != 0 )
    {
      KeCleanupImageTracepoints(BugCheckParameter3);
    }
    if ( (*(_DWORD *)(BaseLoaderPortion + 184) & 0x40000) != 0 || !v7 )
    {
      v9 = MiMarkKernelImageCfgBits(BugCheckParameter3, 0);
      if ( v9 < 0 )
      {
        KeBugCheckEx(0x1Au, 0x1015uLL, (ULONG_PTR)v8, BugCheckParameter3, v9);
      }
    }
    if ( (*(_DWORD *)(BaseLoaderPortion + 184) & 0x20000) != 0 )
    {
      if ( dword_140E36934 + dword_140E36938 )
      {
        MiClearDriverTablePtes(BugCheckParameter3);
      }
      MiUnmapKernelScp(BugCheckParameter3);
      if ( MiIsRetpolineEnabled() )
      {
        MiMarkKernelImageRetpolineBits(BugCheckParameter3, 0);
        if ( MiIsImageFullyRetpolined(BugCheckParameter3) )
        {
          KeFlushRsb();
        }
        _mm_lfence();
      }
    }
    v10 = *(_QWORD **)(BaseLoaderPortion + 280);
    if ( v10 )
    {
      MiFreeRetpolineRelocationInformation(v10);
      *(_QWORD *)(BaseLoaderPortion + 280) = 0LL;
    }
    if ( (*(_DWORD *)(BaseLoaderPortion + 184) & 0x4000) != 0 )
    {
      VfDriverUnloadImage(BugCheckParameter3);
      if ( (*(_DWORD *)(BaseLoaderPortion + 184) & 0x8000) != 0 )
      {
        KseDriverUnloadImage(BugCheckParameter3);
      }
    }
    if ( (*(_DWORD *)(BaseLoaderPortion + 184) & 0x10000) != 0 )
    {
      KasanDriverUnloadImage(BugCheckParameter3);
    }
    KeCheckCallbackRegistrationsOnDriverUnload(BugCheckParameter3);
    if ( v5 )
    {
      MiDereferenceImports((unsigned __int64)v5);
      MiFreeLoadedImportList(v5);
    }
    if ( v8 )
    {
      LdrUnloadAlternateResourceModule(v8);
    }
    if ( (*(_DWORD *)(BugCheckParameter3 + 104) & 0x100000) != 0 )
    {
      DbgUnLoadImageSymbolsUnicode((PCUNICODE_STRING)(BugCheckParameter3 + 88), (__int64)v8, 0xFFFFFFFFLL);
    }
    v13 = *(_DWORD *)(BugCheckParameter3 + 64);
    if ( v13 )
    {
      v2 = MiBytesToMapSystemImage(v13);
    }
    v14 = v2 >> 12;
    v25 = 0;
    if ( (*(_DWORD *)(BaseLoaderPortion + 184) & 0x2000) != 0 )
    {
      MiRememberUnloadedDriver((const void **)(BugCheckParameter3 + 88), (__int64)v8, (_DWORD)v14 << 12);
      if ( v7 && (*(_DWORD *)(BaseLoaderPortion + 184) & 0x400) != 0 )
      {
        v24[0] = v27;
        MiManageSubsectionView(v24, (_QWORD *)(BaseLoaderPortion + 160), 4);
      }
      MiUnlockDriverCode(BugCheckParameter3);
      MiDecommitPages(BugCheckParameter2, v28, v27, 0, 0LL, 32, 0LL, (__int64)&v20);
      v19 = HIDWORD(v21);
      v18 = DWORD2(v21);
      _InterlockedAdd((volatile signed __int32 *)&stru_140E2D510.UserTime, v20 - DWORD2(v21));
      if ( MmHasImageBeenImportOptimized(BugCheckParameter3) )
      {
        MiFreeRetpolineImportInfo(v16);
        v17 = v18;
      }
      if ( !v7 )
      {
        if ( !(unsigned int)MmGetMinWsPagePriority() )
        {
          MiUnloadSystemImageSoftWsles(BugCheckParameter2 + 8 * v28, v14 - v28);
        }
        v25 = 1;
      }
      *(_QWORD *)&v20 = __PAIR64__(v19, v17);
      MiReturnSystemImageCommitment(BugCheckParameter3, (__int64)&v20);
    }
    if ( (*(_DWORD *)(BaseLoaderPortion + 184) & 0x400) != 0 )
    {
      MiRemoveLoaderEntry((_QWORD *)BugCheckParameter3, v11, v12);
      if ( (PerfGlobalGroupMask[0] & 4) != 0 )
      {
        PerfLogImageUnload(
          (unsigned __int16 *)(BugCheckParameter3 + 72),
          0LL,
          0LL,
          v8,
          *(unsigned int *)(BugCheckParameter3 + 64),
          *(_DWORD *)(BugCheckParameter3 + 120),
          *(_WORD *)(BugCheckParameter3 + 110) & 0xF,
          (*(unsigned __int16 *)(BugCheckParameter3 + 110) >> 4) & 7,
          0);
      }
    }
    else
    {
      MiUpdateDriverLoadInProgress(BugCheckParameter3, v8, *(unsigned int *)(BugCheckParameter3 + 64), 3);
    }
    if ( (!v7 || (*(_DWORD *)(BaseLoaderPortion + 184) & 0x40000) != 0) && v2 >= 0x1000 )
    {
      MiReleasePrivilegedPtes(BugCheckParameter2, (unsigned int)v14);
    }
    if ( v25 )
    {
      MiReleaseDriverPtes(BugCheckParameter2, (unsigned int)v14);
    }
    if ( (*(_DWORD *)(BaseLoaderPortion + 184) & 1) != 0 )
    {
      ExFreePoolWithTag(*(PVOID *)(BugCheckParameter3 + 80), 0);
    }
    if ( v7 )
    {
      v15 = *(_QWORD *)(BaseLoaderPortion + 192);
      if ( v15 )
      {
        MiReturnResident((__int64)&MiSystemPartition, v15);
      }
      if ( v8 && v8 != *(struct _LIST_ENTRY **)(*(_QWORD *)v27 + 32LL) )
      {
        MiFreePrivateFixupEntryForSystemImage(v8);
        MiReturnSystemImageAddress((unsigned __int64)v8, v2);
      }
      if ( (*(_DWORD *)(BaseLoaderPortion + 184) & 0x800) != 0 )
      {
        MiReturnCrossPartitionControlAreaCharges(v27);
      }
      if ( (*(_DWORD *)(BaseLoaderPortion + 184) & 0x40000) != 0 )
      {
        MiDereferenceControlArea(v27);
      }
      ObDereferenceObjectDeferDeleteWithTag(v7, 'cSmM');
    }
    if ( CurrentThread )
    {
      MmReleaseLoadLock(CurrentThread);
    }
    ExFreePoolWithTag((PVOID)BugCheckParameter3, 0);
  }
}
