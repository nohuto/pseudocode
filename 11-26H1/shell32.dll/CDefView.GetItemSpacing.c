/*
 * XREFs of ?GetItemSpacing@CDefView@@UEAAJPEAU_ITEMSPACING@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::GetItemSpacing(CDefView *this, struct _ITEMSPACING *a2)
{
  int *p_cySmall; // r8
  __int64 v4; // rcx
  int *p_cxLarge; // rdi
  int *p_cyLarge; // rsi
  unsigned int v7; // ecx

  p_cySmall = &a2->cySmall;
  v4 = *((_QWORD *)this + 159);
  p_cxLarge = &a2->cxLarge;
  p_cyLarge = &a2->cyLarge;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, struct _ITEMSPACING *, int *))(*(_QWORD *)v4 + 64LL))(v4, a2, p_cySmall);
    (*(void (__fastcall **)(_QWORD, int *, int *))(**((_QWORD **)this + 159) + 64LL))(
      *((_QWORD *)this + 159),
      p_cxLarge,
      p_cyLarge);
    return (unsigned int)IViewSettings_GetViewMode(*((struct IViewSettings **)this + 170)) == 1;
  }
  else
  {
    v7 = -2147467259;
    a2->cxSmall = 0;
    *p_cySmall = 0;
    *p_cxLarge = 0;
    *p_cyLarge = 0;
  }
  return v7;
}
