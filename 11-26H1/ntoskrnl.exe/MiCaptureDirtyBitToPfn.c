/*
 * XREFs of MiCaptureDirtyBitToPfn
 * Callers:
 *     MiAddPageToInsertList
 *     MiCompleteSecureProcessFault
 *     MiCompleteTransitionPfnFault
 *     MiDecommitPrivatePageTail
 *     MiDecommitSharedPageTail
 *     MiDiscardPteTransitionPage
 *     MiHandleForkValidPrivatePte
 *     MiHardFaultPageRelease
 *     MiLockCode
 *     MiLockDriverPageRange
 *     MiLockPageAndSetDirty
 *     MiLockPageTablePage
 *     MiMakeOutswappedPageResident
 *     MiMakeProtoPoolReadOnly
 *     MiMakePteClean
 *     MiOutSwapWorkingSetPte
 *     MiProtectPagedPool
 *     MiReplaceImportEntry
 *     MiResolveProtoCombine
 *     MiScanPagefileSpace
 *     MiSetSystemCodeProtection
 *     MiTrimSystemImagePages
 *     MiUpdateImportRelocationsOnDriverPrivatePages
 *     MiWalkImageReleasePage
 *     MiWsleFree
 *     MiZeroCfgSystemWideBitmapWorker
 *     MmDbgMarkPfnModifiedWorker
 *     MmSetAddressRangeModifiedEx
 *     MmUpdateUserShadowStackValue
 * Callees:
 *     MiCanPfnOriginalPteBeLost
 *     MiGetSubsectionFromPte
 *     MiReadPteShadow
 *     MiSetSubsectionModified
 */

unsigned __int64 __fastcall MiCaptureDirtyBitToPfn(ULONG_PTR BugCheckParameter2)
{
  char v1; // al
  unsigned __int64 v2; // rbx
  int v5; // esi
  __int64 PteShadow; // rax
  __int64 v7; // r8
  _DWORD *SubsectionFromPte; // rdx
  __int64 v9[3]; // [rsp+30h] [rbp-18h] BYREF

  v1 = *(_BYTE *)(BugCheckParameter2 + 34);
  v2 = 0LL;
  if ( (v1 & 0x10) == 0 )
  {
    if ( (*(_QWORD *)(BugCheckParameter2 + 16) & 0x400LL) == 0 && (v1 & 8) == 0 )
    {
      v9[0] = *(_QWORD *)(BugCheckParameter2 + 16);
      if ( (v9[0] & 8) != 0 )
      {
        *(_QWORD *)(BugCheckParameter2 + 16) &= ~8uLL;
        PteShadow = v9[0];
        if ( (unsigned __int64)v9 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v9 <= 0xFFFFF6FB7DBED7F8uLL )
        {
          PteShadow = MiReadPteShadow((unsigned __int64)v9, v9[0]);
        }
        v9[0] = PteShadow & 0xFFFFFFFFFFFFFFFBuLL;
        v2 = PteShadow & 0xFFFFFFFFFFFFFFFBuLL;
      }
    }
    v5 = *(_DWORD *)(BugCheckParameter2 + 32);
    if ( *(__int64 *)(BugCheckParameter2 + 40) < 0
      && (*(_QWORD *)(BugCheckParameter2 + 16) & 0x400000000000400LL) == 0x400 )
    {
      SubsectionFromPte = (_DWORD *)MiGetSubsectionFromPte(*(_QWORD *)(BugCheckParameter2 + 16));
      if ( (*(_DWORD *)(*(_QWORD *)SubsectionFromPte + 56LL) & 0x820) == 0x20 && (SubsectionFromPte[8] & 0x20000) == 0 )
      {
        KeBugCheckEx(0x1Au, 0x8840uLL, BugCheckParameter2, 0LL, 1uLL);
      }
    }
    if ( *(__int64 *)(BugCheckParameter2 + 40) < 0
      && (*(_DWORD *)(BugCheckParameter2 + 16) & 0x400LL) != 0
      && (*(_QWORD *)(BugCheckParameter2 + 24) & 0x4000000000000000LL) == 0 )
    {
      v7 = MiGetSubsectionFromPte(*(_QWORD *)(BugCheckParameter2 + 16));
      if ( (*(_DWORD *)(*(_QWORD *)v7 + 56LL) & 0x20) == 0 && (*(_DWORD *)(v7 + 152) & 1) == 0 )
      {
        MiSetSubsectionModified((__int64 *)v7, 0);
      }
    }
    if ( (v5 & 0x80000) != 0
      && MiCanPfnOriginalPteBeLost(BugCheckParameter2)
      && (v5 & 0x100000) == 0
      && (*(_BYTE *)(BugCheckParameter2 + 16) & 8) != 0 )
    {
      *(_QWORD *)(BugCheckParameter2 + 16) &= ~8uLL;
    }
    *(_DWORD *)(BugCheckParameter2 + 32) = v5 | 0x100000;
  }
  return v2;
}
