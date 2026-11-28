/*
 * XREFs of _lambda_369805aae1c95b3d0889dc096125a3c5_::operator() @ 0x180549570
 * Callers:
 *     ??$_ForEachApplicationByAppID@V_lambda_369805aae1c95b3d0889dc096125a3c5_@@@ApiPolicyChecker@CallerIdentity@@YAJPEBGAEBV_lambda_369805aae1c95b3d0889dc096125a3c5_@@@Z @ 0x18054947C (--$_ForEachApplicationByAppID@V_lambda_369805aae1c95b3d0889dc096125a3c5_@@@ApiPolicyChecker@Call.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x180549798 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 */

__int64 __fastcall lambda_369805aae1c95b3d0889dc096125a3c5_::operator()(__int64 a1, __int64 a2, bool *a3)
{
  _DWORD *v4; // rsi
  CallerIdentity::ApiPolicyChecker *v6; // rbp
  int v7; // edi
  int *v8; // r8
  int v10; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(_DWORD **)(a1 + 8);
  v6 = *(CallerIdentity::ApiPolicyChecker **)a1;
  v7 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a2 + 72LL))(a2, v4);
  if ( v7 >= 0 )
  {
    if ( !*v4 && (int)CallerIdentity::ApiPolicyChecker::IsAppBeingDebugged(v6, (const unsigned __int16 *)&v10, v8) >= 0 )
      *v4 = v10;
    *a3 = **(_DWORD **)(a1 + 8) == 0;
  }
  return (unsigned int)v7;
}
