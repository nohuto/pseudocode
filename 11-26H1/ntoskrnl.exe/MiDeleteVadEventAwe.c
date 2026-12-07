/*
 * XREFs of MiDeleteVadEventAwe
 * Callers:
 *     <none>
 * Callees:
 *     MiDereferenceControlArea
 *     MiGetProcessPartition
 *     MiReturnResident
 */

void __fastcall MiDeleteVadEventAwe(__int64 a1)
{
  __int64 v1; // r11
  __int64 ProcessPartition; // rax
  unsigned __int64 v3; // r8

  v1 = *(_QWORD *)(a1 + 72);
  if ( *(_QWORD *)(a1 + 88) )
  {
    ProcessPartition = MiGetProcessPartition((__int64)KeGetCurrentThread()->ApcState.Process);
    MiReturnResident(ProcessPartition, v3);
  }
  if ( (*(_DWORD *)(v1 + 8) & 1) == 0 )
  {
    MiDereferenceControlArea(*(_QWORD *)(v1 + 40));
  }
}
