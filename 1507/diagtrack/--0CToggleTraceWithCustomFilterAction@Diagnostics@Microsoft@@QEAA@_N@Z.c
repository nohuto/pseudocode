/*
 * XREFs of ??0CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1800A8AC4
 * Callers:
 *     ?CreateActionByName@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@_N@Z @ 0x1800850C0 (-CreateActionByName@CoreExtension@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIAction@Diagnostic.c)
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction *__fastcall Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction::CToggleTraceWithCustomFilterAction(
        Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction *this,
        char a2)
{
  Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction *result; // rax

  *((_BYTE *)this + 8) = a2;
  *((_DWORD *)this + 3) = 64;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 7LL;
  *((_WORD *)this + 8) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 15) = 7LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_WORD *)this + 48) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction::`vftable';
  result = this;
  *((_BYTE *)this + 128) = 0;
  *((_DWORD *)this + 38) = 0;
  *((_QWORD *)this + 20) = 0LL;
  *(GUID *)((char *)this + 136) = GUID_NULL;
  *((_WORD *)this + 84) = 0;
  *((_QWORD *)this + 25) = 7LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_WORD *)this + 88) = 0;
  *((_QWORD *)this + 29) = 7LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_WORD *)this + 104) = 0;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_BYTE *)this + 264) = 0;
  return result;
}
