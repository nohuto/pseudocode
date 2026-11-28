/*
 * XREFs of ?OnSearchTextNotify@CDUIViewFrame@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z @ 0x180066C60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDUIViewFrame::OnSearchTextNotify(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // rdi
  __int64 result; // rax

  v4 = *(_QWORD *)(a1 + 192);
  result = 0LL;
  if ( v4 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(*(_QWORD *)v4 + 32LL))(
             *(_QWORD *)(a1 + 192),
             a2,
             a3,
             a4);
  return result;
}
