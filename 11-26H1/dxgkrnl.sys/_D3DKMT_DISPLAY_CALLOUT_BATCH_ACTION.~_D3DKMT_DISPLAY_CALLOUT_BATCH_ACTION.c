/*
 * XREFs of ??1_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION@@QEAA@XZ
 * Callers:
 *     DxgkPollDisplayChildrenInternal
 * Callees:
 *     ?Release@CDisplayScenarioContextCarrier@@QEAAXXZ
 */

void __fastcall _D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION::~_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION(
        _D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
  }
  CDisplayScenarioContextCarrier::Release((_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION *)((char *)this + 24));
}
