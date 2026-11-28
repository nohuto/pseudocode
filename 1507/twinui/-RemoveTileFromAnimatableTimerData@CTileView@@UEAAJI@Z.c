/*
 * XREFs of ?RemoveTileFromAnimatableTimerData@CTileView@@UEAAJI@Z @ 0x1802D16A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Remove@?$CSet@I@@QEAAJAEBI@Z @ 0x1802B5CD4 (-Remove@-$CSet@I@@QEAAJAEBI@Z.c)
 */

__int64 __fastcall CTileView::RemoveTileFromAnimatableTimerData(CTileView *this, int a2)
{
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  CSet<unsigned int>::Remove((_QWORD *)this + 101, (__int64)&v4);
  CSet<unsigned int>::Remove((_QWORD *)this + 102, (__int64)&v4);
  return 0LL;
}
