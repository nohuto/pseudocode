/*
 * XREFs of ?CreateSyncEventName@@YAJPEBG0PEAPEAG@Z @ 0x180382428
 * Callers:
 *     ?_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z @ 0x1803824CC (-_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012624 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x18005EF08 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

__int64 __fastcall CreateSyncEventName(const unsigned __int16 *a1, const unsigned __int16 *a2, unsigned __int16 **a3)
{
  __int64 result; // rax
  __int64 v5; // rdx
  unsigned __int16 v6; // ax
  unsigned __int16 *v7; // rcx
  unsigned __int16 v8[264]; // [rsp+30h] [rbp-228h] BYREF

  *a3 = 0LL;
  result = StringCchPrintfW(v8, 260LL, L"Local\\%s_%s", a2, a1);
  if ( (int)result >= 0 )
  {
    v6 = v8[0];
    v7 = v8;
    while ( v6 )
    {
      if ( v6 == 92 )
        *v7 = 47;
      v6 = *++v7;
    }
    return _AllocString<CTCoAllocPolicy>((__int64)v7, v5, (const WCHAR *)v8, a3);
  }
  return result;
}
