/*
 * XREFs of ?SetGroupSubsetCount@CDefView@@UEAAJI@Z @ 0x18027B8C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDefView::SetGroupSubsetCount(CDefView *this, unsigned int a2)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 161) + 320LL))(*((_QWORD *)this + 161));
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 161) + 96LL))(*((_QWORD *)this + 161), a2);
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 161) + 72LL))(
    *((_QWORD *)this + 161),
    0x20000000LL,
    0x20000000LL);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 161) + 328LL))(*((_QWORD *)this + 161));
  return 0LL;
}
