/*
 * XREFs of MiReleasePageFileSectionInfo
 * Callers:
 *     MiGetPageFileSectionForReservation
 * Callees:
 *     MiDecrementModifiedWriteCount
 *     MiReleaseControlAreaWaiters
 *     MiUnlockProtoPoolPage
 */

void __fastcall MiReleasePageFileSectionInfo(__int64 a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    MiUnlockProtoPoolPage(v2, *(_BYTE *)(a1 + 32));
  }
  v3 = MiDecrementModifiedWriteCount(*(_QWORD *)a1, 0);
  if ( v3 )
  {
    MiReleaseControlAreaWaiters(v3);
  }
}
