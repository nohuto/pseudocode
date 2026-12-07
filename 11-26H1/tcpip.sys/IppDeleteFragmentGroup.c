/*
 * XREFs of IppDeleteFragmentGroup
 * Callers:
 *     IppDeleteFromReassemblySet
 *     IppGroupFragments
 *     IppReassemblyTimeout
 * Callees:
 *     IPsecDestroyReassemblyContext
 */

void __fastcall IppDeleteFragmentGroup(_QWORD *P)
{
  __int64 v1; // rdi
  __int64 v3; // rcx
  _QWORD *v4; // rdi
  void *v5; // rbp
  _QWORD *v6; // rsi
  __int64 v7; // rdx
  _QWORD *v8; // rdi
  void *v9; // rcx

  v1 = P[24];
  if ( v1 )
  {
    FwppvSwitchFreeVmSwitchNblInfo(P[23], v1);
    *(_QWORD *)(v1 + 64) = 0LL;
    NetioFreeNetBufferList(P[24], 0LL);
  }
  v3 = P[23];
  if ( v3 )
  {
    FwppDereferencevSwitchNblContext(v3);
  }
  IPsecDestroyReassemblyContext((_QWORD **)P + 22);
  v4 = (_QWORD *)P[12];
  while ( v4 )
  {
    v5 = v4;
    v6 = v4;
    v4 = (_QWORD *)*v4;
    if ( *((_DWORD *)P + 42) == 1 && v6[2] )
    {
      LOBYTE(v7) = KeGetCurrentIrql() == 2;
      NetioDereferenceNetBufferList(v6[2], v7);
    }
    ExFreePoolWithTag(v5, 0);
  }
  v8 = (_QWORD *)P[14];
  while ( v8 )
  {
    v9 = v8;
    v8 = (_QWORD *)*v8;
    ExFreePoolWithTag(v9, 0);
  }
  ExFreePoolWithTag(P, 0);
}
