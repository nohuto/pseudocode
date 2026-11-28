/*
 * XREFs of ?Init@CBriefcaseViewCB@@QEAAJPEAUHWND__@@@Z @ 0x1802C8D54
 * Callers:
 *     ?_CreateView@CBriefcase@@AEAAJPEAUHWND__@@PEAPEAUIShellView@@@Z @ 0x1802C9B6C (-_CreateView@CBriefcase@@AEAAJPEAUHWND__@@PEAPEAUIShellView@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_EnsureBriefcaseStorage@CBriefcase@@AEAAJPEAUHWND__@@@Z @ 0x1802C9C68 (-_EnsureBriefcaseStorage@CBriefcase@@AEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CBriefcaseViewCB::Init(CBriefcase **this, HWND a2)
{
  int v3; // ebp

  v3 = CBriefcase::_EnsureBriefcaseStorage(this[11], a2);
  if ( v3 >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, char *))(**((_QWORD **)this[11] + 121) + 64LL))(
      *((_QWORD *)this[11] + 121),
      0LL,
      5LL,
      260LL,
      (char *)this + 100);
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, char *))(**((_QWORD **)this[11] + 121) + 64LL))(
      *((_QWORD *)this[11] + 121),
      0LL,
      1LL,
      260LL,
      (char *)this + 620);
  }
  return (unsigned int)v3;
}
