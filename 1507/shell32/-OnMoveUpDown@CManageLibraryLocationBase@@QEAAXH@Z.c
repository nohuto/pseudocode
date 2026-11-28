/*
 * XREFs of ?OnMoveUpDown@CManageLibraryLocationBase@@QEAAXH@Z @ 0x1804CE174
 * Callers:
 *     ?_OnInvokeCommand@CLibraryPropSheetItemContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804D0FA0 (-_OnInvokeCommand@CLibraryPropSheetItemContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetSelectedItem@CManageLibraryLocationBase@@IEAAJPEAHPEAPEAUIShellItem@@@Z @ 0x1804CF9B0 (-_GetSelectedItem@CManageLibraryLocationBase@@IEAAJPEAHPEAPEAUIShellItem@@@Z.c)
 */

void __fastcall CManageLibraryLocationBase::OnMoveUpDown(CManageLibraryLocationBase *this, int a2)
{
  int v4; // ebp
  unsigned int v5; // ebp
  int v6; // [rsp+20h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-30h] BYREF
  _BYTE v8[8]; // [rsp+30h] [rbp-28h] BYREF

  if ( CManageLibraryLocationBase::_GetSelectedItem(this, &v6, 0LL) >= 0 )
  {
    v4 = v6;
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, LPVOID *, _BYTE *))(**((_QWORD **)this + 43) + 96LL))(
           *((_QWORD *)this + 43),
           (unsigned int)v6,
           &pv,
           v8) >= 0 )
    {
      if ( a2 )
        v5 = v4 - 1;
      else
        v5 = v4 + 2;
      if ( (*(int (__fastcall **)(_QWORD, LPVOID, _QWORD))(**((_QWORD **)this + 43) + 88LL))(
             *((_QWORD *)this + 43),
             pv,
             v5) >= 0 )
      {
        *((_DWORD *)this + 10) = 1;
        *((_DWORD *)this + 13) = 1;
        (*(void (__fastcall **)(CManageLibraryLocationBase *))(*(_QWORD *)this + 48LL))(this);
      }
      CoTaskMemFree(pv);
    }
  }
}
