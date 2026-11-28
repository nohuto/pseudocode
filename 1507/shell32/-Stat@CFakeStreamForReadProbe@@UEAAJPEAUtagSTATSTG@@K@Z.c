/*
 * XREFs of ?Stat@CFakeStreamForReadProbe@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x180171810
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CFakeStreamForReadProbe::Stat(CFakeStreamForReadProbe *this, struct tagSTATSTG *a2)
{
  __int64 result; // rax

  memset_0(a2, 0, sizeof(struct tagSTATSTG));
  result = 0LL;
  a2->cbSize.QuadPart = 102400LL;
  a2->grfMode = 34;
  return result;
}
