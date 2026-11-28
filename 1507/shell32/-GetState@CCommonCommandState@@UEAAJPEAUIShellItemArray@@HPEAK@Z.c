/*
 * XREFs of ?GetState@CCommonCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18001F5B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CanChangeSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18001F6E0 (-_CanChangeSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_CanNewFolder@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180061E00 (-_CanNewFolder@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CCommonCommandState::GetState(PCNZWCH *this, struct IShellItemArray *a2, int a3, unsigned int *a4)
{
  unsigned int v4; // ebx
  unsigned int v9; // edi
  PCNZWCH *i; // r14
  struct IUnknown *v11; // rbp
  __int64 (__fastcall *v12)(struct IUnknown *, struct IShellItemArray *, int, int *); // rbx

  v4 = 0;
  *a4 = 1;
  if ( this[4] )
  {
    v9 = 0;
    for ( i = (PCNZWCH *)&off_18063A3D0; CompareStringW(0x7Fu, 1u, this[4], -1, *i, -1) != 2; i += 2 )
    {
      if ( ++v9 >= 0xD )
        return v4;
    }
    v11 = (struct IUnknown *)*(this - 1);
    v12 = *(&funcs_18001F66B + 2 * v9);
    if ( v12 == _CanChangeSelection )
    {
      return (unsigned int)_CanChangeSelection(v11, a2, a3, (int *)a4);
    }
    else if ( v12 == _CanNewFolder )
    {
      return (unsigned int)_CanNewFolder(v11, a2, a3, (int *)a4);
    }
    else
    {
      return (unsigned int)v12(v11, a2, a3, (int *)a4);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
}
