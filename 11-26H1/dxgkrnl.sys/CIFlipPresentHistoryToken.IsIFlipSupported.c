/*
 * XREFs of ?IsIFlipSupported@CIFlipPresentHistoryToken@@SA_NPEBU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 * Callers:
 *     ?PrepareIndependentFlipToken@@YAJPEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEAVCRefCountedBuffer@@@Z
 *     ?VmBusSubmitVailPresentHistoryToken@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 */

char __fastcall CIFlipPresentHistoryToken::IsIFlipSupported(const struct _D3DKMT_PRESENTHISTORYTOKEN *a1)
{
  D3DKMT_PRESENT_MODEL Model; // edx
  char v3; // cl
  UINT64 FenceValue; // rdi
  unsigned __int64 *v6; // rbx
  __int64 v7; // rdi

  Model = a1->Model;
  if ( a1->Model == D3DKMT_PM_REDIRECTED_FLIP )
  {
    return 1;
  }
  v3 = 0;
  if ( Model == D3DKMT_PM_FLIPMANAGER )
  {
    FenceValue = a1->Token.Flip.FenceValue;
    if ( FenceValue )
    {
      if ( (a1->Token.Gdi.ScrollRect.left & 4) != 0 )
      {
        KeEnterCriticalRegion();
        v6 = (unsigned __int64 *)(FenceValue + 88);
        ExAcquirePushLockSharedEx((PULONG_PTR)(FenceValue + 88), 0);
        v7 = *(_QWORD *)(FenceValue + 112);
        CPushLock::ReleaseLock(v6);
        return v7 && (*(_DWORD *)(v7 + 32) || *(_DWORD *)(v7 + 36)) && *(_QWORD *)(v7 + 48);
      }
    }
  }
  return v3;
}
