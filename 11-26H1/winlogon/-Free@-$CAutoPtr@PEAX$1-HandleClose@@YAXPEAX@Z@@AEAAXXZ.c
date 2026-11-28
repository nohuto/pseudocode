/*
 * XREFs of ?Free@?$CAutoPtr@PEAX$1?HandleClose@@YAXPEAX@Z@@AEAAXXZ @ 0x14004586C
 * Callers:
 *     CheckAdminMembershipFromLUAToken @ 0x14009BA18 (CheckAdminMembershipFromLUAToken.c)
 *     GetLockoutUserInfoFromAuthInfoActual @ 0x14009C9A4 (GetLockoutUserInfoFromAuthInfoActual.c)
 *     IsUserAdminFromLUAToken @ 0x14009D0E4 (IsUserAdminFromLUAToken.c)
 * Callees:
 *     ?HandleClose@@YAXPEAX@Z @ 0x140052F94 (-HandleClose@@YAXPEAX@Z.c)
 */

void __fastcall CAutoPtr<void *,&void HandleClose(void *)>::Free(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    HandleClose(v2);
    *a1 = 0LL;
  }
}
