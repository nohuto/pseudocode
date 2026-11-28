/*
 * XREFs of ?GetModule@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1803E88CC
 * Callers:
 *     ?GetDisplayNameOf@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1803E8570 (-GetDisplayNameOf@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetModuleMapped@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGIPEAI2I@Z @ 0x1803E8924 (-GetModuleMapped@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGIPEAI2I@Z.c)
 * Callees:
 *     ?_IsUnicodeCPLWorker@CControlPanelFolder@@CAPEFBU_IDCONTROLW@@PEFBU_IDCONTROL@@@Z @ 0x1803EB3BC (-_IsUnicodeCPLWorker@CControlPanelFolder@@CAPEFBU_IDCONTROLW@@PEFBU_IDCONTROL@@@Z.c)
 */

__int64 __fastcall CControlPanelFolder::GetModule(const struct _IDCONTROL *a1, unsigned __int16 *a2)
{
  const struct _IDCONTROLW *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // r8

  v3 = CControlPanelFolder::_IsUnicodeCPLWorker(a1);
  if ( v3 )
  {
    if ( ualstrcpynW(a2, (char *)v3 + 24, v5) )
      return 0LL;
    goto LABEL_5;
  }
  if ( !SHAnsiToUnicode((PCSTR)(v4 + 12), a2, v5) )
LABEL_5:
    *a2 = 0;
  return 0LL;
}
