/*
 * XREFs of PopWnfUsb4DisplayPresenceCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExQueryWnfStateData
 *     PopAcquirePolicyLock
 *     PopDiagTraceExternalDisplayState
 *     PopQueueWorkItem
 *     PopReleasePolicyLock
 */

__int64 __fastcall PopWnfUsb4DisplayPresenceCallback(__int64 a1, _QWORD *a2, __int64 a3, int a4)
{
  bool v4; // si
  unsigned int v5; // r15d
  int v6; // ebx
  int v7; // edi
  char v8; // r14
  __int64 v9; // rdx
  __int64 v10; // rcx
  char v11; // al
  bool v13; // [rsp+30h] [rbp-D0h] BYREF
  int v14; // [rsp+34h] [rbp-CCh] BYREF
  struct _KLOCK_ENTRIES v15; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int8 *v16; // [rsp+A0h] [rbp-60h]
  __int64 v17; // [rsp+A8h] [rbp-58h]
  $482A19A3C63534CCFFC6C7057B403114 *v18; // [rsp+B0h] [rbp-50h]
  __int64 v19; // [rsp+B8h] [rbp-48h]
  unsigned int *p_SpareFlags; // [rsp+C0h] [rbp-40h]
  __int64 v21; // [rsp+C8h] [rbp-38h]
  bool *v22; // [rsp+D0h] [rbp-30h]
  __int64 v23; // [rsp+D8h] [rbp-28h]
  _RTL_BALANCED_NODE *p_TreeNode; // [rsp+E0h] [rbp-20h]
  __int64 v25; // [rsp+E8h] [rbp-18h]
  char *v26; // [rsp+F0h] [rbp-10h]
  __int64 v27; // [rsp+F8h] [rbp-8h]
  _RTL_BALANCED_NODE **v28; // [rsp+100h] [rbp+0h]
  __int64 v29; // [rsp+108h] [rbp+8h]
  $48EF82AE76937D4D00C01C6E0FDE974C *v30; // [rsp+110h] [rbp+10h]
  __int64 v31; // [rsp+118h] [rbp+18h]

  *(_DWORD *)&v15.AvailableEntryBitmap = a4;
  v14 = 0;
  v4 = 0;
  LODWORD(v15.Thread) = 0;
  v5 = 0;
  if ( !a2 || *a2 != WNF_USB_USB4_DISPLAY_PRESENCE )
  {
    v7 = 1;
    goto LABEL_16;
  }
  LODWORD(v15.Thread) = 4;
  v6 = ExQueryWnfStateData(a1, (int *)&v15.AvailableEntryBitmap, (struct _KLOCK_ENTRIES *)&v14, &v15);
  if ( v6 < 0 )
  {
    v7 = 2;
    goto LABEL_17;
  }
  if ( LODWORD(v15.Thread) < 4 )
  {
    v7 = 3;
LABEL_16:
    v6 = 0;
    goto LABEL_17;
  }
  if ( (_BYTE)v14 != 1 )
  {
    v5 = (unsigned __int8)v14;
    v7 = 4;
    goto LABEL_16;
  }
  v7 = 0;
  PopAcquirePolicyLock();
  v4 = BYTE1(v14) != 0;
  if ( PopUsb4DisplayPresent == (BYTE1(v14) != 0) )
  {
    PopReleasePolicyLock();
  }
  else
  {
    v8 = PopConsoleExternalDisplayConnected;
    PopUsb4DisplayPresent = BYTE1(v14) != 0;
    PopQueueWorkItem((__int64)&PopUsb4DisplayPresenceUpdatedWorkItem, DelayedWorkQueue);
    PopReleasePolicyLock();
    v11 = 2;
    if ( v4 )
    {
      v10 = 3LL;
      if ( v8 )
      {
        v11 = 3;
      }
    }
    LOBYTE(v9) = v11;
    LOBYTE(v10) = v4;
    PopDiagTraceExternalDisplayState(v10, v9);
  }
LABEL_17:
  if ( (unsigned int)dword_140E075F8 > 5 && tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
  {
    v15.Entries[0].LockState.0 = ($A1A49EE4C6E599293708B9EDC35F5B5E)__PAIR64__(v7, v6);
    v15.Entries[0].EntryLock = (unsigned __int64)v15.Entries;
    v15.Entries[0].BoostBitmap.AllFields = 4LL;
    v16 = &v15.Entries[0].Reserved[3];
    v15.Entries[0].EntryFlags = (unsigned int)v15.Thread;
    v18 = &v15.Entries[0].8;
    p_SpareFlags = &v15.Entries[0].SpareFlags;
    v22 = &v13;
    p_TreeNode = &v15.Entries[0].TreeNode;
    v26 = (char *)&v15.Entries[0].TreeNode.Left + 4;
    LODWORD(v15.Entries[0].TreeNode.Right) = *(_DWORD *)&v15.AvailableEntryBitmap;
    v28 = &v15.Entries[0].TreeNode.Children[1];
    v30 = &v15.Entries[0].TreeNode.16;
    v17 = 4LL;
    v19 = 4LL;
    v15.Entries[0].SpareFlags = 4;
    v21 = 4LL;
    v13 = v4;
    v23 = 1LL;
    v15.Entries[0].TreeNode.Children[0] = (_RTL_BALANCED_NODE *)(v5 | 0x100000000LL);
    v25 = 4LL;
    v27 = 4LL;
    v29 = 4LL;
    v15.Entries[0].TreeNode.ParentValue = 0x1000000LL;
    v31 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E075F8,
      (unsigned __int8 *)word_14004E912,
      0LL,
      0LL,
      0xBu,
      (PEVENT_DATA_DESCRIPTOR)&v15.Entries[0].40);
  }
  return (unsigned int)v6;
}
