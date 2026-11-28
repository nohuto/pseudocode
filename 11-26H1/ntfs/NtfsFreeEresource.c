/*
 * XREFs of NtfsFreeEresource @ 0x1400247E0
 * Callers:
 *     TxfCreateTxfFcb @ 0x1401601E0 (TxfCreateTxfFcb.c)
 *     NtfsDeleteFcb @ 0x14017F4B0 (NtfsDeleteFcb.c)
 *     TxfDeleteTxfFcb @ 0x140257244 (TxfDeleteTxfFcb.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeEresource(struct _ERESOURCE *P)
{
  struct _ERESOURCE *v1; // rbx
  KIRQL v2; // al

  v1 = P;
  if ( dword_140099738 < (unsigned int)dword_14009973C )
  {
    ExReinitializeResourceLite(P);
    v2 = KeAcquireQueuedSpinLock(0xCuLL);
    if ( dword_140099738 < (unsigned int)dword_14009973C )
    {
      *((_QWORD *)qword_140099748 + (unsigned int)dword_140099738++) = v1;
      KeReleaseQueuedSpinLock(0xCuLL, v2);
      return;
    }
    KeReleaseQueuedSpinLock(0xCuLL, v2);
    P = v1;
  }
  ExDeleteResourceLite(P);
  ExFreePoolWithTag(v1, 0);
}
