/*
 * XREFs of ?InvokeCommand@CClientExtractIcon@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180308800
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CClientExtractIcon::InvokeCommand(CClientExtractIcon *this, struct _CMINVOKECOMMANDINFO *a2)
{
  IUnknown *v4; // rcx
  IUnknown *v5; // rdx
  unsigned int v6; // ebx

  v4 = (IUnknown *)*((_QWORD *)this + 6);
  v5 = 0LL;
  v6 = -2147467259;
  if ( v4 )
  {
    if ( this != (CClientExtractIcon *)24 )
      v5 = (IUnknown *)((char *)this + 32);
    IUnknown_SetSite(v4, v5);
    v6 = (*(__int64 (__fastcall **)(_QWORD, struct _CMINVOKECOMMANDINFO *))(**((_QWORD **)this + 6) + 32LL))(
           *((_QWORD *)this + 6),
           a2);
    IUnknown_SetSite(*((IUnknown **)this + 6), 0LL);
  }
  return v6;
}
