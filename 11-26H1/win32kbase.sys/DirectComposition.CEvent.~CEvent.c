/*
 * XREFs of ??1CEvent@DirectComposition@@QEAA@XZ
 * Callers:
 *     ??_GCEvent@DirectComposition@@QEAAPEAXI@Z
 *     ?BuildBatch@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@0K_NAEAVCMilCommandBatchParser@12@PEAII@Z
 * Callees:
 *     <none>
 */

void __fastcall DirectComposition::CEvent::~CEvent(DirectComposition::CEvent *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 1);
  if ( v1 )
  {
    ObfDereferenceObject(v1);
  }
}
