/*
 * XREFs of ?_ArrangeByCommandId@CDefView@@AEAAXI@Z
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 * Callees:
 *     ?ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDefView::_ArrangeByCommandId(CDefView *this, int a2)
{
  unsigned int v2; // edi
  __int64 v4; // rcx
  int v5; // eax
  struct _tagpropertykey v6; // [rsp+30h] [rbp-28h] BYREF

  v2 = a2 - 31492;
  v4 = *((_QWORD *)this + 173);
  v5 = 31492;
  memset(&v6, 0, sizeof(v6));
  if ( (unsigned int)(a2 - 31492) > 0xFB )
  {
    v5 = 30211;
  }
  if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, struct _tagpropertykey *))(*(_QWORD *)v4 + 208LL))(
         v4,
         1LL,
         (unsigned int)(a2 - v5),
         &v6) >= 0 )
  {
    CDefView::ArrangeByColumn((CDefView *)((char *)this + 416), v2 > 0xFB, &v6);
  }
}
