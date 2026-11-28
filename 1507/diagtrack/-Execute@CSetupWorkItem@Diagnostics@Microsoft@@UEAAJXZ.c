/*
 * XREFs of ?Execute@CSetupWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x1800589D0
 * Callers:
 *     ?Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@IAEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@7@@Z @ 0x180031364 (-Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V-$shar.c)
 * Callees:
 *     ?ExecuteImpl@CSetupWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x180058A54 (-ExecuteImpl@CSetupWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CSetupWorkItem::Execute(Microsoft::Diagnostics::CSetupWorkItem *this)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v7; // [rsp+68h] [rbp+10h]

  try
  {
    v2 = Microsoft::Diagnostics::CSetupWorkItem::ExecuteImpl(this);
    v3 = 0x80000000LL;
    if ( (int)(v2 + 0x80000000) >= 0 && v2 != -2017128415 )
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (char *)this + 8,
        &GUID_NULL,
        20LL,
        900LL,
        v2,
        3,
        L"Setup for scenario failed.");
    *((_BYTE *)this + 64) = 1;
    result = v2;
  }
  catch ( ... )
  {
    v7 = wil::ResultFromCaughtException((wil *)v3);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3F,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\setupworkitem.cpp",
      (const char *)v7);
    return v7;
  }
  return result;
}
