/*
 * XREFs of ?GetShowCmd@CFolderShortcut@@UEAAJPEAH@Z @ 0x18034E3F0
 * Callers:
 *     ?GetShowCmd@CFolderShortcut@@W7EAAJPEAH@Z @ 0x18016BE50 (-GetShowCmd@CFolderShortcut@@W7EAAJPEAH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetLink@CFolderShortcut@@AEAAJXZ @ 0x18034FF14 (-_GetLink@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::GetShowCmd(CFolderShortcut *this, int *a2)
{
  __int64 result; // rax

  result = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 16));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 20) + 112LL))(*((_QWORD *)this + 20), a2);
  return result;
}
