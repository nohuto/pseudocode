/*
 * XREFs of ??1?$CAutoArrayMemPtr@UtagPOINTER_INFO@@@@QEAA@XZ @ 0x1804EAB48
 * Callers:
 *     _TouchpadGestureHandler::_AreAllPointersInContact_::_1_::dtor$0 @ 0x1804EAD84 (_TouchpadGestureHandler--_AreAllPointersInContact_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoArrayMemPtr<tagPOINTER_INFO>::~CAutoArrayMemPtr<tagPOINTER_INFO>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  operator delete[](v2);
}
