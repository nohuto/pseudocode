/*
 * XREFs of ?_IsAutoArrange@CDefView@@AEAAHXZ @ 0x18003FFEC
 * Callers:
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x18003F580 (-_IsInsertMarkView@CDefView@@AEAAHXZ.c)
 *     ?IsViewSorted@CDefView@@UEAAHXZ @ 0x18003FFA0 (-IsViewSorted@CDefView@@UEAAHXZ.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x180041F44 (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ @ 0x1801CD6C8 (-_SameViewMoveIcons@CDefView@@AEAAXXZ.c)
 *     ?_GetInsertPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z @ 0x1801CD984 (-_GetInsertPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z.c)
 *     ?GetAutoArrange@CDefView@@UEAAJXZ @ 0x1801D7CB0 (-GetAutoArrange@CDefView@@UEAAJXZ.c)
 *     ?_CanPositionByAnchor@CDefView@@AEAAHXZ @ 0x180347778 (-_CanPositionByAnchor@CDefView@@AEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_IsAutoArrange(CDefView *this)
{
  __int64 v1; // rcx
  char v2; // al
  int v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 173);
  v2 = 0;
  v4 = 0;
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v1 + 64LL))(v1, &v4);
    v2 = v4;
  }
  return v2 & 1;
}
