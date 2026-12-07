/*
 * XREFs of PsImpersonateContainerOfThread
 * Callers:
 *     NtAlpcImpersonateClientContainerOfPort
 * Callees:
 *     PspUpdateContainerImpersonation
 */

__int64 __fastcall PsImpersonateContainerOfThread(_QWORD *Object)
{
  return PspUpdateContainerImpersonation((ULONG_PTR)KeGetCurrentThread(), Object);
}
