/*
 * XREFs of ?GetVidSchSyncObject@DXGDEVICESYNCOBJECT@@QEBAPEAU_VIDSCH_SYNC_OBJECT@@XZ
 * Callers:
 *     ?DestroyCoreState@DXGDEVICESYNCOBJECT@@QEAAXXZ
 *     ?EnsureKmSubmissionProgressSyncObject@DXGHWQUEUE@@QEAAJXZ
 *     ?Initialize@DXGDEVICESYNCOBJECT@@QEAAJPEAVDXGSYNCOBJECT@@U_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@IPEAE@Z
 *     ?Initialize@DXGHWQUEUE@@IEAAJPEAU_D3DKMT_CREATEHWQUEUE@@PEAX@Z
 *     ?Initialize@DXGPAGINGQUEUE@@IEAAJIW4D3DDDI_PAGINGQUEUE_PRIORITY@@@Z
 *     ?InitializeForUserModeSubmission@DXGHWQUEUE@@IEAAJPEAU_D3DKMT_CREATEHWQUEUEFORUSERMODESUBMISSION@@@Z
 *     ?ReportState@DXGDEVICESYNCOBJECT@@QEAAXXZ
 *     ?SubmitPresentHistoryTokenFromVm@DXGADAPTER@@QEAAJIU_VIDSCH_SUBMIT_FLAGS@@PEAVDXGPRESENTHISTORYTOKENQUEUE@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@2PEAVCRefCountedBuffer@@II3K@Z
 *     ?SynchronizeImplicitQueueWithRenderQueues@DXGCONTEXT@@QEAAJPEAPEAV1@K_NPEAUVIDSCH_SUBMIT_DATA_BASE@@PEAUDXGK_PRESENT_PARAMS@@1@Z
 *     DxgkUpdateGpuVirtualAddress
 * Callees:
 *     <none>
 */

struct _VIDSCH_SYNC_OBJECT *__fastcall DXGDEVICESYNCOBJECT::GetVidSchSyncObject(DXGDEVICESYNCOBJECT *this)
{
  __int64 v1; // rdx
  __int64 v2; // rax
  _QWORD **v4; // rdx
  __int64 v5; // rcx
  _QWORD *i; // rax

  v1 = *((_QWORD *)this + 4);
  if ( (*(_DWORD *)(v1 + 424) & 4) != 0 )
  {
    v4 = (_QWORD **)(v1 + 440);
    v5 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
    for ( i = *v4; i != v4; i = (_QWORD *)*i )
    {
      if ( !v5 || *(i - 17) == v5 )
      {
        v2 = (__int64)(i - 15);
        return *(struct _VIDSCH_SYNC_OBJECT **)v2;
      }
    }
    v2 = 32LL;
  }
  else
  {
    v2 = v1 + 472;
  }
  return *(struct _VIDSCH_SYNC_OBJECT **)v2;
}
