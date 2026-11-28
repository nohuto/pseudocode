/*
 * XREFs of ?GetHotkey@CFolderShortcut@@UEAAJPEAG@Z @ 0x18034DBB0
 * Callers:
 *     ?GetHotkey@CFolderShortcut@@W7EAAJPEAG@Z @ 0x18016BE30 (-GetHotkey@CFolderShortcut@@W7EAAJPEAG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetLink@CFolderShortcut@@AEAAJXZ @ 0x18034FF14 (-_GetLink@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::GetHotkey(CFolderShortcut *this, unsigned __int16 *a2)
{
  __int64 result; // rax

  result = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 16));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *))(**((_QWORD **)this + 20) + 96LL))(
             *((_QWORD *)this + 20),
             a2);
  return result;
}
