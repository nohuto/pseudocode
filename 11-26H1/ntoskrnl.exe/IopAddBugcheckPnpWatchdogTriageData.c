/*
 * XREFs of IopAddBugcheckPnpWatchdogTriageData
 * Callers:
 *     IopAddBugcheckTriageDataFromParameters
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     IopAddBugcheckTriageCompletionQueue
 *     IopAddBugcheckTriageDevice
 *     IopAddBugcheckTriageDeviceNode
 *     IopAddBugcheckTriageThread
 *     IopAddBugcheckTriageWorkQueue
 *     IopIsAddressRangeValid
 */

__int64 __fastcall IopAddBugcheckPnpWatchdogTriageData(__int64 MaxDataSize, char a2, __int64 a3)
{
  __int64 v5; // r8
  SIZE_T v6; // r9
  unsigned int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx

  if ( a3 )
  {
    IopAddBugcheckTriageThread(a3);
  }
  if ( IopIsAddressRangeValid(MaxDataSize, 80LL) )
  {
    v7 = 0;
    if ( a2 )
    {
      IoAddTriageDumpDataBlock(MaxDataSize, (PVOID)0x50, v5, v6);
    }
    IopAddBugcheckTriageCompletionQueue(*(_QWORD ***)(MaxDataSize + 40));
    IopAddBugcheckTriageWorkQueue(*(_QWORD *)(MaxDataSize + 48));
    v8 = *(_QWORD *)(MaxDataSize + 16);
    if ( v8 )
    {
      IopAddBugcheckTriageThread(v8);
    }
    v9 = *(_QWORD *)(MaxDataSize + 24);
    if ( v9 )
    {
      IopAddBugcheckTriageThread(v9);
    }
    v10 = *(_QWORD *)(MaxDataSize + 32);
    if ( v10 )
    {
      IopAddBugcheckTriageThread(v10);
    }
    v11 = *(_QWORD *)(MaxDataSize + 64);
    if ( v11 )
    {
      IopAddBugcheckTriageDevice(v11);
    }
    v12 = *(_QWORD *)(MaxDataSize + 56);
    if ( v12 )
    {
      IopAddBugcheckTriageDeviceNode(v12);
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v7;
}
