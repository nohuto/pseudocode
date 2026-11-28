/*
 * XREFs of ?UIActivateDBC@CMenuSite@@UEAAJK@Z @ 0x18055E910
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuSite::UIActivateDBC(CMenuSite *this, int a2)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *((_QWORD *)this + 10);
  result = 0LL;
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64, bool))(*(_QWORD *)v2 + 40LL))(v2, a2 != 0);
  return result;
}
