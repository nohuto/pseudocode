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

__int64 __fastcall MiGetAweInfoPartition(_KPROCESS *a1)
{
  unsigned __int64 DirectoryTableBase; // rax

  DirectoryTableBase = a1->DirectoryTableBase;
  if ( DirectoryTableBase )
  {
    return *((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(DirectoryTableBase + 60) & 0x3FF));
  }
  else
  {
    return *((_QWORD *)qword_140E2EF88 + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink));
  }
}
