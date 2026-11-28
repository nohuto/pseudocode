/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_8c10bae77782a32321c042e20b7ecea6_@@@details@wil@@QEAA@XZ @ 0x180025BE4
 * Callers:
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4SettingsType@23@1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x1800202F8 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4Setting.c)
 *     _Microsoft::Diagnostics::CSettingsManager::DownloadSettingsForNamespace_::_1_::dtor$4 @ 0x1800E0054 (_Microsoft--Diagnostics--CSettingsManager--DownloadSettingsForNamespace_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

int *__fastcall wil::details::ScopeExitFn<_lambda_8c10bae77782a32321c042e20b7ecea6_>::~ScopeExitFn<_lambda_8c10bae77782a32321c042e20b7ecea6_>(
        int **a1)
{
  int *result; // rax
  int v3; // ecx
  int *v4; // r8
  __int64 v5; // rdx
  int *v6; // r8
  __int64 v7; // rdx

  if ( *((_BYTE *)a1 + 24) )
  {
    *((_BYTE *)a1 + 24) = 0;
    result = *a1;
    v3 = **a1;
    if ( v3 == 1 )
    {
      v4 = a1[1];
      result = a1[2];
      v5 = *(_QWORD *)result;
      if ( *((_QWORD *)v4 + 40) < *(_QWORD *)result )
        v5 = *((_QWORD *)v4 + 40);
      *((_QWORD *)v4 + 40) = v5;
    }
    else if ( !v3 )
    {
      v6 = a1[1];
      result = a1[2];
      v7 = *(_QWORD *)result;
      if ( *((_QWORD *)v6 + 41) < *(_QWORD *)result )
        v7 = *((_QWORD *)v6 + 41);
      *((_QWORD *)v6 + 41) = v7;
    }
  }
  return result;
}
