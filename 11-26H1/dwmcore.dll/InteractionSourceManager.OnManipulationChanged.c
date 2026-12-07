/*
 * XREFs of ?OnManipulationChanged@InteractionSourceManager@@QEAAXW4Flags@NotificationEventArgs@@PEAVCManipulation@@@Z
 * Callers:
 *     ?OnChanged@CInteractionTracker2@@MEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?OnChanged@CInteractionTracker@@MEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callees:
 *     ?AddActiveManipulation@InteractionSourceManager@@AEAAXPEAVCManipulation@@@Z
 *     ?at@?$unordered_map@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@V?$unique_ptr@VCChainingHelper@@U?$default_delete@VCChainingHelper@@@std@@@std@@U?$hash@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@4@U?$equal_to@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@4@V?$allocator@U?$pair@$$CBV?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@V?$unique_ptr@VCChainingHelper@@U?$default_delete@VCChainingHelper@@@std@@@std@@@std@@@4@@std@@QEAAAEAV?$unique_ptr@VCChainingHelper@@U?$default_delete@VCChainingHelper@@@std@@@2@AEBV?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?Invalidate@CExpressionManager@@QEAAXXZ
 *     ?IsManipulationActive@InteractionSourceManager@@AEAA_NPEBVCManipulation@@@Z
 *     ?ReconfigureAllManipulations@InteractionSourceManager@@QEAAXXZ
 *     _CChainingHelper::OnRailsEnabledChanged_::_2_::_lambda_1_::operator()
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall InteractionSourceManager::OnManipulationChanged(
        InteractionSourceManager *a1,
        int a2,
        const struct CManipulation *a3)
{
  int v5; // edx
  int v6; // edx
  int v7; // edx
  _QWORD **v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx
  signed int v12; // edi
  _QWORD *v13; // rax
  CExpressionManager *v14; // rcx
  const struct CManipulation *v15; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v16[4]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v17; // [rsp+68h] [rbp+20h] BYREF

  v5 = a2 - 7;
  if ( v5 )
  {
    v6 = v5 - 3;
    if ( v6 )
    {
      v7 = v6 - 2;
      if ( v7 )
      {
        if ( v7 == 1
          && (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 272LL))(*(_QWORD *)a1)
          && InteractionSourceManager::IsManipulationActive(a1, a3) )
        {
          v14 = *(CExpressionManager **)(*(_QWORD *)(*(_QWORD *)a1 + 24LL) + 856LL);
          *((_BYTE *)v14 + 418) = 1;
          CExpressionManager::Invalidate(v14);
        }
      }
      else
      {
        v17 = (__int64)a3;
        if ( a3 )
        {
          (*(void (__fastcall **)(const struct CManipulation *))(*(_QWORD *)a3 + 8LL))(a3);
        }
        v8 = (_QWORD **)std::unordered_map<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>,std::unique_ptr<CChainingHelper>>::at(
                          (__int64)a1 + 8,
                          &v17);
        v11 = *(_QWORD *)a1;
        v12 = 0;
        v17 = v11;
        v16[0] = &v17;
        v13 = *v8;
        v16[1] = &v15;
        v15 = a3;
        v16[2] = v13;
        do
        {
          CChainingHelper::OnRailsEnabledChanged_::_2_::_lambda_1_::operator()(v16, v12++, v9, v10);
        }
        while ( v12 < 3 );
        if ( a3 )
        {
          (*(void (__fastcall **)(const struct CManipulation *))(*(_QWORD *)a3 + 16LL))(a3);
        }
      }
    }
    else if ( !*(_DWORD *)(*(_QWORD *)a1 + 88LL) )
    {
      InteractionSourceManager::ReconfigureAllManipulations(a1);
    }
  }
  else
  {
    if ( !InteractionSourceManager::IsManipulationActive(a1, a3) )
    {
      InteractionSourceManager::AddActiveManipulation(a1, a3);
    }
    *((_BYTE *)a1 + 112) = 1;
  }
}
