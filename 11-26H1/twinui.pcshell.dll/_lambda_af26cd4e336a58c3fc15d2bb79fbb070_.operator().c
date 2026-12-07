/*
 * XREFs of _lambda_af26cd4e336a58c3fc15d2bb79fbb070_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_af26cd4e336a58c3fc15d2bb79fbb070__&_::Run
 * Callees:
 *     ?ApplySizeConstraints@JointResize@@AEAAXXZ
 *     ?CalculatePointFromRect@JointResize@@AEAA?AUtagPOINT@@UtagRECT@@@Z
 *     ?DestroyGhostDivider@JointResize@@AEAAXXZ
 *     ?UpdateSizeConstraints@SecondaryViewInfo@JointResize@@QEAAXPEAUIImmersiveMonitor@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_af26cd4e336a58c3fc15d2bb79fbb070_::operator()(JointResize **a1)
{
  JointResize *v2; // rcx
  JointResize::SecondaryViewInfo *v4; // rsi
  JointResize::SecondaryViewInfo *i; // rdi
  LONG v6[6]; // [rsp+20h] [rbp-18h] BYREF
  struct tagRECT v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a1;
  if ( !*((_BYTE *)v2 + 280) )
  {
    return 2147947423LL;
  }
  *(_OWORD *)v6 = *((_OWORD *)a1 + 1);
  *((_QWORD *)*a1 + 39) = **(_QWORD **)&JointResize::CalculatePointFromRect(v2, &v7, v6);
  JointResize::DestroyGhostDivider(*a1);
  v4 = (JointResize::SecondaryViewInfo *)*((_QWORD *)*a1 + 28);
  for ( i = (JointResize::SecondaryViewInfo *)*((_QWORD *)*a1 + 27);
        i != v4;
        i = (JointResize::SecondaryViewInfo *)((char *)i + 96) )
  {
    JointResize::SecondaryViewInfo::UpdateSizeConstraints(i, *((struct IImmersiveMonitor **)*a1 + 25));
  }
  JointResize::ApplySizeConstraints(*a1);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)*a1 + 31) + 24LL))(*((_QWORD *)*a1 + 31));
  return 0LL;
}
