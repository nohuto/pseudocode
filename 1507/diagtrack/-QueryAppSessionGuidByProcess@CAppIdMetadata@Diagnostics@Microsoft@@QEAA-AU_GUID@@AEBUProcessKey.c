/*
 * XREFs of ?QueryAppSessionGuidByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AU_GUID@@AEBUProcessKey@123@@Z @ 0x18009409C
 * Callers:
 *     ?TranslateValueForUTCProvidedField@CEventDecoder@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@0PEAW4_TDH_IN_TYPE@@@Z @ 0x18008E788 (-TranslateValueForUTCProvidedField@CEventDecoder@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU.c)
 * Callees:
 *     ?GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@123@@Z @ 0x1800968EC (-GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 */

// Hidden C++ exception states: #wind=1
struct _GUID *__fastcall Microsoft::Diagnostics::CAppIdMetadata::QueryAppSessionGuidByProcess(
        Microsoft::Diagnostics::CAppIdMetadata *this,
        struct _GUID *__return_ptr retstr,
        const struct Microsoft::Diagnostics::CAppIdMetadata::ProcessKey *a3)
{
  _RTL_CRITICAL_SECTION *v6; // rbp
  __int64 v7; // rax
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF

  *retstr = GUID_NULL;
  retstr->Data1 = *(_DWORD *)a3;
  v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 344);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 344));
  Microsoft::Diagnostics::CAppIdMetadata::GetProcess(this, &v9, a3);
  v7 = v9;
  if ( v9 != *((_QWORD *)this + 26) )
  {
    retstr->Data2 = *(_WORD *)(v9 + 28);
    retstr->Data3 = *(_WORD *)(v7 + 46);
    *(_QWORD *)retstr->Data4 = *(_QWORD *)(v7 + 48);
  }
  LeaveCriticalSection(v6);
  return retstr;
}
