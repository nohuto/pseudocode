/*
 * XREFs of ?BuildInheritHandleAttributeList@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAA?AV?$HandleT@UHeapAllocatedProcThreadAttributeListTrait@@@Wrappers@WRL@3@PEBQEAXI@Z @ 0x18009DAB4
 * Callers:
 *     ?DumpProcess@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJKPEBGPEAVCWideStringStream@23@@Z @ 0x18009C44C (-DumpProcess@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJKPEBGPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800053AC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x1800DDC3C (--_U@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::CGetProcessDumpAction::BuildInheritHandleAttributeList(
        __int64 a1,
        _QWORD *a2,
        void *a3)
{
  const char *v5; // r9
  _PROC_THREAD_ATTRIBUTE_LIST *v6; // rdi
  const char *v7; // r9
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  ULONG_PTR Size; // [rsp+70h] [rbp+8h] BYREF
  _QWORD *v12; // [rsp+78h] [rbp+10h]

  v12 = a2;
  Size = 0LL;
  if ( !InitializeProcThreadAttributeList(0LL, 1u, 0, &Size) && GetLastError() != 122 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1F1,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
      v5);
    __debugbreak();
  }
  v6 = (_PROC_THREAD_ATTRIBUTE_LIST *)operator new[](Size);
  if ( !InitializeProcThreadAttributeList(v6, 1u, 0, &Size) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1F9,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
      v7);
    __debugbreak();
  }
  *a2 = &Microsoft::WRL::Wrappers::HandleT<HeapAllocatedProcThreadAttributeListTrait>::`vftable';
  a2[1] = v6;
  if ( !UpdateProcThreadAttribute(v6, 0, 0x20002uLL, a3, 0x10uLL, 0LL, 0LL) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x204,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
      v8);
  operator delete[](0LL);
  return a2;
}
