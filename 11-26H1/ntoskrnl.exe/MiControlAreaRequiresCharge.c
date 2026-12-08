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

__int64 __fastcall MiControlAreaRequiresCharge(__int64 a1)
{
  unsigned int v1; // edx
  __int64 v2; // r8
  int v3; // r9d
  ULONG_PTR *v4; // rdx

  if ( MiControlAreaExemptFromCrossPartitionCharges(a1) )
  {
    return 1LL;
  }
  v4 = v1 > 1
     ? &MiSystemPartition
     : (ULONG_PTR *)*((_QWORD *)qword_140E2EF88
                    + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink));
  if ( v4 == *((ULONG_PTR **)qword_140E2EF88 + (*(_DWORD *)(v2 + 60) & 0x3FF)) )
  {
    return 1LL;
  }
  if ( (*(_DWORD *)(v2 + 56) & 0x100) == 0 || ((v3 - 1) & 0xFFFFFFFD) == 0 )
  {
    return 2LL;
  }
  ++dword_140E2EF90;
  return 0LL;
}
