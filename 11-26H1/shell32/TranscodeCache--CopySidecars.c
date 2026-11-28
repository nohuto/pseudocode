/*
 * XREFs of TranscodeCache::CopySidecars @ 0x180514AB8
 * Callers:
 *     TranscodeCache::RestoreHDRSidecarsForKey @ 0x180231FA8 (TranscodeCache--RestoreHDRSidecarsForKey.c)
 *     ?PopulateHDRSidecars@TranscodeCache@@YAXPEBG0@Z @ 0x180514C94 (-PopulateHDRSidecars@TranscodeCache@@YAXPEBG0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     TranscodeCache::EnumMatching__lambda_99c57be34c25fdf58a78ee26a509c597___ @ 0x18051303C (TranscodeCache--EnumMatching__lambda_99c57be34c25fdf58a78ee26a509c597___.c)
 */

__int64 __fastcall TranscodeCache::CopySidecars(const WCHAR *a1, __int64 a2, __int64 a3)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v5; // [rsp+38h] [rbp-20h] BYREF
  __int64 v6; // [rsp+68h] [rbp+10h] BYREF
  __int64 v7; // [rsp+70h] [rbp+18h] BYREF

  v7 = a3;
  v6 = a2;
  v5 = 0;
  v4[0] = &v6;
  v4[1] = &v7;
  v4[2] = &v5;
  TranscodeCache::EnumMatching__lambda_99c57be34c25fdf58a78ee26a509c597___(a1, (__int64)v4);
  return v5;
}
