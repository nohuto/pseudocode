/*
 * XREFs of ?_InitPropertyControl@CFilterControl@@AEAAJXZ @ 0x1802B53E0
 * Callers:
 *     ?CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPOINT@@HHPEAUIFilterControlCallback@@PEAUIFilterCondition@@@Z @ 0x1802B3780 (-CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPO.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_CreatePropertyControl@CFilterControl@@AEAAJPEAU_GUID@@PEAPEAUIPropertyControl@@@Z @ 0x1802B4930 (-_CreatePropertyControl@CFilterControl@@AEAAJPEAU_GUID@@PEAPEAUIPropertyControl@@@Z.c)
 *     ?_ResetPropCtrlValue@CFilterControl@@AEAAJXZ @ 0x1802B5CAC (-_ResetPropCtrlValue@CFilterControl@@AEAAJXZ.c)
 */

__int64 __fastcall CFilterControl::_InitPropertyControl(CFilterControl *this)
{
  unsigned int v2; // ebx
  _QWORD *v3; // rsi

  v2 = 0;
  if ( (int)CFilterControl::_CreatePropertyControl(
              this,
              (struct _GUID *)this + 5,
              (struct IPropertyControl **)this + 12) >= 0 )
  {
    v3 = (_QWORD *)((char *)this + 104);
    if ( !*((_QWORD *)this + 13) )
      return (*(unsigned int (__fastcall **)(_QWORD, GUID *, _QWORD *))(**((_QWORD **)this + 12) + 128LL))(
               *((_QWORD *)this + 12),
               &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
               v3);
    if ( CFilterControl::_ResetPropCtrlValue(this) < 0 )
      SafeRelease<IShellItemArray>((__int64 *)this + 13);
    else
      *((_DWORD *)this + 40) = 1;
    if ( !*v3 )
      return (*(unsigned int (__fastcall **)(_QWORD, GUID *, _QWORD *))(**((_QWORD **)this + 12) + 128LL))(
               *((_QWORD *)this + 12),
               &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
               v3);
  }
  return v2;
}
