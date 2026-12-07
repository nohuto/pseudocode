/*
 * XREFs of IopAddBugcheckTriageCompletionQueue
 * Callers:
 *     IopAddBugcheckPnpTriageData
 *     IopAddBugcheckPnpWatchdogTriageData
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     IopAddBugcheckTriageDeviceNode
 *     IopIsAddressRangeValid
 */

__int64 __fastcall IopAddBugcheckTriageCompletionQueue(_QWORD **MaxDataSize)
{
  __int64 v2; // r8
  SIZE_T v3; // r9
  unsigned int v4; // ebx
  _QWORD *v5; // rdi
  int v6; // ebp
  _QWORD *v7; // r14
  __int64 v8; // r8
  SIZE_T v9; // r9

  if ( IopIsAddressRangeValid((__int64)MaxDataSize, 16LL) )
  {
    v4 = 0;
    IoAddTriageDumpDataBlock((__int64)MaxDataSize, (PVOID)0x10, v2, v3);
    v5 = *MaxDataSize;
    if ( *MaxDataSize && v5 != MaxDataSize )
    {
      v6 = 0;
      v7 = MaxDataSize;
      while ( v5 && v5 != MaxDataSize && v6 < 10 )
      {
        if ( !IopIsAddressRangeValid((__int64)v5, 24LL) )
        {
          return (unsigned int)-1073741823;
        }
        IoAddTriageDumpDataBlock((__int64)v5, (PVOID)0x18, v8, v9);
        if ( (_QWORD *)v5[1] != v7 )
        {
          return (unsigned int)-1073741823;
        }
        ++v6;
        v7 = v5;
        v4 = IopAddBugcheckTriageDeviceNode(v5[2]);
        v5 = (_QWORD *)*v5;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v4;
}
