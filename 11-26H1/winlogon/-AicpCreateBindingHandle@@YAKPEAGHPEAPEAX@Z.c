/*
 * XREFs of ?AicpCreateBindingHandle@@YAKPEAGHPEAPEAX@Z @ 0x1400A9D98
 * Callers:
 *     ?AicGetElevatedToken@@YAJPEAXPEAPEAX@Z @ 0x1400A9ABC (-AicGetElevatedToken@@YAJPEAXPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall AicpCreateBindingHandle(unsigned __int16 *a1, unsigned __int16 *a2, void **a3)
{
  return AicpCreateBindingHandleEx(a1, a2, (int)a3, a3);
}
