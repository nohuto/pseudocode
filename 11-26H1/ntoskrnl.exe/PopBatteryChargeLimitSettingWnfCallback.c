/*
 * XREFs of PopBatteryChargeLimitSettingWnfCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExQueryWnfStateData
 *     PopBatteryQueueWork
 */

__int64 __fastcall PopBatteryChargeLimitSettingWnfCallback(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  signed int v4; // ebx
  _KLOCK_ENTRY_LOCK_STATE v5; // r8
  struct _KLOCK_ENTRIES v7; // [rsp+30h] [rbp-69h] BYREF
  __int64 v8; // [rsp+98h] [rbp-1h]
  unsigned __int8 *v9; // [rsp+A0h] [rbp+7h]
  __int64 v10; // [rsp+A8h] [rbp+Fh]
  $482A19A3C63534CCFFC6C7057B403114 *v11; // [rsp+B0h] [rbp+17h]
  __int64 v12; // [rsp+B8h] [rbp+1Fh]
  _RTL_BALANCED_NODE *p_TreeNode; // [rsp+C0h] [rbp+27h]
  __int64 v14; // [rsp+C8h] [rbp+2Fh]

  *(_DWORD *)&v7.AvailableEntryBitmap = a4;
  v7.Entries[0].TreeNode.Children[1] = 0LL;
  *(_DWORD *)&v7.Entries[0].TreeNode.0 = 0;
  LODWORD(v7.Thread) = 12;
  v4 = ExQueryWnfStateData(
         a1,
         (int *)&v7.AvailableEntryBitmap,
         (struct _KLOCK_ENTRIES *)&v7.Entries[0].TreeNode.Right,
         &v7);
  if ( v4 >= 0 && LODWORD(v7.Thread) == 12 )
  {
    _InterlockedExchange64(
      &PopBatteryChargeLimitState,
      (BYTE6(v7.Entries[0].TreeNode.Right) != 0 ? 4 : 0) | (BYTE5(v7.Entries[0].TreeNode.Right) != 0 ? 2 : 0) | (BYTE4(v7.Entries[0].TreeNode.Right) != 0) | (HIBYTE(v7.Entries[0].TreeNode.Right) != 0 ? 8 : 0) | ((unsigned __int64)LODWORD(v7.Entries[0].TreeNode.ParentValue) << 32));
    PopBatteryQueueWork(0x100u);
  }
  _InterlockedCompareExchange64(&PopBatteryChargeLimitState, 0LL, 0LL);
  if ( (unsigned int)dword_140E075F8 > 5 && tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
  {
    v7.Entries[0].LockState = v5;
    v7.Entries[0].BoostBitmap.AllFields = (unsigned __int64)v7.Entries;
    v9 = &v7.Entries[0].Reserved[3];
    v11 = &v7.Entries[0].8;
    v8 = 4LL;
    p_TreeNode = &v7.Entries[0].TreeNode;
    v10 = 4LL;
    v7.Entries[0].EntryFlags = v4;
    v12 = 4LL;
    v7.Entries[0].TreeNode.Children[0] = (_RTL_BALANCED_NODE *)0x1000000;
    v14 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E075F8,
      (unsigned __int8 *)word_140050272,
      0LL,
      0LL,
      6u,
      (PEVENT_DATA_DESCRIPTOR)(&v7.Entries[0].CpuPriorityKey + 8));
  }
  return (unsigned int)v4;
}
