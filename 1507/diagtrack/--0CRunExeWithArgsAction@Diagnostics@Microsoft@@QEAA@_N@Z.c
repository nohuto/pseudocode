/*
 * XREFs of ??0CRunExeWithArgsAction@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1800AD410
 * Callers:
 *     ?CreateActionByName@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@_N@Z @ 0x1800850C0 (-CreateActionByName@CoreExtension@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIAction@Diagnostic.c)
 * Callees:
 *     ?PopulatePermissions@CRunExeWithArgsAction@Diagnostics@Microsoft@@CAXXZ @ 0x1800AD4C4 (-PopulatePermissions@CRunExeWithArgsAction@Diagnostics@Microsoft@@CAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::CRunExeWithArgsAction *__fastcall Microsoft::Diagnostics::CRunExeWithArgsAction::CRunExeWithArgsAction(
        Microsoft::Diagnostics::CRunExeWithArgsAction *this,
        char a2)
{
  *((_BYTE *)this + 8) = a2;
  *((_DWORD *)this + 3) = 128;
  *((_QWORD *)this + 5) = 7LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_WORD *)this + 8) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 15) = 7LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_WORD *)this + 48) = 0;
  *((_BYTE *)this + 128) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::CRunExeWithArgsAction::`vftable';
  *((_QWORD *)this + 20) = 7LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_WORD *)this + 68) = 0;
  *((_QWORD *)this + 24) = 7LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_WORD *)this + 84) = 0;
  *((_QWORD *)this + 25) = 600000LL;
  if ( !Microsoft::Diagnostics::CRunExeWithArgsAction::m_permissionsPopulated )
    Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions();
  return this;
}
