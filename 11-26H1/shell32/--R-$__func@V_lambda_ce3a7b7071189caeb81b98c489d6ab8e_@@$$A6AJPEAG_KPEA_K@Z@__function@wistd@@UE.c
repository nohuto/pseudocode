/*
 * XREFs of ??R?$__func@V_lambda_ce3a7b7071189caeb81b98c489d6ab8e_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z @ 0x18030F450
 * Callers:
 *     <none>
 * Callees:
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180224B54 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 */

signed int __fastcall wistd::__function::__func<_lambda_ce3a7b7071189caeb81b98c489d6ab8e_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
        __int64 a1,
        WCHAR **a2,
        unsigned __int64 *a3,
        unsigned __int64 **a4)
{
  unsigned __int64 *v4; // rsi
  unsigned __int64 v6; // rbp
  WCHAR *v7; // rbx
  DWORD EnvironmentVariableW; // eax
  __int64 v9; // rdx
  wil::details *v10; // rcx
  __int64 v11; // r8
  const char *v12; // r9

  v4 = *a4;
  v6 = *a3;
  v7 = *a2;
  SetLastError(0);
  EnvironmentVariableW = GetEnvironmentVariableW(**(LPCWSTR **)(a1 + 8), v7, v6);
  *v4 = EnvironmentVariableW;
  if ( !EnvironmentVariableW && GetLastError() )
    return wil::details::GetLastErrorFailHr(v10, v9, v11, v12);
  if ( *v4 < v6 )
    ++*v4;
  return 0;
}
