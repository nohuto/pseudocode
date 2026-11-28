/*
 * XREFs of ?GetIAccessiblePair@CAccessibleExWrapperBase@@UEAAJPEAPEAUIAccessible@@PEAJ@Z @ 0x180312820
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAccessibleExWrapperBase::GetIAccessiblePair(
        CAccessibleExWrapperBase *this,
        struct IAccessible **a2,
        int *a3)
{
  struct IAccessible *v3; // rcx
  __int64 result; // rax

  v3 = (struct IAccessible *)((char *)this - 64);
  *a2 = v3;
  ((void (__fastcall *)(struct IAccessible *))v3->lpVtbl->AddRef)(v3);
  result = 0LL;
  *a3 = 0;
  return result;
}
