/*
 * XREFs of ?get_accState@CSHAccessibleHWNDBase@@UEAAJUtagVARIANT@@PEAU2@@Z @ 0x18053E2D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidateAccChild@CSHAccessibleBase@@IEAAJPEAUtagVARIANT@@@Z @ 0x18053D6D0 (-_ValidateAccChild@CSHAccessibleBase@@IEAAJPEAUtagVARIANT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __fastcall CSHAccessibleHWNDBase::get_accState(
        CSHAccessibleHWNDBase *this,
        struct tagVARIANT *a2,
        VARIANTARG *pvarg)
{
  HRESULT result; // eax
  HWND v7; // rdi
  int v8; // ebx
  BOOL v9; // eax
  LONG v10; // ecx

  VariantInit(pvarg);
  result = CSHAccessibleBase::_ValidateAccChild(this, a2);
  if ( result >= 0 )
  {
    if ( a2->lVal )
    {
      return 1;
    }
    else
    {
      v7 = (HWND)(*(__int64 (__fastcall **)(CSHAccessibleHWNDBase *))(*(_QWORD *)this + 232LL))(this);
      if ( GetFocus() == v7 )
      {
        v8 = 260;
      }
      else
      {
        v8 = 256;
        if ( IsWindowEnabled(v7) )
          v8 = 1048832;
      }
      v9 = IsWindowVisible(v7);
      pvarg->vt = 3;
      v10 = v8 | 0x8000;
      if ( v9 )
        v10 = v8;
      result = 0;
      pvarg->lVal = v10;
    }
  }
  return result;
}
