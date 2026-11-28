/*
 * XREFs of ?StringFromHgidWithoutBraces@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1803E527C
 * Callers:
 *     ?GetPublicationIdentifier@@YAJAEBU_GUID@@PEBGPEAG_K@Z @ 0x1803E3D44 (-GetPublicationIdentifier@@YAJAEBU_GUID@@PEBGPEAG_K@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800B2C20 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1802AA970 (__report_rangecheckfailure.c)
 */

__int64 __fastcall StringFromHgidWithoutBraces(const struct _GUID *a1, unsigned __int16 **a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // [rsp+20h] [rbp-78h] BYREF
  unsigned __int16 v7; // [rsp+30h] [rbp-68h] BYREF
  WCHAR v8[39]; // [rsp+32h] [rbp-66h] BYREF

  *a2 = 0LL;
  result = SHStringFromGUIDW(a1, &v7, 39LL);
  if ( (int)result >= 0 )
  {
    v6 = 0LL;
    result = StringCchLengthW(&v7, 0x27uLL, &v6);
    if ( (int)result >= 0 )
    {
      v5 = 2 * v6 - 2;
      if ( v5 >= 0x4E )
        _report_rangecheckfailure();
      *(WCHAR *)((char *)&v8[-1] + v5) = 0;
      return _AllocString<CTCoAllocPolicy>(v5, v4, v8, a2);
    }
  }
  return result;
}
