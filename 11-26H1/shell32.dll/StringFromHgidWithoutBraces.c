/*
 * XREFs of ?StringFromHgidWithoutBraces@@YAJAEBU_GUID@@PEAPEAG@Z
 * Callers:
 *     ?GetPublicationIdentifier@@YAJAEBU_GUID@@PEBGPEAG_K@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z
 *     __report_rangecheckfailure
 *     __security_check_cookie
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
  result = SHStringFromGUIDW((__int64)a1, (__int64)&v7, 39LL);
  if ( (int)result >= 0 )
  {
    v6 = 0LL;
    result = StringCchLengthW(&v7, 0x27uLL, &v6);
    if ( (int)result >= 0 )
    {
      v5 = 2 * v6 - 2;
      if ( v5 >= 0x4E )
      {
        _report_rangecheckfailure();
      }
      *(WCHAR *)((char *)&v8[-1] + v5) = 0;
      return _AllocString<CTCoAllocPolicy>(v5, v4, v8, a2);
    }
  }
  return result;
}
