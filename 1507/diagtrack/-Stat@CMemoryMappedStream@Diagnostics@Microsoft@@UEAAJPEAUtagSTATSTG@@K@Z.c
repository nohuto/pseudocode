/*
 * XREFs of ?Stat@CMemoryMappedStream@Diagnostics@Microsoft@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x1800D5540
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CMemoryMappedStream::Stat(
        Microsoft::Diagnostics::CMemoryMappedStream *this,
        struct tagSTATSTG *a2)
{
  memset_0(a2, 0, sizeof(struct tagSTATSTG));
  return 2147500033LL;
}
