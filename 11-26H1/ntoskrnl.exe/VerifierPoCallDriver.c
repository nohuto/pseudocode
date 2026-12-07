/*
 * XREFs of VerifierPoCallDriver
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IofCallDriverSpecifyReturn
 */

__int64 __fastcall VerifierPoCallDriver(__int64 *a1, IRP *a2)
{
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( pXdvPoCallDriver )
  {
    return guard_dispatch_icall_no_overrides((__int64)a1, a2, retaddr, IofCallDriverSpecifyReturn);
  }
  else
  {
    return IofCallDriverSpecifyReturn(a1, a2, (__int64)retaddr);
  }
}
