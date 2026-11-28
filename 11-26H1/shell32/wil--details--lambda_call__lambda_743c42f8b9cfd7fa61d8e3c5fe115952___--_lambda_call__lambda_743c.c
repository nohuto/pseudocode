/*
 * XREFs of wil::details::lambda_call__lambda_743c42f8b9cfd7fa61d8e3c5fe115952___::_lambda_call__lambda_743c42f8b9cfd7fa61d8e3c5fe115952___ @ 0x180505614
 * Callers:
 *     _CDesktopWallpaper::SetSpotlightCollection_::_1_::dtor$2 @ 0x1805D22AC (_CDesktopWallpaper--SetSpotlightCollection_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::lambda_call__lambda_743c42f8b9cfd7fa61d8e3c5fe115952___::_lambda_call__lambda_743c42f8b9cfd7fa61d8e3c5fe115952___(
        _BYTE *a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1[8] )
  {
    a1[8] = 0;
    return (unsigned int)_InterlockedExchange((volatile __int32 *)(*(_QWORD *)a1 + 752LL), 0);
  }
  return result;
}
