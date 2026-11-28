/*
 * XREFs of IppDeleteReassembly @ 0x140007134
 * Callers:
 *     IppReassemblyNetBufferListsComplete @ 0x140006D00 (IppReassemblyNetBufferListsComplete.c)
 *     IppReassemblyTimeout @ 0x14001E934 (IppReassemblyTimeout.c)
 *     IppReassemblyInterfaceCleanup @ 0x1400CEDBC (IppReassemblyInterfaceCleanup.c)
 *     IppDeleteFromReassemblySet @ 0x14010DFE4 (IppDeleteFromReassemblySet.c)
 *     IppGroupFragments @ 0x140146E20 (IppGroupFragments.c)
 * Callees:
 *     IPsecDestroyReassemblyContext @ 0x1400071F0 (IPsecDestroyReassemblyContext.c)
 */

void __fastcall IppDeleteReassembly(_QWORD *P)
{
  _QWORD *v2; // rdi
  void *v3; // rcx
  _QWORD *v4; // rdi
  void *v5; // rcx
  void *v6; // rcx

  if ( P[26] )
  {
    WfpFreeReassemblyContext();
    P[26] = 0LL;
  }
  IPsecDestroyReassemblyContext(P + 24);
  v2 = (_QWORD *)P[12];
  while ( v2 )
  {
    v3 = v2;
    v2 = (_QWORD *)*v2;
    ExFreePoolWithTag(v3, 0);
  }
  v4 = (_QWORD *)P[14];
  while ( v4 )
  {
    v6 = v4;
    v4 = (_QWORD *)*v4;
    ExFreePoolWithTag(v6, 0);
  }
  v5 = (void *)P[16];
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  ExFreePoolWithTag(P, 0);
}
