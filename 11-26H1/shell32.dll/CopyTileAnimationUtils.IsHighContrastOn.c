/*
 * XREFs of ?IsHighContrastOn@CopyTileAnimationUtils@@YAJPEA_N@Z
 * Callers:
 *     ?CanDisplayWin8CopyDialog@CopyTileAnimationUtils@@YAJPEA_N@Z
 * Callees:
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

signed int __fastcall CopyTileAnimationUtils::IsHighContrastOn(CopyTileAnimationUtils *this, bool *a2)
{
  signed int result; // eax
  __int128 pvParam; // [rsp+20h] [rbp-28h] BYREF

  pvParam = 0LL;
  LODWORD(pvParam) = 16;
  if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) )
  {
    result = 0;
  }
  else
  {
    result = ResultFromKnownLastError();
    if ( result < 0 )
    {
      return result;
    }
  }
  *(_BYTE *)this = BYTE4(pvParam) & 1;
  return result;
}
