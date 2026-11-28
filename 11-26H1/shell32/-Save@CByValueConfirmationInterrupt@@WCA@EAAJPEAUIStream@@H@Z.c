/*
 * XREFs of ?Save@CByValueConfirmationInterrupt@@WCA@EAAJPEAUIStream@@H@Z @ 0x180384B60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CByValueConfirmationInterrupt::Save(__int64 a1, struct IStream *a2, int a3)
{
  return CByValueConfirmationInterrupt::Save((LPCITEMIDLIST *)(a1 - 32), a2, a3);
}
