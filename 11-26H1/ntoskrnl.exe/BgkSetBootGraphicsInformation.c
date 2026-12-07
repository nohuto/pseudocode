/*
 * XREFs of BgkSetBootGraphicsInformation
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     BgSetBootGraphicsInformation
 */

__int64 __fastcall BgkSetBootGraphicsInformation(__int64 a1, __int64 a2)
{
  if ( byte_140E661D9 )
  {
    return BgSetBootGraphicsInformation(a1, a2);
  }
  else
  {
    return 3221225473LL;
  }
}
