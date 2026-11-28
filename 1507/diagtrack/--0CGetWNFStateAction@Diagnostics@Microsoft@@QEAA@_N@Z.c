/*
 * XREFs of ??0CGetWNFStateAction@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1800A2470
 * Callers:
 *     ?CreateActionByName@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@_N@Z @ 0x1800850C0 (-CreateActionByName@CoreExtension@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIAction@Diagnostic.c)
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::CGetWNFStateAction *__fastcall Microsoft::Diagnostics::CGetWNFStateAction::CGetWNFStateAction(
        Microsoft::Diagnostics::CGetWNFStateAction *this,
        char a2)
{
  Microsoft::Diagnostics::CGetWNFStateAction *result; // rax

  *((_BYTE *)this + 8) = a2;
  *((_DWORD *)this + 3) = 128;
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
  *(_QWORD *)this = &Microsoft::Diagnostics::CGetWNFStateAction::`vftable';
  result = this;
  *((_BYTE *)this + 128) = 0;
  *((_BYTE *)this + 136) = 0;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 26) = 7LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_WORD *)this + 92) = 0;
  *((_DWORD *)this + 54) = 0;
  *((_QWORD *)this + 21) = 0LL;
  return result;
}
