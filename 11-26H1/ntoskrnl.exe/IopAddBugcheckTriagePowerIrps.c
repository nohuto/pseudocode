/*
 * XREFs of IopAddBugcheckTriagePowerIrps
 * Callers:
 *     IopAddBugcheckDirectedTransitionTriageData
 *     IopAddBugcheckPowerTriageData
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     IopAddBugcheckTriageDevice
 *     IopAddBugcheckTriageIrp
 *     IopIsAddressRangeValid
 */

__int64 __fastcall IopAddBugcheckTriagePowerIrps(_QWORD **MaxDataSize)
{
  unsigned int v2; // esi
  __int64 v3; // r8
  SIZE_T v4; // r9
  int v5; // ebp
  _QWORD *v6; // rbx
  _QWORD *v7; // r14
  __int64 v8; // r8
  SIZE_T v9; // r9

  v2 = -1073741823;
  if ( MaxDataSize && IopIsAddressRangeValid((__int64)MaxDataSize, 16LL) )
  {
    v5 = 0;
    IoAddTriageDumpDataBlock((__int64)MaxDataSize, (PVOID)0x10, v3, v4);
    v6 = *MaxDataSize;
    v7 = MaxDataSize;
    while ( v6 && v6 != MaxDataSize && v5 < 10 )
    {
      if ( !IopIsAddressRangeValid((__int64)v6, 32LL) )
      {
        return v2;
      }
      IoAddTriageDumpDataBlock((__int64)v6, (PVOID)0x20, v8, v9);
      if ( (_QWORD *)v6[1] != v7 )
      {
        return v2;
      }
      ++v5;
      IopAddBugcheckTriageIrp(v6[2], 1);
      IopAddBugcheckTriageDevice(v6[3]);
      v7 = v6;
      v6 = (_QWORD *)*v6;
    }
    return 0;
  }
  return v2;
}
