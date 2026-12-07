/*
 * XREFs of CompatCachepLookupCdb
 * Callers:
 *     LdrpCheckComponentOnDemandEtwEvent
 *     LdrpCheckModule
 *     LdrpLogDeprecatedDllEtwEvent
 *     LdrpSnapModule
 * Callees:
 *     memset$thunk$772440563353939046
 *     NtApphelpCacheControl
 *     wcslen
 *     wcsrchr
 */

_BOOL8 __fastcall CompatCachepLookupCdb(wchar_t *Str, int a2)
{
  wchar_t *v4; // rax
  const wchar_t *v5; // rax
  size_t v6; // rax
  _BYTE ServiceContext[248]; // [rsp+20h] [rbp-198h] BYREF
  __int64 v9; // [rsp+118h] [rbp-A0h]
  const wchar_t *v10; // [rsp+120h] [rbp-98h]
  int *v11; // [rsp+198h] [rbp-20h]
  int v12; // [rsp+1A0h] [rbp-18h]
  int v13; // [rsp+1D0h] [rbp+18h] BYREF

  memset_thunk_772440563353939046(ServiceContext, 0, 0x188uLL);
  v13 = 0;
  v4 = wcsrchr(Str, 0x5Cu);
  if ( v4 )
  {
    v5 = v4 + 1;
  }
  else
  {
    v5 = Str;
  }
  v9 = 0LL;
  v10 = v5;
  if ( v5 )
  {
    v6 = wcslen(v5);
    if ( v6 > 0x7FFE )
    {
      return 0LL;
    }
    LOWORD(v9) = 2 * v6;
    WORD1(v9) = 2 * v6 + 2;
  }
  v12 = 4;
  v11 = &v13;
  return NtApphelpCacheControl(ApphelpCacheServiceLookupCdb, ServiceContext) >= 0 && (a2 & v13) != 0;
}
