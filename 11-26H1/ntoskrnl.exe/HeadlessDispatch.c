/*
 * XREFs of HeadlessDispatch
 * Callers:
 *     BgkDisplayStringEx
 *     BvgaDisplayString
 *     BvgaSetTextColor
 *     BvgaSolidColorFill
 *     EtwpInitializeActivityIdSeed
 *     KiBugCheckDebugBreak
 *     KiDisplayBlueScreen
 *     KiHeadlessDisplayString
 * Callees:
 *     HdlspDispatch
 *     memset_0
 */

__int64 __fastcall HeadlessDispatch(unsigned int a1, __int64 a2, unsigned __int64 a3, void *a4, size_t *a5)
{
  int v6; // eax

  if ( HeadlessGlobals && HeadlessGlobals[1] )
  {
    return HdlspDispatch(a1, a2, a3, (__int64)a4, a5);
  }
  if ( a1 == 1 || a1 == 21 )
  {
    return 3221225473LL;
  }
  if ( a1 > 0x10 )
  {
    return 0LL;
  }
  v6 = 79876;
  if ( !_bittest(&v6, a1) )
  {
    return 0LL;
  }
  if ( a4 && a5 )
  {
    memset_0(a4, 0, *a5);
    return 0LL;
  }
  return 3221225485LL;
}
