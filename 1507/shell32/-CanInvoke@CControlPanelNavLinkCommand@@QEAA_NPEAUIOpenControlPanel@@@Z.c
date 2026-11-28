/*
 * XREFs of ?CanInvoke@CControlPanelNavLinkCommand@@QEAA_NPEAUIOpenControlPanel@@@Z @ 0x18057A7B0
 * Callers:
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z @ 0x180388AA0 (-_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

char __fastcall CControlPanelNavLinkCommand::CanInvoke(CControlPanelNavLinkCommand *this, struct IOpenControlPanel *a2)
{
  bool v2; // zf
  char v4; // si
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-248h] BYREF
  __int64 v7; // [rsp+38h] [rbp-240h] BYREF
  _BYTE v8[528]; // [rsp+40h] [rbp-238h] BYREF

  v2 = *(_DWORD *)this == 2;
  *(_QWORD *)SecuritySet = a2;
  v4 = 1;
  if ( v2 )
  {
    if ( a2 )
    {
      ((void (__fastcall *)(struct IOpenControlPanel *))a2->lpVtbl->AddRef)(a2);
    }
    else if ( CoCreateInstance(
                &CLSID_OpenControlPanel,
                0LL,
                1u,
                &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
                (LPVOID *)SecuritySet) < 0 )
    {
      return 0;
    }
    if ( (***(int (__fastcall ****)(_QWORD, GUID *, __int64 *))SecuritySet)(
           *(_QWORD *)SecuritySet,
           &GUID_f11cbea6_468c_4247_9726_6c75dcd1604c,
           &v7) >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 40LL))(v7, 0x2000LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, _BYTE *, __int64))(**(_QWORD **)SecuritySet + 32LL))(
           *(_QWORD *)SecuritySet,
           *((_QWORD *)this + 1),
           v8,
           260LL) < 0 )
      v4 = 0;
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return v4;
}
