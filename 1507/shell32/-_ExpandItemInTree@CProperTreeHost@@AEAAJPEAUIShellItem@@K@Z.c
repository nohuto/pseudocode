/*
 * XREFs of ?_ExpandItemInTree@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x18009AFE0
 * Callers:
 *     ?OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z @ 0x18009A650 (-OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z.c)
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x18009B314 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CProperTreeHost::_ExpandItemInTree(CProperTreeHost *this, struct IShellItem *a2, unsigned int a3)
{
  char v4; // si
  int v6; // ebp

  v4 = a3;
  v6 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, _QWORD, _QWORD))(**((_QWORD **)this + 51) + 88LL))(
         *((_QWORD *)this + 51),
         a2,
         a3,
         a3);
  if ( v6 >= 0 && (v4 & 1) != 0 )
    (*(void (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 51) + 128LL))(*((_QWORD *)this + 51), a2);
  return (unsigned int)v6;
}
