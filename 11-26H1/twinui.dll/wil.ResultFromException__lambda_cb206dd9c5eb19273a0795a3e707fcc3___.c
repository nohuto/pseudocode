/*
 * XREFs of wil::ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___
 * Callers:
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z
 * Callees:
 *     ?push_back@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@QEAAXAEBUCRect@Geometry@@@Z
 */

__int64 __fastcall wil::ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___(__int64 *a1)
{
  __int128 *v1; // rdx
  __int64 v2; // rcx
  wil *v3; // rcx
  __int64 result; // rax

  v1 = (__int128 *)a1[1];
  v2 = *a1;
  try
  {
    std::vector<Geometry::CRect>::push_back(v2, v1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v3);
  }
  return result;
}
