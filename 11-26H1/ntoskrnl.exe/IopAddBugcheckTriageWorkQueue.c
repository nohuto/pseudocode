/*
 * XREFs of IopAddBugcheckTriageWorkQueue
 * Callers:
 *     IopAddBugcheckDirectedTransitionTriageData
 *     IopAddBugcheckPnpTriageData
 *     IopAddBugcheckPnpWatchdogTriageData
 *     IopAddBugcheckPowerTriageData
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     IopAddBugcheckTriageThread
 *     IopIsAddressRangeValid
 */

__int64 __fastcall IopAddBugcheckTriageWorkQueue(__int64 MaxDataSize)
{
  __int64 v2; // r8
  SIZE_T v3; // r9
  unsigned int v4; // ebx
  _QWORD *v5; // r14
  _QWORD *v6; // rdi
  int v7; // esi
  _QWORD *v8; // rbp

  if ( IopIsAddressRangeValid(MaxDataSize, 688LL) )
  {
    v4 = 0;
    IoAddTriageDumpDataBlock(MaxDataSize, (PVOID)0x2B0, v2, v3);
    v5 = (_QWORD *)(MaxDataSize + 672);
    v6 = *(_QWORD **)(MaxDataSize + 672);
    if ( v6 )
    {
      v7 = 0;
      v8 = v5;
      while ( v6 && v6 != v5 && v7 < 10 )
      {
        if ( !IopIsAddressRangeValid((__int64)v6, 16LL) || (_QWORD *)v6[1] != v8 )
        {
          return (unsigned int)-1073741823;
        }
        ++v7;
        IopAddBugcheckTriageThread((__int64)(v6 - 65));
        v8 = v6;
        v6 = (_QWORD *)*v6;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v4;
}
