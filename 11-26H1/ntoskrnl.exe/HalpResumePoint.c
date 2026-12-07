/*
 * XREFs of HalpResumePoint
 * Callers:
 *     <none>
 * Callees:
 *     KasanHibernationResume
 */

__int64 __fastcall HalpResumePoint(ULONG_PTR a1)
{
  _UNKNOWN *retaddr; // [rsp+30h] [rbp+0h] BYREF

  KasanHibernationResume(a1, &retaddr);
  return 1LL;
}
