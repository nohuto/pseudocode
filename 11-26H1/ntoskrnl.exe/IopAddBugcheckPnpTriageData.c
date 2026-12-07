/*
 * XREFs of IopAddBugcheckPnpTriageData
 * Callers:
 *     IopAddBugcheckTriageDataFromParameters
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     IopAddBugcheckTriageCompletionQueue
 *     IopAddBugcheckTriageDeviceNode
 *     IopAddBugcheckTriageThread
 *     IopAddBugcheckTriageWorkQueue
 *     IopIsAddressRangeValid
 */

__int64 __fastcall IopAddBugcheckPnpTriageData(__int64 a1, __int64 a2)
{
  __int64 v3; // r8
  SIZE_T v4; // r9
  unsigned int v5; // ebx
  __int64 v6; // rcx

  IopAddBugcheckTriageThread(a1);
  if ( IopIsAddressRangeValid(a2, 40LL) && *(_WORD *)a2 == 0x8001 )
  {
    v5 = 0;
    IoAddTriageDumpDataBlock(a2, (PVOID)0x28, v3, v4);
    IopAddBugcheckTriageCompletionQueue(*(_QWORD ***)(a2 + 8));
    IopAddBugcheckTriageWorkQueue(*(_QWORD *)(a2 + 16));
    v6 = *(_QWORD *)(a2 + 32);
    if ( v6 )
    {
      IopAddBugcheckTriageDeviceNode(v6);
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v5;
}
