/*
 * XREFs of NtfsFreeEresource @ 0x1C0001420
 * Callers:
 *     NtfsDeleteFcb @ 0x1C00A57E0 (NtfsDeleteFcb.c)
 *     TxfCreateTxfFcb @ 0x1C00A63F8 (TxfCreateTxfFcb.c)
 *     TxfDeleteTxfFcb @ 0x1C01AECBC (TxfDeleteTxfFcb.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeEresource(struct _ERESOURCE *P)
{
  struct _ERESOURCE *v1; // rbx
  KIRQL v2; // al

  v1 = P;
  if ( dword_1C0070DF8 < (unsigned int)dword_1C0070DFC )
  {
    ExReinitializeResourceLite(P);
    v2 = KeAcquireQueuedSpinLock(0xCuLL);
    if ( dword_1C0070DF8 < (unsigned int)dword_1C0070DFC )
    {
      *((_QWORD *)qword_1C0070E08 + (unsigned int)dword_1C0070DF8++) = v1;
      KeReleaseQueuedSpinLock(0xCuLL, v2);
      return;
    }
    KeReleaseQueuedSpinLock(0xCuLL, v2);
    P = v1;
  }
  ExDeleteResourceLite(P);
  ExFreePoolWithTag(v1, 0);
}
