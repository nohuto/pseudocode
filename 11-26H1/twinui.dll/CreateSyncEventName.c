/*
 * XREFs of ?CreateSyncEventName@@YAJPEBG0PEAPEAG@Z
 * Callers:
 *     ?_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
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
      {
        *v7 = 47;
      }
      v6 = *++v7;
    }
    return _AllocString<CTCoAllocPolicy>((__int64)v7, v5, v8, (HSTRING_HEADER *)a3);
  }
  return result;
}
