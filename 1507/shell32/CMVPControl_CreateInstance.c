/*
 * XREFs of CMVPControl_CreateInstance @ 0x180377890
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CMVPEditControl@@QEAA@XZ @ 0x18036F8C0 (--0CMVPEditControl@@QEAA@XZ.c)
 *     ?Init@CMVPEditControl@@QEAAJXZ @ 0x1803709DC (-Init@CMVPEditControl@@QEAAJXZ.c)
 */

__int64 __fastcall CMVPControl_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // esi
  CMVPEditControl *v6; // rax
  __int64 v7; // rdx
  unsigned __int16 v8; // r8
  CMVPEditControl *v9; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CMVPEditControl *)DirectUI::HAllocAndZero((DirectUI *)0x2C8);
  if ( v6 )
    v9 = CMVPEditControl::CMVPEditControl(v6);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v5 = CMVPEditControl::Init(v9, v7, v8);
    if ( v5 >= 0 )
      v5 = (**(__int64 (__fastcall ***)(CMVPEditControl *, __int64, _QWORD *))v9)(v9, a2, a3);
    (*(void (__fastcall **)(CMVPEditControl *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v5;
}
