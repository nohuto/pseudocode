/*
 * XREFs of ?CancelSwipe@CEdgeInvoker@@UEAAJXZ @ 0x180380E90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEdgeInvoker::CancelSwipe(CEdgeInvoker *this)
{
  char *v1; // rcx

  v1 = (char *)this - 40;
  if ( v1[80] )
    (*(void (__fastcall **)(char *, _QWORD, _QWORD, __int64))(*(_QWORD *)v1 + 56LL))(v1, 0LL, 0LL, 4LL);
  return 0LL;
}
