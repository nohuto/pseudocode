/*
 * XREFs of IppDeleteReassembly
 * Callers:
 *     IppDeleteFromReassemblySet
 *     IppGroupFragments
 *     IppReassemblyInterfaceCleanup
 *     IppReassemblyNetBufferListsComplete
 *     IppReassemblyTimeout
 * Callees:
 *     IPsecDestroyReassemblyContext
 */

void __fastcall IppDeleteReassembly(_QWORD *P)
{
  __int64 v2; // rcx
  _QWORD *v3; // rdi
  void *v4; // rcx
  _QWORD *v5; // rdi
  void *v6; // rcx
  void *v7; // rcx

  v2 = P[26];
  if ( v2 )
  {
    WfpFreeReassemblyContext(v2);
    P[26] = 0LL;
  }
  IPsecDestroyReassemblyContext((_QWORD **)P + 24);
  v3 = (_QWORD *)P[12];
  while ( v3 )
  {
    v4 = v3;
    v3 = (_QWORD *)*v3;
    ExFreePoolWithTag(v4, 0);
  }
  v5 = (_QWORD *)P[14];
  while ( v5 )
  {
    v7 = v5;
    v5 = (_QWORD *)*v5;
    ExFreePoolWithTag(v7, 0);
  }
  v6 = (void *)P[16];
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  ExFreePoolWithTag(P, 0);
}
