/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@V?$allocator@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@2@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??$_Construct_n@AEBQEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@AEBQEAV12@@?$vector@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@V?$allocator@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@2@@std@@AEAAX_KAEBQEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@1@1@Z
 * Callees:
 *     ?_Tidy@?$vector@V?$shared_ptr@UGameMruItem@@@std@@V?$allocator@V?$shared_ptr@UGameMruItem@@@std@@@2@@std@@AEAAXXZ
 */

void __fastcall std::_Tidy_guard<std::vector<std::shared_ptr<KeyboardHosting::TextUIViewInfo>>>::~_Tidy_guard<std::vector<std::shared_ptr<KeyboardHosting::TextUIViewInfo>>>(
        __int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    std::vector<std::shared_ptr<GameMruItem>>::_Tidy(v1);
  }
}
