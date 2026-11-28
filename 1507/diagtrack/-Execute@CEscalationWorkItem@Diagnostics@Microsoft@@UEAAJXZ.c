/*
 * XREFs of ?Execute@CEscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x180058D50
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Template_jjq @ 0x1800327DC (Template_jjq.c)
 *     ?GetScenarioById@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180040BC8 (-GetScenarioById@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIScenarioDef@Diagn.c)
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180058EBC (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@VIScena.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CEscalationWorkItem::Execute(
        Microsoft::Diagnostics::CEscalationWorkItem *this)
{
  GUID *v2; // rbp
  char *v3; // r15
  unsigned int v4; // esi
  int v5; // eax
  __int64 v6; // rcx
  unsigned int v7; // eax
  __int64 v8; // rax
  __int64 v10; // [rsp+20h] [rbp-58h]
  _QWORD v11[3]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = &GUID_NULL;
  if ( *((_QWORD *)this + 3) )
    v2 = (GUID *)*((_QWORD *)this + 3);
  v3 = (char *)this + 8;
  Microsoft::Diagnostics::CScenarioManager::GetScenarioById((__int64)qword_1801436D0, (__int64)v11, (__int64)this + 8);
  if ( v11[0] )
  {
    v5 = Microsoft::Diagnostics::CEscalationWorkItem::ExecuteImpl(this, v2, v11);
    v4 = v5;
    if ( v5 < 0 )
    {
      v7 = v5 + 2017128447;
      if ( v7 > 0x1F || (v6 = 2147749895LL, !_bittest((const int *)&v6, v7)) )
      {
        v8 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v11[0] + 32LL))(v11[0]);
        Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
          v8,
          v2,
          8LL,
          900LL,
          v4,
          3,
          L"Escalation for scenario failed.");
      }
    }
    if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
    {
      LODWORD(v10) = v4;
      Template_jjq(v6, &EscalationWorkItem_EscalationCompleted, (__int64)v3, (__int64)v2, v10);
    }
    *((_BYTE *)this + 64) = 1;
  }
  else
  {
    Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
      v3,
      v2,
      8LL,
      900LL,
      -2017128443,
      3,
      L"Escalation for scenario failed.");
    v4 = -2017128443;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x3D,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\escalationworkitem.cpp",
      (const char *)0x87C51005LL);
  }
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v11);
  return v4;
}
