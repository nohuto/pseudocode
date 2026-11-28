/*
 * XREFs of ?_InitDelegate@CWRLExecuteCommandBase@@IEAAJPEAUIExecuteCommand@@PEAUIShellItemArray@@@Z @ 0x1803BD5F0
 * Callers:
 *     ?_DelegateExecuteBasedOnType@CExecuteTypeDelegator@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1803BD498 (-_DelegateExecuteBasedOnType@CExecuteTypeDelegator@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     IUnknown_SetSelection @ 0x1800B4518 (IUnknown_SetSelection.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CWRLExecuteCommandBase::_InitDelegate(
        CWRLExecuteCommandBase *this,
        struct IExecuteCommand *a2,
        struct IShellItemArray *a3)
{
  int v3; // ebx

  v3 = 0;
  if ( (*((_BYTE *)this + 40) & 0x10) == 0
    || (v3 = ((__int64 (__fastcall *)(struct IExecuteCommand *, _QWORD, struct IShellItemArray *))a2->lpVtbl->SetShowWindow)(
               a2,
               *((unsigned int *)this + 14),
               a3),
        v3 >= 0) )
  {
    if ( (*((_BYTE *)this + 40) & 8) != 0 )
      v3 = ((__int64 (__fastcall *)(struct IExecuteCommand *, _QWORD, struct IShellItemArray *))a2->lpVtbl->SetPosition)(
             a2,
             *((_QWORD *)this + 6),
             a3);
    if ( v3 >= 0 )
    {
      if ( (*((_BYTE *)this + 40) & 2) != 0 )
        v3 = ((__int64 (__fastcall *)(struct IExecuteCommand *, _QWORD, struct IShellItemArray *))a2->lpVtbl->SetKeyState)(
               a2,
               *((unsigned int *)this + 11),
               a3);
      if ( v3 >= 0 )
      {
        if ( *((char *)this + 40) < 0 )
          v3 = ((__int64 (__fastcall *)(struct IExecuteCommand *, _QWORD, struct IShellItemArray *))a2->lpVtbl->SetDirectory)(
                 a2,
                 *((_QWORD *)this + 10),
                 a3);
        if ( v3 >= 0 )
        {
          if ( (*((_BYTE *)this + 40) & 4) != 0 )
            v3 = ((__int64 (__fastcall *)(struct IExecuteCommand *, _QWORD, struct IShellItemArray *))a2->lpVtbl->SetParameters)(
                   a2,
                   *((_QWORD *)this + 9),
                   a3);
          if ( v3 >= 0 && (*((_DWORD *)this + 10) & 0x100) != 0 )
            v3 = ((__int64 (__fastcall *)(struct IExecuteCommand *, _QWORD, struct IShellItemArray *))a2->lpVtbl->SetNoShowUI)(
                   a2,
                   *((unsigned int *)this + 15),
                   a3);
        }
      }
    }
  }
  IUnknown_SetSelection(a2, *((_QWORD *)this + 13));
  return (unsigned int)v3;
}
