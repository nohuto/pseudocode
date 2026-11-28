/*
 * XREFs of Controller_CsqReleaseAbortPipeIrpLock @ 0x140012F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Controller_CsqReleaseAbortPipeIrpLock(PIO_CSQ Csq, KIRQL Irql)
{
  KeReleaseSpinLock((PKSPIN_LOCK)&Csq[1].Type, Irql);
}
