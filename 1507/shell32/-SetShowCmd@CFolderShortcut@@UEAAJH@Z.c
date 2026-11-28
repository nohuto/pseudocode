/*
 * XREFs of ?SetShowCmd@CFolderShortcut@@UEAAJH@Z @ 0x18034F8B0
 * Callers:
 *     ?SetShowCmd@CFolderShortcut@@W7EAAJH@Z @ 0x18016C090 (-SetShowCmd@CFolderShortcut@@W7EAAJH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetLink@CFolderShortcut@@AEAAJXZ @ 0x18034FF14 (-_GetLink@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::SetShowCmd(CFolderShortcut *this, unsigned int a2)
{
  __int64 result; // rax

  result = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 16));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 20) + 120LL))(*((_QWORD *)this + 20), a2);
  return result;
}
