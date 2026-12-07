/*
 * XREFs of ??R_lambda_32a16802dc2acd5fc9b6056989a84251_@@QEBA?AV?$optional@UAssistantAppExtension@@@std@@AEBV?$vector@UAssistantAppExtension@@V?$allocator@UAssistantAppExtension@@@std@@@2@@Z
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_32a16802dc2acd5fc9b6056989a84251_@@V?$optional@UAssistantAppExtension@@@std@@AEBV?$vector@UAssistantAppExtension@@V?$allocator@UAssistantAppExtension@@@std@@@3@@std@@EEAA?AV?$optional@UAssistantAppExtension@@@2@AEBV?$vector@UAssistantAppExtension@@V?$allocator@UAssistantAppExtension@@@std@@@2@@Z
 * Callees:
 *     ??$?0AEBUAssistantAppExtension@@$0A@@?$optional@UAssistantAppExtension@@@std@@QEAA@AEBUAssistantAppExtension@@@Z
 *     ??0?$function@$$A6A_NXZ@std@@QEAA@AEBV01@@Z
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 *     ?IsEEARegion@RegionHelper@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHKEY__@@V?$function@$$A6A_NXZ@3@@Z
 *     ?IsUserChosenAssistant@UserChoiceHelper@@YA_NAEBUAssistantAppExtension@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?IsWorkEdition@WindowsEditionHelpers@@YA_NXZ
 */

AssistantAppExtension *__fastcall _lambda_32a16802dc2acd5fc9b6056989a84251_::operator()(
        _QWORD *a1,
        AssistantAppExtension *a2,
        __int64 ***a3)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  char IsEEARegion; // bl
  WindowsEditionHelpers *v9; // rcx
  char IsWorkEdition; // r15
  __int64 **v11; // rbx
  __int64 **v12; // rbp
  __int64 **v13; // rbp
  __int64 **v14; // rdx
  __int64 **v15; // rbp
  char v17[72]; // [rsp+28h] [rbp-70h] BYREF

  if ( *a3 == a3[1] )
  {
    *((_BYTE *)a2 + 440) = 0;
  }
  else
  {
    v6 = std::function<bool (void)>::function<bool (void)>((__int64)v17, (__int64)(a1 + 4));
    IsEEARegion = RegionHelper::IsEEARegion(a1, v7, v6);
    IsWorkEdition = WindowsEditionHelpers::IsWorkEdition(v9);
    if ( IsEEARegion )
    {
      v11 = *a3;
      v12 = a3[1];
      while ( v11 != v12 )
      {
        if ( UserChoiceHelper::IsUserChosenAssistant(v11, (__int64)a1) )
        {
LABEL_10:
          v14 = v11;
          goto LABEL_19;
        }
        v11 += 55;
      }
    }
    if ( IsWorkEdition )
    {
      v11 = *a3;
      v13 = a3[1];
      while ( v11 != v13 )
      {
        if ( std::wstring::_Equal((__int64)(v11 + 8), (__int64)L"Microsoft.MicrosoftOfficeHub_8wekyb3d8bbwe") )
        {
          goto LABEL_10;
        }
        v11 += 55;
      }
    }
    v11 = *a3;
    v15 = a3[1];
    while ( v11 != v15 )
    {
      if ( std::wstring::_Equal((__int64)(v11 + 8), (__int64)L"Microsoft.Copilot_8wekyb3d8bbwe") )
      {
        goto LABEL_10;
      }
      v11 += 55;
    }
    v14 = *a3;
LABEL_19:
    std::optional<AssistantAppExtension>::optional<AssistantAppExtension>(a2, v14);
  }
  return a2;
}
