/*
 * XREFs of ?GetItemSpacing@CDefView@@UEAAJPEAU_ITEMSPACING@@@Z @ 0x180276390
 * Callers:
 *     <none>
 * Callees:
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800B2A60 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDefView::GetItemSpacing(CDefView *this, struct _ITEMSPACING *a2)
{
  __int64 v2; // r14
  unsigned int v3; // ebp
  __int64 result; // rax

  v2 = *((_QWORD *)this + 148);
  v3 = 0;
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD, struct _ITEMSPACING *, int *))(*(_QWORD *)v2 + 64LL))(
      *((_QWORD *)this + 148),
      a2,
      &a2->cySmall);
    (*(void (__fastcall **)(_QWORD, int *, int *))(**((_QWORD **)this + 148) + 64LL))(
      *((_QWORD *)this + 148),
      &a2->cxLarge,
      &a2->cyLarge);
    LOBYTE(v3) = (unsigned int)IViewSettings_GetViewMode(*((struct IViewSettings **)this + 159)) == 1;
    return v3;
  }
  else
  {
    result = 2147500037LL;
    *(_QWORD *)&a2->cxSmall = 0LL;
    *(_QWORD *)&a2->cxLarge = 0LL;
  }
  return result;
}
