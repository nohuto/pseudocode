/*
 * XREFs of MiCloneAncillaryVadInfo
 * Callers:
 *     MiAllocateChildVads
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiCloneCaptureVadCommit
 *     MiCloneDiscardVadCommit
 *     MiCloneImageVad
 *     MiCloneLargeFileOnlyVad
 *     MiCloneNoChange
 *     MiCreateLargePageEvent
 *     MiCreatePlaceholderStorage
 *     MiCreateWriteWatchView
 *     MiInsertSharedCommitNode
 *     MiIsVadLargePrivate
 *     MiLocateLockedVadEvent
 *     MiReadVadFlags
 *     MiReleaseVadEventBlocks
 *     MiRemoveSharedCommitNode
 *     MiVadHasSharedCommit
 *     MiVadPureReserve
 */

__int64 __fastcall MiCloneAncillaryVadInfo(_KPROCESS *BugCheckParameter1, __int64 a2, __int64 a3)
{
  int v6; // r12d
  int v7; // r15d
  int VadFlags; // ebx
  int v9; // ebx
  int PlaceholderStorage; // edi
  int LargePageEvent; // eax
  char v13; // cl
  _OWORD v14[3]; // [rsp+20h] [rbp-78h] BYREF

  memset(v14, 0, sizeof(v14));
  v6 = 0;
  if ( !MiVadHasSharedCommit(a3) )
  {
LABEL_2:
    v7 = 0;
    if ( MiVadPureReserve(a2)
      && (*(unsigned int *)(a2 + 52) | ((unsigned __int64)*(unsigned __int8 *)(a2 + 34) << 32)) < 0x7FFFFFFFDLL )
    {
      PlaceholderStorage = MiCloneCaptureVadCommit(a2);
      if ( PlaceholderStorage < 0 )
      {
        goto LABEL_27;
      }
      v7 = 1;
    }
    VadFlags = MiReadVadFlags(a3);
    if ( (VadFlags & 2) == 0
      || (PlaceholderStorage = MiCloneNoChange((__int64)BugCheckParameter1, a3, a2), PlaceholderStorage >= 0) )
    {
      if ( !MiLocateLockedVadEvent(a3, 0x80u)
        || (PlaceholderStorage = MiCreatePlaceholderStorage((ULONG_PTR)BugCheckParameter1, a2), PlaceholderStorage >= 0) )
      {
        if ( (VadFlags & 0x180000) != 0x180000
          || (PlaceholderStorage = MiCreateWriteWatchView((ULONG_PTR)BugCheckParameter1, a2), PlaceholderStorage >= 0) )
        {
          if ( (unsigned int)MiIsVadLargePrivate(a3) )
          {
            v13 = *(_BYTE *)(a3 + 34);
            *(_DWORD *)(a2 + 52) = *(_DWORD *)(a3 + 52);
            *(_BYTE *)(a2 + 34) = v13;
            LargePageEvent = MiCreateLargePageEvent((ULONG_PTR)BugCheckParameter1, a2, 0LL);
          }
          else
          {
            v9 = VadFlags & 0x1C;
            if ( v9 == 8 )
            {
              LargePageEvent = MiCloneImageVad((ULONG_PTR)BugCheckParameter1, a2, a3);
            }
            else
            {
              if ( v9 != 20 || !*(_QWORD *)(**(_QWORD **)(a3 + 80) + 64LL) )
              {
                return 0LL;
              }
              LargePageEvent = MiCloneLargeFileOnlyVad(a3, 1);
            }
          }
          PlaceholderStorage = LargePageEvent;
          if ( LargePageEvent < 0 )
          {
            goto LABEL_27;
          }
          return 0LL;
        }
      }
    }
LABEL_27:
    if ( v6 )
    {
      MiRemoveSharedCommitNode(**(_QWORD **)(a2 + 80), (unsigned __int64)BugCheckParameter1, 0);
    }
    if ( v7 )
    {
      MiCloneDiscardVadCommit(a2);
    }
    goto LABEL_12;
  }
  PlaceholderStorage = MiInsertSharedCommitNode(**(_QWORD **)(a3 + 80), (unsigned __int64)BugCheckParameter1, 0);
  if ( PlaceholderStorage >= 0 )
  {
    v6 = 1;
    goto LABEL_2;
  }
LABEL_12:
  KiStackAttachProcess(BugCheckParameter1, 0, (__int64)v14);
  MiReleaseVadEventBlocks(a2);
  KiUnstackDetachProcess((__int64)v14, 0);
  return (unsigned int)PlaceholderStorage;
}
