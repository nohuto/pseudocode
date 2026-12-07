/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@VTriageData@@U?$KFreePoolNP@VTriageData@@@@@wistd@@@details@wil@@QEAA@XZ
 * Callers:
 *     ndisRegisterFilterDriverTriageData
 *     ndisRegisterFilterTriageData
 *     ndisRegisterMiniportDriverTriageData
 *     ndisRegisterMiniportTriageData
 *     ndisRegisterProtocolTriageData
 * Callees:
 *     ?reset@?$unique_ptr@VKnobCollection@@U?$KFreePool@VKnobCollection@@@@@wistd@@QEAAXPEAVKnobCollection@@@Z
 */

void __fastcall wil::details::out_param_t<wistd::unique_ptr<TriageData,KFreePoolNP<TriageData>>>::~out_param_t<wistd::unique_ptr<TriageData,KFreePoolNP<TriageData>>>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    wistd::unique_ptr<KnobCollection,KFreePool<KnobCollection>>::reset(*(void ***)a1, *(void **)(a1 + 8));
  }
}
