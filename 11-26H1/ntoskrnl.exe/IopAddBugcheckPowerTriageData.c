/*
 * XREFs of IopAddBugcheckPowerTriageData
 * Callers:
 *     IopAddBugcheckTriageDataFromParameters
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     IopAddBugcheckTriageDevice
 *     IopAddBugcheckTriageIrp
 *     IopAddBugcheckTriagePowerIrps
 *     IopAddBugcheckTriagePowerIrpWorkers
 *     IopAddBugcheckTriageWorkQueue
 *     IopIsAddressRangeValid
 */

__int64 __fastcall IopAddBugcheckPowerTriageData(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r8
  SIZE_T v6; // r9
  unsigned int v7; // ebx

  IopAddBugcheckTriageDevice(a1);
  IopAddBugcheckTriageIrp(a3, 1);
  if ( IopIsAddressRangeValid(a2, 40LL) && *(_WORD *)a2 == 0x8000 )
  {
    v7 = 0;
    IoAddTriageDumpDataBlock(a2, (PVOID)0x28, v5, v6);
    IopAddBugcheckTriagePowerIrps(*(_QWORD ***)(a2 + 8));
    IopAddBugcheckTriagePowerIrpWorkers(*(_QWORD ***)(a2 + 16));
    IopAddBugcheckTriageWorkQueue(*(_QWORD *)(a2 + 24));
    IopAddBugcheckTriageWorkQueue(*(_QWORD *)(a2 + 32));
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v7;
}
