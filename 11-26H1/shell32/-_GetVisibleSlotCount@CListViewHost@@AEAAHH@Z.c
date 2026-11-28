/*
 * XREFs of ?_GetVisibleSlotCount@CListViewHost@@AEAAHH@Z @ 0x180162BB0
 * Callers:
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x18016297C (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 *     _lambda_e4c425418bec8938a306ac74c26f35f5_::operator() @ 0x18048A444 (_lambda_e4c425418bec8938a306ac74c26f35f5_--operator().c)
 *     ?GetVisibleItemCount@CListViewHost@@UEAAJPEAI@Z @ 0x18048C230 (-GetVisibleItemCount@CListViewHost@@UEAAJPEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::_GetVisibleSlotCount(CListViewHost *this, int a2)
{
  __int64 *v2; // rax
  bool v4; // zf
  __int64 v5; // r8
  __int64 result; // rax
  unsigned int v7; // [rsp+20h] [rbp-18h] BYREF

  v2 = (__int64 *)*((_QWORD *)this + 114);
  v4 = *((_DWORD *)this + 259) == 4;
  v7 = 0;
  v5 = *v2;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64 *, unsigned int *))(v5 + 608))(v2, &v7);
    result = v7;
    if ( !v7 )
      goto LABEL_3;
  }
  else
  {
    if ( (*(int (__fastcall **)(__int64 *, unsigned int *))(v5 + 1112))(v2, &v7) < 0 )
    {
LABEL_3:
      result = 100LL;
      goto LABEL_4;
    }
    result = v7;
  }
LABEL_4:
  if ( !a2 && (int)result < 100 )
    return 100LL;
  return result;
}
