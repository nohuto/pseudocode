/*
 * XREFs of ?IsScenarioTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x18006A884
 * Callers:
 *     ?IsScenarioTrigger@CScenarioDef@Diagnostics@Microsoft@@UEBA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180051E00 (-IsScenarioTrigger@CScenarioDef@Diagnostics@Microsoft@@UEBA_NV-$shared_ptr@VITrigger@Diagnostics.c)
 *     ?ProcessEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180065974 (-ProcessEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VITrigger@Diagnostics@Mi.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?GetTransitionTrigger@CTransition@Diagnostics@Microsoft@@QEAA?BV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x18001DCFC (-GetTransitionTrigger@CTransition@Diagnostics@Microsoft@@QEAA-BV-$shared_ptr@VITrigger@Diagnosti.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CScenarioStateModel::IsScenarioTrigger(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r15
  __int64 *v3; // rsi
  __int64 *v4; // rbx
  char v5; // r13
  __int64 v6; // rbp
  __int64 **v7; // rdi
  __int64 **v8; // rbp
  bool v9; // r14
  _QWORD *TransitionTrigger; // rax
  char v11; // r14
  __int64 *v12; // rax
  __int64 *i; // rax
  _QWORD v15[2]; // [rsp+28h] [rbp-50h] BYREF
  _QWORD v16[3]; // [rsp+38h] [rbp-40h] BYREF

  v2 = a2;
  v3 = *(__int64 **)(a1 + 80);
  v4 = (__int64 *)*v3;
  v5 = 0;
  while ( v4 != v3 )
  {
    v6 = v4[5];
    v7 = *(__int64 ***)(v6 + 8);
    v8 = *(__int64 ***)(v6 + 16);
    while ( v7 != v8 )
    {
      v9 = *Microsoft::Diagnostics::CTransition::GetTransitionTrigger(*v7, v15) == 0LL;
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v15);
      if ( !v9 )
      {
        TransitionTrigger = Microsoft::Diagnostics::CTransition::GetTransitionTrigger(*v7, v16);
        v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*TransitionTrigger + 8LL))(*TransitionTrigger, *v2);
        std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v16);
        if ( v11 )
        {
          v5 = 1;
          goto LABEL_19;
        }
        v2 = a2;
      }
      v7 += 2;
    }
    if ( !*((_BYTE *)v4 + 25) )
    {
      v12 = (__int64 *)v4[2];
      if ( *((_BYTE *)v12 + 25) )
      {
        for ( i = (__int64 *)v4[1]; !*((_BYTE *)i + 25) && v4 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v4 = i;
        v4 = i;
      }
      else
      {
        do
        {
          v4 = v12;
          v12 = (__int64 *)*v12;
        }
        while ( !*((_BYTE *)v12 + 25) );
      }
    }
  }
LABEL_19:
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(a2);
  return v5;
}
