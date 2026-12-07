/*
 * XREFs of BgkQueryBootGraphicsInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     BgQueryBootGraphicsInformation
 */

__int64 __fastcall BgkQueryBootGraphicsInformation(int a1, __int64 a2)
{
  if ( byte_140E661D9 )
  {
    return BgQueryBootGraphicsInformation(a1, a2);
  }
  else
  {
    return 3221225473LL;
  }
}
