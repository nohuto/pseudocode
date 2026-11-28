/*
 * XREFs of Template_zqq @ 0x1800B56DC
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_b12425cc6b5f89670c5dbf45649c148d_@@@details@wil@@QEAA@XZ @ 0x1800B52CC (--1-$ScopeExitFn@V_lambda_b12425cc6b5f89670c5dbf45649c148d_@@@details@wil@@QEAA@XZ.c)
 *     ?IsSatisfied@CFileInfoFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@HU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@@2@@std@@@Z @ 0x1800B5860 (-IsSatisfied@CFileInfoFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map@U-$pa.c)
 *     ??1?$ScopeExitFn@V_lambda_5ad487540da3884f91ec97a5d2574c70_@@@details@wil@@QEAA@XZ @ 0x1800B7DFC (--1-$ScopeExitFn@V_lambda_5ad487540da3884f91ec97a5d2574c70_@@@details@wil@@QEAA@XZ.c)
 *     ??1?$ScopeExitFn@V_lambda_1dfeb111bec2ed172a5ae01f8e6667e1_@@@details@wil@@QEAA@XZ @ 0x1800B89B0 (--1-$ScopeExitFn@V_lambda_1dfeb111bec2ed172a5ae01f8e6667e1_@@@details@wil@@QEAA@XZ.c)
 *     ??1?$ScopeExitFn@V_lambda_9823bf4cca873fd71897b7046f602e80_@@@details@wil@@QEAA@XZ @ 0x1800BAB4C (--1-$ScopeExitFn@V_lambda_9823bf4cca873fd71897b7046f602e80_@@@details@wil@@QEAA@XZ.c)
 *     ??1?$ScopeExitFn@V_lambda_c99d12c46390b59d65693ecc2f76c47f_@@@details@wil@@QEAA@XZ @ 0x1800BBE5C (--1-$ScopeExitFn@V_lambda_c99d12c46390b59d65693ecc2f76c47f_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_zqq(__int64 a1, __int64 a2, const wchar_t *a3, int a4, char a5)
{
  __int64 v5; // rax
  int v6; // ecx
  const wchar_t *v7; // rax
  const wchar_t *v9; // [rsp+20h] [rbp-40h] BYREF
  int v10; // [rsp+28h] [rbp-38h]
  int v11; // [rsp+2Ch] [rbp-34h]
  int *v12; // [rsp+30h] [rbp-30h]
  __int64 v13; // [rsp+38h] [rbp-28h]
  char *v14; // [rsp+40h] [rbp-20h]
  __int64 v15; // [rsp+48h] [rbp-18h]
  int v16; // [rsp+88h] [rbp+28h] BYREF

  v16 = a4;
  if ( a3 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a3[v5] );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10;
  }
  v10 = v6;
  v7 = L"NULL";
  if ( a3 )
    v7 = a3;
  v11 = 0;
  v9 = v7;
  v13 = 4LL;
  v12 = &v16;
  v15 = 4LL;
  v14 = &a5;
  return EventWrite(Microsoft_Windows_DiagTrackHandle, &Filter_FilterEvaluated, 3u, (PEVENT_DATA_DESCRIPTOR)&v9);
}
