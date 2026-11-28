/*
 * XREFs of ?Skip@CConnectionPointEnum@@UEAAJK@Z @ 0x180540270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CConnectionPointEnum::Skip(CConnectionPointEnum *this, unsigned int a2)
{
  return CConnectionPointEnum::Next(this, a2, 0LL, 0LL);
}
