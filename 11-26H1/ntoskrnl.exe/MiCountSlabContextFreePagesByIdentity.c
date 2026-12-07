/*
 * XREFs of MiCountSlabContextFreePagesByIdentity
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall MiCountSlabContextFreePagesByIdentity(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r10
  __int64 ***v5; // rcx
  __int64 **v6; // r8

  v3 = *(unsigned __int8 *)(a3 + 88);
  v5 = (__int64 ***)(16 * v3 + *(_QWORD *)(a2 + 88));
  v6 = *v5;
  while ( v6 != (__int64 **)v5 )
  {
    *(_QWORD *)(a3 + 8 * v3 + 96) += *((unsigned int *)v6 + 15);
    v6 = (__int64 **)*v6;
    v5 = (__int64 ***)(16 * v3 + *(_QWORD *)(a2 + 88));
  }
  return 0LL;
}
