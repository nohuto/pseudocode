/*
 * XREFs of ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18001834C
 * Callers:
 *     ?NormalizeToBracelessUppercaseGuidString@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000E948 (-NormalizeToBracelessUppercaseGuidString@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_string@GU-.c)
 *     ?LoadSettingsFromFile@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001FED4 (-LoadSettingsFromFile@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_t.c)
 *     ?ConvertStructureArrayToDictionaryAndDeleteNullables@CProperty@Diagnostics@Microsoft@@QEAAXXZ @ 0x18004ECE8 (-ConvertStructureArrayToDictionaryAndDeleteNullables@CProperty@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CopyOutputDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18005AAD8 (-CopyOutputDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIScenario.c)
 *     ?GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVCAppIdKey@23@@Z @ 0x180095528 (-GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 *     _lambda_1478439647fcd8d459a9bfbaae8bac76_::operator() @ 0x180098D40 (_lambda_1478439647fcd8d459a9bfbaae8bac76_--operator().c)
 *     ?GetPathlessProcessName@CGetMemoryInfoAction@Diagnostics@Microsoft@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_SYSTEM_PROCESS_INFORMATION@@@Z @ 0x18009AD6C (-GetPathlessProcessName@CGetMemoryInfoAction@Diagnostics@Microsoft@@CA-AV-$basic_string@GU-$char.c)
 *     ?FormatFlatFile@CWERLoggerPhone@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x1800BD080 (-FormatFlatFile@CWERLoggerPhone@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU-$char_traits@G@s.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::wstring::rfind(char *a1, _WORD *a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 result; // rax
  unsigned __int64 v6; // rax
  char *v7; // rdx
  char *i; // rdx
  unsigned __int64 v9; // rbx
  _WORD *v10; // r10
  char *v11; // r11
  int v12; // eax
  char *v13; // rax

  result = *((_QWORD *)a1 + 2);
  if ( a4 )
  {
    if ( a4 > result )
    {
      return -1LL;
    }
    else
    {
      v6 = result - a4;
      if ( *((_QWORD *)a1 + 3) < 8uLL )
        v7 = a1;
      else
        v7 = *(char **)a1;
      for ( i = &v7[2 * v6]; ; i -= 2 )
      {
        if ( *(_WORD *)i == *a2 )
        {
          v9 = a4;
          v10 = a2;
          v11 = i;
          while ( *(_WORD *)v11 == *v10 )
          {
            v11 += 2;
            ++v10;
            if ( !--v9 )
            {
              v12 = 0;
              goto LABEL_12;
            }
          }
          v12 = *(_WORD *)v11 < *v10 ? -1 : 1;
LABEL_12:
          if ( !v12 )
            break;
        }
        if ( *((_QWORD *)a1 + 3) < 8uLL )
          v13 = a1;
        else
          v13 = *(char **)a1;
        if ( i == v13 )
          return -1LL;
      }
      if ( *((_QWORD *)a1 + 3) >= 8uLL )
        a1 = *(char **)a1;
      return (i - a1) >> 1;
    }
  }
  return result;
}
