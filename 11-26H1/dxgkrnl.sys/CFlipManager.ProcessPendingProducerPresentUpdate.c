/*
 * XREFs of ?ProcessPendingProducerPresentUpdate@CFlipManager@@QEAAXPEAVCFlipPresentUpdate@@@Z
 * Callers:
 *     ?Pending@CFlipPresentUpdate@@UEAAXXZ
 * Callees:
 *     ?ClearAllContentBindings@CEndpointResourceStateManager@@QEAAXXZ
 *     ?CommitPendingUpdates@CEndpointResourceStateManager@@QEAAXXZ
 *     ?GetNextEntry@PresentHistory@CFlipManager@@QEAAAEAUEntry@12@XZ
 *     ?GetTracingId@CFlipManager@@QEAAIXZ
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

void __fastcall CFlipManager::ProcessPendingProducerPresentUpdate(
        CFlipManager::PresentHistory **this,
        struct CFlipPresentUpdate *a2)
{
  unsigned int TracingId; // eax
  __int64 v5; // r8
  CFlipManager::PresentHistory *v6; // rcx
  struct CFlipManager::PresentHistory::Entry *NextEntry; // rax

  DxgkGetWin32kImportTable();
  TracingId = CFlipManager::GetTracingId((CFlipManager *)this);
  (*(void (__fastcall **)(_QWORD, CFlipManager::PresentHistory *, _QWORD))(v5 + 176))(
    TracingId,
    this[29],
    *((_QWORD *)a2 + 10));
  CEndpointResourceStateManager::CommitPendingUpdates((CEndpointResourceStateManager *)(this + 7));
  this[29] = (CFlipManager::PresentHistory *)((char *)this[29] + 1);
  if ( !*((_BYTE *)a2 + 72) )
  {
    CEndpointResourceStateManager::ClearAllContentBindings((CEndpointResourceStateManager *)(this + 7));
  }
  v6 = this[3];
  if ( v6 )
  {
    NextEntry = CFlipManager::PresentHistory::GetNextEntry(v6);
    *((_DWORD *)NextEntry + 10) = 1;
    *((_QWORD *)NextEntry + 2) = *((_QWORD *)a2 + 8);
  }
}
