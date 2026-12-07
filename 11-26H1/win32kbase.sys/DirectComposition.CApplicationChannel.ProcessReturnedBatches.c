/*
 * XREFs of ?ProcessReturnedBatches@CApplicationChannel@DirectComposition@@IEAA_NXZ
 * Callers:
 *     ??1CApplicationChannel@DirectComposition@@MEAA@XZ
 *     ?BuildNinjaBatch@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@0K@Z
 *     ?CheckAndAddHandoff@CApplicationChannel@DirectComposition@@IEAAJPEAVCResourceMarshaler@2@UDCOMPOSITION_PROPERTY_ID@@PEAVCBaseAnimation@2@PEAVCAnimationBinding@2@@Z
 *     ?CompleteDisconnection@CApplicationChannel@DirectComposition@@MEAAX_N@Z
 *     ?GetAnimationTime@CApplicationChannel@DirectComposition@@QEAAJI_KPEA_J@Z
 *     ?OpenChannel@CApplicationChannel@DirectComposition@@IEAAXXZ
 *     ?Shutdown@CApplicationChannel@DirectComposition@@MEAAXXZ
 *     ?WaitForPendingAndProcessReturnedBatches@CApplicationChannel@DirectComposition@@QEAA_N_N@Z
 * Callees:
 *     ?Clear@CBatch@DirectComposition@@QEAAXXZ
 */

PSLIST_ENTRY __fastcall DirectComposition::CApplicationChannel::ProcessReturnedBatches(_SLIST_HEADER *this)
{
  PSLIST_ENTRY result; // rax
  PSLIST_ENTRY v3; // rdi
  _SLIST_ENTRY *Next; // rax

  KeResetEvent(*(PRKEVENT *)(this[15].Alignment + 8));
  result = ExpInterlockedPopEntrySList(this + 13);
  v3 = result;
  if ( result )
  {
    do
    {
      --*((_DWORD *)&this[15].HeaderX64 + 3);
      Next = v3[4].Next;
      if ( (unsigned __int64)Next > this[16].Alignment )
      {
        *((_BYTE *)&this[16].HeaderX64 + 8) |= 2u;
        this[16].Alignment = (ULONGLONG)Next;
      }
      DirectComposition::CBatch::Clear((DirectComposition::CBatch *)v3);
      v3->Next = (_SLIST_ENTRY *)this[12].Alignment;
      this[12].Alignment = (ULONGLONG)v3;
      v3 = ExpInterlockedPopEntrySList(this + 13);
    }
    while ( v3 );
    return (PSLIST_ENTRY)1;
  }
  return result;
}
