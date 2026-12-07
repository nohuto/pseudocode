/*
 * XREFs of ?GetRenderHwQueueCount@DXGCONTEXT@@QEAAIXZ
 * Callers:
 *     ?IssueSyncObjectOpForAllContexts@DXGDEVICE@@QEAAJPEAVDXGPROCESS@@I_KH@Z
 *     ?SignalSynchronizationObjectInternal@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_K_KPEBQEAXPEAVDXGPROCESS@@USIGNAL_SYNC_OBJ_FLAGS@@@Z
 *     ?SynchronizeImplicitQueueWithRenderQueues@DXGCONTEXT@@QEAAJPEAPEAV1@K_NPEAUVIDSCH_SUBMIT_DATA_BASE@@PEAUDXGK_PRESENT_PARAMS@@1@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DXGCONTEXT::GetRenderHwQueueCount(DXGCONTEXT *this)
{
  char *v1; // r8
  unsigned int v2; // edx
  char *v3; // rcx
  char *v4; // rax

  v1 = (char *)this + 400;
  v2 = 0;
  v3 = (char *)*((_QWORD *)this + 50);
  while ( 1 )
  {
    v4 = 0LL;
    if ( v3 != v1 )
    {
      v4 = v3;
    }
    if ( !v4 )
    {
      break;
    }
    v3 = *(char **)v3;
    ++v2;
  }
  return v2;
}
