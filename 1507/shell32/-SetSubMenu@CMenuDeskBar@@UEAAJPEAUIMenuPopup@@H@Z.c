/*
 * XREFs of ?SetSubMenu@CMenuDeskBar@@UEAAJPEAUIMenuPopup@@H@Z @ 0x180534190
 * Callers:
 *     <none>
 * Callees:
 *     SHIsSameObject @ 0x180060F8C (SHIsSameObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMenuDeskBar::SetSubMenu(CMenuDeskBar *this, struct IUnknown *a2, int a3)
{
  __int64 v5; // rdi
  struct IUnknown *v6; // rdx

  if ( a3 )
  {
    v5 = *((_QWORD *)this + 6);
    if ( v5 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 16LL))(*((_QWORD *)this + 6));
    *((_QWORD *)this + 6) = a2;
    ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
  }
  else
  {
    v6 = (struct IUnknown *)*((_QWORD *)this + 6);
    if ( v6 && (unsigned int)SHIsSameObject(a2, v6) )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 16LL))(*((_QWORD *)this + 6));
      *((_QWORD *)this + 6) = 0LL;
    }
  }
  return 0LL;
}
