/*
 * XREFs of MiControlAreaRequiresCharge
 * Callers:
 *     MiCreatePrototypePtes
 *     MiDeleteVad
 *     MiInitializeImageVad
 *     MiReferenceControlArea
 *     MiUpControlAreaRefs
 *     MmLoadSystemImageEx
 * Callees:
 *     MiControlAreaExemptFromCrossPartitionCharges
 */

__int64 __fastcall MiControlAreaRequiresCharge(__int64 a1, __int64 a2)
{
  unsigned int v2; // edx
  __int64 v3; // r8
  int v4; // r9d
  ULONG_PTR *v5; // rdx

  if ( MiControlAreaExemptFromCrossPartitionCharges(a1, a2, a1, (unsigned int)a2) )
  {
    return 1LL;
  }
  v5 = v2 > 1
     ? &MiSystemPartition
     : (ULONG_PTR *)*((_QWORD *)qword_140E2EF88
                    + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink));
  if ( v5 == *((ULONG_PTR **)qword_140E2EF88 + (*(_DWORD *)(v3 + 60) & 0x3FF)) )
  {
    return 1LL;
  }
  if ( (*(_DWORD *)(v3 + 56) & 0x100) == 0 || ((v4 - 1) & 0xFFFFFFFD) == 0 )
  {
    return 2LL;
  }
  ++dword_140E2EF90;
  return 0LL;
}
