/*
 * XREFs of ?Resolve@CFolderShortcut@@UEAAJPEAUHWND__@@K@Z @ 0x18034EF30
 * Callers:
 *     ?Resolve@CFolderShortcut@@W7EAAJPEAUHWND__@@K@Z @ 0x18016C060 (-Resolve@CFolderShortcut@@W7EAAJPEAUHWND__@@K@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetLink@CFolderShortcut@@AEAAJXZ @ 0x18034FF14 (-_GetLink@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::Resolve(CFolderShortcut *this, HWND a2, unsigned int a3)
{
  __int64 result; // rax

  result = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 16));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, HWND, _QWORD))(**((_QWORD **)this + 20) + 152LL))(
             *((_QWORD *)this + 20),
             a2,
             a3 | *((_DWORD *)this + 54));
  return result;
}
