/*
 * XREFs of ?UmdManagesResidency@DXGPROCESS@@QEBAEXZ
 * Callers:
 *     ?DestroyAdapterInfo@VIDMM_PROCESS@@QEAAXK@Z
 *     ?HandleTrimWnf@VIDMM_GLOBAL@@QEAAX_N@Z
 *     ?InitializeProcessAdapterInfo@VIDMM_PROCESS@@IEAAPEAUVIDMM_PROCESS_ADAPTER_INFO@@PEAVVIDMM_GLOBAL@@@Z
 *     UpdateProcessStatusBudgetingInfo
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall DXGPROCESS::UmdManagesResidency(DXGPROCESS *this)
{
  char v1; // r8
  _DWORD *v2; // rdx

  v1 = 0;
  v2 = (_DWORD *)((char *)this + 408);
  if ( *((_BYTE *)this + 337) && (*v2 & 2) == 0 || (*v2 & 1) != 0 )
  {
    return 1;
  }
  return v1;
}
