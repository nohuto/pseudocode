/*
 * XREFs of IppDeleteFragmentGroup @ 0x1C016A4B0
 * Callers:
 *     Ipv4pReceiveFragment @ 0x1C00A7BE0 (Ipv4pReceiveFragment.c)
 *     IppReassemblyTimeout @ 0x1C00ABA70 (IppReassemblyTimeout.c)
 *     IppDeleteFromReassemblySet @ 0x1C016A544 (IppDeleteFromReassemblySet.c)
 * Callees:
 *     IPsecDestroyReassemblyContext @ 0x1C016FBD8 (IPsecDestroyReassemblyContext.c)
 */

void __fastcall IppDeleteFragmentGroup(_QWORD *a1)
{
  __int64 v1; // rdi
  __int64 v3; // rcx
  _QWORD *v4; // rcx

  v1 = a1[21];
  if ( v1 )
  {
    FwppvSwitchFreeVmSwitchNblInfo(a1[20], v1);
    *(_DWORD *)(v1 + 64) = 0;
    NetioFreeNetBufferList(a1[21], 0LL);
  }
  v3 = a1[20];
  if ( v3 )
    FwppDereferencevSwitchNblContext(v3);
  IPsecDestroyReassemblyContext(a1 + 18);
  while ( a1[17] )
  {
    v4 = (_QWORD *)a1[17];
    a1[17] = *v4;
    ExFreePoolWithTag(v4, 0);
  }
  ExFreePoolWithTag(a1, 0);
}
