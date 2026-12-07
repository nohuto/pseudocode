/*
 * XREFs of IopAddBugcheckTriageThread
 * Callers:
 *     IoAddBugcheckTriageThread
 *     IopAddBugcheckDirectedTransitionTriageData
 *     IopAddBugcheckPnpTriageData
 *     IopAddBugcheckPnpWatchdogTriageData
 *     IopAddBugcheckTriageDataFromParameters
 *     IopAddBugcheckTriagePowerIrpWorkers
 *     IopAddBugcheckTriageWorkQueue
 *     KiCollectTriageDumpDataBlocks
 *     PopBSDiagBugcheckCallback
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     IopAddBugcheckTriageIrp
 *     IopGetMaxValidMemorySize
 *     IopIsAddressRangeValid
 */

__int64 __fastcall IopAddBugcheckTriageThread(__int64 MaxDataSize)
{
  __int64 v2; // r8
  SIZE_T v3; // r9
  int v4; // r14d
  unsigned int v5; // ebx
  __int64 v6; // rsi
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rsi
  unsigned int MaxValidMemorySize; // eax
  __int64 v10; // r8
  SIZE_T v11; // r9
  _QWORD *v12; // rsi
  _QWORD *v13; // rdi
  _QWORD *v14; // rbp

  if ( IopIsAddressRangeValid(MaxDataSize, 1944LL) )
  {
    v4 = 0;
    v5 = 0;
    IoAddTriageDumpDataBlock(MaxDataSize, (PVOID)0x798, v2, v3);
    if ( (*(_DWORD *)(MaxDataSize + 120) & 0x20000) != 0 )
    {
      v6 = *(_QWORD *)(MaxDataSize + 88);
      v7 = *(_QWORD *)(MaxDataSize + 56) - v6;
      if ( v7 >= 0x3FFF )
      {
        LODWORD(v7) = 0x3FFF;
      }
      v8 = (v6 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      MaxValidMemorySize = IopGetMaxValidMemorySize(v8, v7);
      if ( MaxValidMemorySize )
      {
        IoAddTriageDumpDataBlock(v8, (PVOID)MaxValidMemorySize, v10, v11);
      }
    }
    v12 = (_QWORD *)(MaxDataSize + 1344);
    v13 = *(_QWORD **)(MaxDataSize + 1344);
    v14 = v12;
    while ( v13 && v13 != v12 && v4 < 10 )
    {
      if ( !IopIsAddressRangeValid((__int64)(v13 - 4), 208LL) || (_QWORD *)v13[1] != v14 )
      {
        return (unsigned int)-1073741823;
      }
      ++v4;
      IopAddBugcheckTriageIrp((__int64)(v13 - 4), 1);
      v14 = v13;
      v13 = (_QWORD *)*v13;
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v5;
}
