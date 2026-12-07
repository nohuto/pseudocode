/*
 * XREFs of MiGetAweInfoPartition
 * Callers:
 *     MiAllocateFastAwePages
 *     MiAllocateUserPhysicalPagesAddMdl
 *     MiAllocateUserPhysicalPagesMdl
 *     MiAllocateUserPhysicalPagesPrepare
 *     MiCreateAweInfoBitMap
 *     MiCreateUserPhysicalView
 *     MiDeleteAweInfoPages
 *     MiFreePhysicalPageChain
 *     MiGetAweVadPartition
 *     NtFreeUserPhysicalPages
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetAweInfoPartition(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 40);
  if ( v1 )
  {
    return *((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(v1 + 60) & 0x3FF));
  }
  else
  {
    return *((_QWORD *)qword_140E2EF88 + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink));
  }
}
