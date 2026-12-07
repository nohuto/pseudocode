/*
 * XREFs of ?CloneVisualTree@CSolidRectangleVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@CSolidRectangleVisual@@SAJPEAPEAV1@@Z
 *     ?InitializeVisualTreeClone@CSolidRectangleVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CSolidRectangleVisual::CloneVisualTree(__int64 a1, CBaseObject **a2, unsigned int a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  CBaseObject *v8; // rbx
  int v9; // eax
  unsigned int v10; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CBaseObject *v13; // [rsp+48h] [rbp+20h] BYREF

  v13 = 0LL;
  v6 = CSolidRectangleVisual::Create(&v13);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      12LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\solidrectanglevisual.cpp",
      (const char *)(unsigned int)v6);
    if ( v13 )
    {
      CBaseObject::Release(v13);
    }
    return v7;
  }
  else
  {
    v8 = v13;
    v9 = CSolidRectangleVisual::InitializeVisualTreeClone(a1, v13, a3);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        13LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\solidrectanglevisual.cpp",
        (const char *)(unsigned int)v9);
      if ( v8 )
      {
        CBaseObject::Release(v8);
      }
      return v10;
    }
    else
    {
      *a2 = v8;
      return 0LL;
    }
  }
}
