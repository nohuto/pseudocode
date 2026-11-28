/*
 * XREFs of ?IsModified@CPropertyControlBase@@UEAAJPEAH@Z @ 0x1804C9D50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPropertyControlBase::IsModified(CPropertyControlBase *this, int *a2)
{
  *a2 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 8) + 224LL))((char *)this - 64);
  return 0LL;
}
