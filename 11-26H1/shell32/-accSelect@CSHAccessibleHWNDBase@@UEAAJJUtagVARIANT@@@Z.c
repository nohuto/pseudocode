/*
 * XREFs of ?accSelect@CSHAccessibleHWNDBase@@UEAAJJUtagVARIANT@@@Z @ 0x18053DB30
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidateAccChild@CSHAccessibleBase@@IEAAJPEAUtagVARIANT@@@Z @ 0x18053D6D0 (-_ValidateAccChild@CSHAccessibleBase@@IEAAJPEAUtagVARIANT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSHAccessibleHWNDBase::accSelect(CSHAccessibleHWNDBase *this, char a2, struct tagVARIANT *a3)
{
  HRESULT v6; // ebx
  HWND v7; // rax
  HWND v8; // rdi

  v6 = CSHAccessibleBase::_ValidateAccChild(this, a3);
  if ( v6 >= 0 )
  {
    v6 = 1;
    if ( !a3->lVal )
    {
      v7 = (HWND)(*(__int64 (__fastcall **)(CSHAccessibleHWNDBase *))(*(_QWORD *)this + 232LL))(this);
      v8 = v7;
      if ( (a2 & 1) != 0 )
      {
        if ( IsWindow(v7) )
        {
          SetFocus(v8);
          return 0;
        }
      }
    }
  }
  return (unsigned int)v6;
}
