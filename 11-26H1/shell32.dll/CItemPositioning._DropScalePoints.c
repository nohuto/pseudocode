/*
 * XREFs of ?_DropScalePoints@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z
 * Callers:
 *     ?_PositionItemsWithPoints@CItemPositioning@@AEAAXW4DPIWP@1@@Z
 * Callees:
 *     ?_ScalePoints@CItemPositioning@@AEAAXPEAUtagPOINT@@U2@1@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CItemPositioning::_DropScalePoints(CItemPositioning *this, struct tagPOINT *a2)
{
  __int64 v3; // rcx
  struct tagPOINT v5; // [rsp+20h] [rbp-28h] BYREF
  struct tagPOINT v6; // [rsp+28h] [rbp-20h] BYREF

  v6 = 0LL;
  v3 = *(_QWORD *)this;
  v5 = 0LL;
  (*(void (__fastcall **)(__int64, struct tagPOINT *))(*(_QWORD *)v3 + 104LL))(v3, &v6);
  (*(void (__fastcall **)(_QWORD, struct tagPOINT *))(**(_QWORD **)this + 96LL))(*(_QWORD *)this, &v5);
  if ( v6 != v5 )
  {
    CItemPositioning::_ScalePoints(this, a2, v6, v5);
  }
}
