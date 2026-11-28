/*
 * XREFs of ?accHitTest@CSHAccessibleHWNDBase@@UEAAJJJPEAUtagVARIANT@@@Z @ 0x18053D820
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSHAccessibleHWNDBase::accHitTest(
        CSHAccessibleHWNDBase *this,
        unsigned int a2,
        unsigned int a3,
        struct tagVARIANT *a4)
{
  unsigned int v8; // esi
  HWND v9; // rbx
  tagRECT Rect; // [rsp+28h] [rbp-40h] BYREF

  VariantInit(a4);
  v8 = 1;
  v9 = (HWND)(*(__int64 (__fastcall **)(CSHAccessibleHWNDBase *))(*(_QWORD *)this + 232LL))(this);
  if ( IsWindow(v9) )
  {
    Rect = 0LL;
    GetWindowRect(v9, &Rect);
    if ( PtInRect(&Rect, (POINT)__PAIR64__(a3, a2)) )
    {
      a4->vt = 3;
      v8 = 0;
      a4->lVal = 0;
    }
  }
  return v8;
}
