/*
 * XREFs of ?SetValue@CPropertyControlBase@@UEAAJPEAUIUnknown@@@Z @ 0x18000A420
 * Callers:
 *     ?SetValue@CPropertyControlBase@@W7EAAJPEAUIUnknown@@@Z @ 0x18016AD40 (-SetValue@CPropertyControlBase@@W7EAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_EnableTooltip@CPropertyControlBase@@AEAAXXZ @ 0x18044552C (-_EnableTooltip@CPropertyControlBase@@AEAAXXZ.c)
 */

__int64 __fastcall CPropertyControlBase::SetValue(CPropertyControlBase *this, struct IUnknown *a2)
{
  CPropertyControlBase *v2; // rsi
  int v3; // ebx

  v2 = (CPropertyControlBase *)((char *)this - 64);
  v3 = (*(__int64 (__fastcall **)(char *, struct IUnknown *))(*((_QWORD *)this - 8) + 120LL))((char *)this - 64, a2);
  if ( v3 >= 0 && (*((_BYTE *)v2 + 204) & 2) != 0 )
    CPropertyControlBase::_EnableTooltip(v2);
  return (unsigned int)v3;
}
