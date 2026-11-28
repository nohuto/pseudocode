/*
 * XREFs of ?ResetDefFolderSettings@CFolderOptionsPsx@@QEAAJXZ @ 0x180511660
 * Callers:
 *     ?AdvancedOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801F1040 (-AdvancedOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFolderOptionsPsx::ResetDefFolderSettings(CFolderOptionsPsx *this)
{
  IUnknown_Exec(*((_QWORD *)this + 5), &CGID_DefView, 1LL, 0LL, 0LL, 0LL);
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**((_QWORD **)this + 6) + 32LL))(
           *((_QWORD *)this + 6),
           0LL,
           0LL,
           1LL);
}
