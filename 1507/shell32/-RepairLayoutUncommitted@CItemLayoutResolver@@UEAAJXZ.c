/*
 * XREFs of ?RepairLayoutUncommitted@CItemLayoutResolver@@UEAAJXZ @ 0x1805C8170
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1805A8930 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_StartBatchingItemBoundsChangeUpdates@CItemLayoutResolver@@AEAAJXZ @ 0x1805C8D64 (-_StartBatchingItemBoundsChangeUpdates@CItemLayoutResolver@@AEAAJXZ.c)
 *     ?_StopBatchingItemBoundsChangeUpdatesAndNotify@CItemLayoutResolver@@AEAAJXZ @ 0x1805C8DB4 (-_StopBatchingItemBoundsChangeUpdatesAndNotify@CItemLayoutResolver@@AEAAJXZ.c)
 */

__int64 __fastcall CItemLayoutResolver::RepairLayoutUncommitted(CItemLayoutResolver *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  CItemLayoutResolver::_StartBatchingItemBoundsChangeUpdates(this);
  v2 = (*(__int64 (__fastcall **)(CItemLayoutResolver *))(*(_QWORD *)this + 336LL))(this);
  v3 = v2;
  if ( v2 >= 0 )
  {
    CItemLayoutResolver::_StopBatchingItemBoundsChangeUpdatesAndNotify(this);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      337LL,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\itemlayoutresolver.cpp",
      (const char *)(unsigned int)v2);
    v4 = CItemLayoutResolver::_StopBatchingItemBoundsChangeUpdatesAndNotify(this);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        334LL,
        (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\itemlayoutresolver.cpp",
        (const char *)(unsigned int)v4);
  }
  return v3;
}
