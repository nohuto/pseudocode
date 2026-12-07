/*
 * XREFs of IopAddBugcheckTriageDevice
 * Callers:
 *     IopAddBugcheckDirectedTransitionTriageData
 *     IopAddBugcheckPnpWatchdogTriageData
 *     IopAddBugcheckPowerTriageData
 *     IopAddBugcheckTriageDeviceNode
 *     IopAddBugcheckTriagePowerIrps
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     IopAddBugcheckTriageUnicodeString
 *     IopIsAddressRangeValid
 */

__int64 __fastcall IopAddBugcheckTriageDevice(__int64 MaxDataSize)
{
  int v2; // esi
  __int64 v3; // r8
  SIZE_T v4; // r9
  __int64 v5; // rax
  int v6; // edi
  unsigned int v7; // edi
  __int64 v8; // rdi
  __int64 v9; // r8
  SIZE_T v10; // r9
  __int64 v11; // rdi
  __int64 v12; // r8
  SIZE_T v13; // r9
  _OWORD v15[3]; // [rsp+20h] [rbp-38h] BYREF

  v2 = 0;
  while ( IopIsAddressRangeValid(MaxDataSize, 336LL) )
  {
    v5 = *(unsigned __int16 *)(MaxDataSize + 2);
    if ( (unsigned __int16)v5 <= 0x3000u
      && (v6 = v5 + 7, IopIsAddressRangeValid(MaxDataSize, (v5 + 7) & 0xFFFFFFFFFFFFFFF8uLL)) )
    {
      v7 = v6 & 0xFFFFFFF8;
    }
    else
    {
      v7 = 336;
    }
    IoAddTriageDumpDataBlock(MaxDataSize, (PVOID)v7, v3, v4);
    v8 = *(_QWORD *)(MaxDataSize + 312);
    if ( IopIsAddressRangeValid(v8, 112LL) )
    {
      IoAddTriageDumpDataBlock(v8, (PVOID)0x70, v9, v10);
    }
    v11 = *(_QWORD *)(MaxDataSize + 8);
    if ( IopIsAddressRangeValid(v11, 336LL) )
    {
      IoAddTriageDumpDataBlock(v11, (PVOID)0x150, v12, v13);
      v15[0] = *(_OWORD *)(v11 + 56);
      IopAddBugcheckTriageUnicodeString((__int64)v15);
    }
    MaxDataSize = *(_QWORD *)(MaxDataSize + 24);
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
