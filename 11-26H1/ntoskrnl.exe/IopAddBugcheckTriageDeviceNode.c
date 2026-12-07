/*
 * XREFs of IopAddBugcheckTriageDeviceNode
 * Callers:
 *     IopAddBugcheckPnpTriageData
 *     IopAddBugcheckPnpWatchdogTriageData
 *     IopAddBugcheckTriageCompletionQueue
 *     IopAddBugcheckTriageDataFromParameters
 *     IopAddBugcheckTriageIrp
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     IopAddBugcheckTriageDevice
 *     IopAddBugcheckTriageIrp
 *     IopAddBugcheckTriageUnicodeString
 *     IopIsAddressRangeValid
 */

__int64 __fastcall IopAddBugcheckTriageDeviceNode(__int64 MaxDataSize)
{
  int v2; // esi
  __int64 v3; // r8
  SIZE_T v4; // r9
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // r8
  SIZE_T v8; // r9
  __int64 v9; // rcx
  __int128 v11; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  while ( IopIsAddressRangeValid(MaxDataSize, 88LL) )
  {
    IoAddTriageDumpDataBlock(MaxDataSize, (PVOID)0x58, v3, v4);
    v11 = *(_OWORD *)(MaxDataSize + 40);
    IopAddBugcheckTriageUnicodeString((__int64)&v11);
    v11 = *(_OWORD *)(MaxDataSize + 56);
    IopAddBugcheckTriageUnicodeString((__int64)&v11);
    v5 = *(_QWORD *)(MaxDataSize + 72);
    if ( v5 )
    {
      IopAddBugcheckTriageIrp(v5);
    }
    v6 = *(_QWORD *)(MaxDataSize + 80);
    if ( v6 )
    {
      if ( IopIsAddressRangeValid(*(_QWORD *)(MaxDataSize + 80), 56LL) )
      {
        IoAddTriageDumpDataBlock(v6, (PVOID)0x38, v7, v8);
        v9 = *(_QWORD *)(v6 + 16);
        if ( v9 )
        {
          IopAddBugcheckTriageIrp(v9);
        }
      }
    }
    IopAddBugcheckTriageDevice(*(_QWORD *)(MaxDataSize + 32));
    MaxDataSize = *(_QWORD *)(MaxDataSize + 16);
    if ( MaxDataSize )
    {
      if ( ++v2 < 10 )
      {
        continue;
      }
    }
    return 0LL;
  }
  return 3221225473LL;
}
