/*
 * XREFs of ?Release@DXGAUTOADAPTERLISTLOCK@@QEAAXXZ
 * Callers:
 *     ??1DXGAUTOADAPTERLISTLOCK@@QEAA@XZ
 *     ?ApplyResourceManagerPolicyToRenderAdapters@@YAXW4_GLOBAL_RM_POLICY_TYPE@@PEAX@Z
 *     ?CsExitInitiatedWnfCallbackInternal@DXGGLOBAL@@QEAAX_K_J@Z
 *     ?PollDisplayChildrenAll@DXGGLOBAL@@QEAAJPEBU_D3DKMT_POLLDISPLAYCHILDREN@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DxgkGetMemoryBudgetTarget
 *     DxgkGetYieldPercentage
 * Callees:
 *     ?ReleaseExclusive@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     ?ReleaseShared@DXGADAPTERLISTLOCK@@QEAAXXZ
 */

void __fastcall DXGAUTOADAPTERLISTLOCK::Release(DXGAUTOADAPTERLISTLOCK *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 2);
  if ( v1 == 1 )
  {
    DXGADAPTERLISTLOCK::ReleaseShared(*(DXGADAPTERLISTLOCK **)this);
  }
  else if ( v1 == 2 )
  {
    DXGADAPTERLISTLOCK::ReleaseExclusive(*(DXGADAPTERLISTLOCK **)this);
  }
  *((_DWORD *)this + 2) = 0;
}
