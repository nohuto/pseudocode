/*
 * XREFs of IppDeleteFragmentGroup @ 0x14010E014
 * Callers:
 *     IppReassemblyTimeout @ 0x14001E934 (IppReassemblyTimeout.c)
 *     IppDeleteFromReassemblySet @ 0x14010DFE4 (IppDeleteFromReassemblySet.c)
 *     IppGroupFragments @ 0x140146E20 (IppGroupFragments.c)
 * Callees:
 *     IPsecDestroyReassemblyContext @ 0x1400071F0 (IPsecDestroyReassemblyContext.c)
 */

void __fastcall IppDeleteFragmentGroup(PVOID P)
{
  __int64 v1; // rdi
  _QWORD *v3; // rdi
  void *v4; // rbp
  _QWORD *v5; // rsi
  __int64 v6; // rdx
  _QWORD *v7; // rdi
  void *v8; // rcx

  v1 = *((_QWORD *)P + 24);
  if ( v1 )
  {
    FwppvSwitchFreeVmSwitchNblInfo(*((_QWORD *)P + 23), v1);
    *(_QWORD *)(v1 + 64) = 0LL;
    NetioFreeNetBufferList(*((_QWORD *)P + 24), 0LL);
  }
  if ( *((_QWORD *)P + 23) )
    FwppDereferencevSwitchNblContext();
  IPsecDestroyReassemblyContext((void **)P + 22);
  v3 = (_QWORD *)*((_QWORD *)P + 12);
  while ( v3 )
  {
    v4 = v3;
    v5 = v3;
    v3 = (_QWORD *)*v3;
    if ( *((_DWORD *)P + 42) == 1 && v5[2] )
    {
      LOBYTE(v6) = KeGetCurrentIrql() == 2;
      NetioDereferenceNetBufferList(v5[2], v6);
    }
    ExFreePoolWithTag(v4, 0);
  }
  v7 = (_QWORD *)*((_QWORD *)P + 14);
  while ( v7 )
  {
    v8 = v7;
    v7 = (_QWORD *)*v7;
    ExFreePoolWithTag(v8, 0);
  }
  ExFreePoolWithTag(P, 0);
}
