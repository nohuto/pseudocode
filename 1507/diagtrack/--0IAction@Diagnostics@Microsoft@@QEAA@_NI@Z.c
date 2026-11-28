/*
 * XREFs of ??0IAction@Diagnostics@Microsoft@@QEAA@_NI@Z @ 0x18005DE80
 * Callers:
 *     ?CreateActionByName@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@_N@Z @ 0x1800850C0 (-CreateActionByName@CoreExtension@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIAction@Diagnostic.c)
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::IAction *__fastcall Microsoft::Diagnostics::IAction::IAction(
        Microsoft::Diagnostics::IAction *this,
        char a2,
        int a3)
{
  Microsoft::Diagnostics::IAction *result; // rax

  *((_BYTE *)this + 8) = a2;
  *(_QWORD *)this = &Microsoft::Diagnostics::IAction::`vftable';
  *((_DWORD *)this + 3) = a3;
  *((_QWORD *)this + 5) = 7LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_WORD *)this + 8) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 15) = 7LL;
  result = this;
  *((_QWORD *)this + 14) = 0LL;
  *((_WORD *)this + 48) = 0;
  *((_BYTE *)this + 128) = 0;
  return result;
}
