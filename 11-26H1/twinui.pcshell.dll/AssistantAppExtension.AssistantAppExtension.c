/*
 * XREFs of ??0AssistantAppExtension@@QEAA@AEBU0@@Z
 * Callers:
 *     ??$?0AEBUAssistantAppExtension@@$0A@@?$optional@UAssistantAppExtension@@@std@@QEAA@AEBUAssistantAppExtension@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAA@AEBV01@@Z
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 */

// Hidden C++ exception states: #wind=15
AssistantAppExtension *__fastcall AssistantAppExtension::AssistantAppExtension(
        AssistantAppExtension *this,
        __int64 **a2)
{
  std::wstring::wstring(this, a2);
  std::wstring::wstring((_QWORD *)this + 4, a2 + 4);
  std::wstring::wstring((_QWORD *)this + 8, a2 + 8);
  std::wstring::wstring((_QWORD *)this + 12, a2 + 12);
  std::wstring::wstring((_QWORD *)this + 16, a2 + 16);
  std::wstring::wstring((_QWORD *)this + 20, a2 + 20);
  std::wstring::wstring((_QWORD *)this + 24, a2 + 24);
  std::wstring::wstring((_QWORD *)this + 28, a2 + 28);
  std::wstring::wstring((_QWORD *)this + 32, a2 + 32);
  std::wstring::wstring((_QWORD *)this + 36, a2 + 36);
  std::map<std::wstring,std::wstring>::map<std::wstring,std::wstring>((__int64 *)this + 40, a2 + 40);
  std::map<std::wstring,std::wstring>::map<std::wstring,std::wstring>((__int64 *)this + 42, a2 + 42);
  *((_QWORD *)this + 44) = a2[44];
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef((__int64 *)this + 44);
  std::wstring::wstring((_QWORD *)this + 45, a2 + 45);
  std::wstring::wstring((_QWORD *)this + 49, a2 + 49);
  std::map<std::wstring,std::wstring>::map<std::wstring,std::wstring>((__int64 *)this + 53, a2 + 53);
  return this;
}
