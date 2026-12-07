/*
 * XREFs of ?GetPsmKeyFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z
 * Callers:
 *     ?GetPsmKeyFromProcessHandle@CallerIdentity@@YAJPEAXPEAPEAG@Z
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 *     ?ResultFromWin32FromStatus@@YAJJ@Z
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z
 *     __security_check_cookie
 */

__int64 __fastcall CallerIdentity::GetPsmKeyFromProcessToken(CallerIdentity *this, char **a2, unsigned __int16 **a3)
{
  NTSTATUS KeyFromToken; // eax
  __int64 v5; // rcx
  int v6; // edi
  unsigned __int64 v7; // rbx
  __int64 v9; // [rsp+20h] [rbp-228h]
  int v10[4]; // [rsp+40h] [rbp-208h] BYREF
  unsigned __int16 v11[232]; // [rsp+50h] [rbp-1F8h] BYREF

  v10[0] = 464;
  *a2 = 0LL;
  KeyFromToken = PsmGetKeyFromToken((__int64)this, (__int64)v11, (__int64)v10, 0LL, v9);
  v6 = ResultFromWin32FromStatus(KeyFromToken);
  if ( v6 >= 0 )
  {
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( v11[v7] );
    *a2 = 0LL;
    if ( v7 + 1 < v7 )
    {
      return (unsigned int)-2147024362;
    }
    else
    {
      v6 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v5, 0LL, v7 + 1, a2);
      if ( v6 >= 0 )
      {
        StringCchCopyNExW(*a2, v7 + 1, v11, v7);
      }
    }
  }
  return (unsigned int)v6;
}
