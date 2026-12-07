/*
 * XREFs of PopPowerGridForecastWnfCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExQueryWnfStateData
 *     memset_0
 *     PopAcquireRwLockExclusive
 *     PopBatteryQueueWork
 *     PopReleaseRwLock
 */

__int64 __fastcall PopPowerGridForecastWnfCallback(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  signed int WnfStateData; // ebx
  __int64 v6; // rcx
  _OWORD *v7; // rdx
  $48EF82AE76937D4D00C01C6E0FDE974C *v8; // rax
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  unsigned __int64 ParentValue; // rax
  struct _KLOCK_ENTRIES v23[6]; // [rsp+30h] [rbp-D0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v24; // [rsp+2C0h] [rbp+1C0h] BYREF
  _KLOCK_ENTRY *Entries; // [rsp+2E0h] [rbp+1E0h]
  __int64 v26; // [rsp+2E8h] [rbp+1E8h]
  unsigned __int8 *v27; // [rsp+2F0h] [rbp+1F0h]
  __int64 v28; // [rsp+2F8h] [rbp+1F8h]
  _RTL_BALANCED_NODE *p_TreeNode; // [rsp+300h] [rbp+200h]
  __int64 v30; // [rsp+308h] [rbp+208h]
  $482A19A3C63534CCFFC6C7057B403114 *v31; // [rsp+310h] [rbp+210h]
  __int64 v32; // [rsp+318h] [rbp+218h]
  _RTL_BALANCED_NODE **v33; // [rsp+320h] [rbp+220h]
  __int64 v34; // [rsp+328h] [rbp+228h]

  *(_DWORD *)&v23[0].AvailableEntryBitmap = a4;
  memset_0(&v23[0].Entries[0].TreeNode.16, 0, 0x258uLL);
  LODWORD(v23[0].Thread) = 600;
  WnfStateData = ExQueryWnfStateData(
                   a1,
                   (int *)&v23[0].AvailableEntryBitmap,
                   (struct _KLOCK_ENTRIES *)&v23[0].Entries[0].TreeNode.16,
                   v23);
  if ( WnfStateData >= 0 )
  {
    if ( HIDWORD(v23[0].Entries[0].TreeNode.ParentValue) <= 0x48 )
    {
      PopAcquireRwLockExclusive((struct _KTHREAD *)&PopCB);
      v6 = 4LL;
      v7 = &PopGridForecastPayload;
      v8 = &v23[0].Entries[0].TreeNode.16;
      do
      {
        v9 = *(_OWORD *)&v8[2].0;
        *v7 = *(_OWORD *)&v8->0;
        v10 = *(_OWORD *)&v8[4].0;
        v7[1] = v9;
        v11 = *(_OWORD *)&v8[6].0;
        v7[2] = v10;
        v12 = *(_OWORD *)&v8[8].0;
        v7[3] = v11;
        v13 = *(_OWORD *)&v8[10].0;
        v7[4] = v12;
        v14 = *(_OWORD *)&v8[12].0;
        v7[5] = v13;
        v15 = *(_OWORD *)&v8[14].0;
        v8 += 16;
        v7[6] = v14;
        v7[7] = v15;
        v7 += 8;
        --v6;
      }
      while ( v6 );
      v16 = *(_OWORD *)&v8->0;
      PopGridForecastPayloadValid = 1;
      v17 = *(_OWORD *)&v8[2].0;
      *v7 = v16;
      v18 = *(_OWORD *)&v8[4].0;
      v7[1] = v17;
      v19 = *(_OWORD *)&v8[6].0;
      v7[2] = v18;
      v20 = *(_OWORD *)&v8[8].0;
      ParentValue = v8[10].ParentValue;
      v7[3] = v19;
      v7[4] = v20;
      *((_QWORD *)v7 + 10) = ParentValue;
      PopReleaseRwLock((signed __int64 *)&PopCB);
      PopBatteryQueueWork(0x200u);
    }
    else
    {
      WnfStateData = -1073741811;
    }
  }
  if ( (unsigned int)dword_140E075F8 > 5 && tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
  {
    v23[0].Entries[0].LockState.0 = *($A1A49EE4C6E599293708B9EDC35F5B5E *)((char *)&v23[0].Entries[0].TreeNode.ParentValue
                                                                         + 4);
    v26 = 4LL;
    Entries = v23[0].Entries;
    v27 = &v23[0].Entries[0].Reserved[3];
    v23[0].Entries[0].TreeNode.Children[0] = v23[0].Entries[0].OwnerTree.Min;
    p_TreeNode = &v23[0].Entries[0].TreeNode;
    v31 = &v23[0].Entries[0].8;
    v33 = &v23[0].Entries[0].TreeNode.Children[1];
    v28 = 4LL;
    v30 = 8LL;
    v23[0].Entries[0].EntryFlags = WnfStateData;
    v32 = 4LL;
    v23[0].Entries[0].TreeNode.Children[1] = (_RTL_BALANCED_NODE *)0x1000000;
    v34 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E075F8, (unsigned __int8 *)word_14005036A, 0LL, 0LL, 7u, &v24);
  }
  return (unsigned int)WnfStateData;
}
