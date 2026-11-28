/*
 * XREFs of ?_DropScalePoints@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z @ 0x180486E08
 * Callers:
 *     ?_PositionItemsWithPoints@CItemPositioning@@AEAAXW4DPIWP@1@@Z @ 0x1801C5578 (-_PositionItemsWithPoints@CItemPositioning@@AEAAXW4DPIWP@1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_ScalePoints@CItemPositioning@@AEAAXPEAUtagPOINT@@U2@1@Z @ 0x180487878 (-_ScalePoints@CItemPositioning@@AEAAXPEAUtagPOINT@@U2@1@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
    CItemPositioning::_ScalePoints(this, a2, v6, v5);
}
