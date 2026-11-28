/*
 * XREFs of ??$_Resetp@VEscalationWorkItemState@Diagnostics@Microsoft@@@?$shared_ptr@VEscalationWorkItemState@Diagnostics@Microsoft@@@std@@AEAAXPEAVEscalationWorkItemState@Diagnostics@Microsoft@@@Z @ 0x18005B604
 * Callers:
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180058EBC (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@VIScena.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItemState>::_Resetp<Microsoft::Diagnostics::EscalationWorkItemState>(
        _QWORD *a1,
        Microsoft::Diagnostics::EscalationWorkItemState *a2)
{
  _DWORD *v4; // rax
  __int64 result; // rax
  _QWORD v6[7]; // [rsp+0h] [rbp-38h] BYREF

  v6[4] = -2LL;
  try
  {
    v4 = operator new(0x18uLL);
    if ( v4 )
    {
      v4[2] = 1;
      v4[3] = 1;
      *(_QWORD *)v4 = &std::_Ref_count<Microsoft::Diagnostics::EscalationWorkItemState>::`vftable';
      *((_QWORD *)v4 + 2) = a2;
    }
    result = std::_Ptr_base<CHttpRequest>::_Reset0(a1, (__int64)a2, (__int64)v4);
  }
  catch ( ... )
  {
    if ( a2 )
      Microsoft::Diagnostics::EscalationWorkItemState::`scalar deleting destructor'(a2, (unsigned int)v6);
    throw;
  }
  return result;
}
