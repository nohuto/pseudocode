/*
 * XREFs of ?CreateRectangleGeometry@ResourceHelper@@SAJAEBUD2D_POINTANDSIZE_L@@MPEAPEAVCRectangleGeometryProxy@@@Z
 * Callers:
 *     ?UpdateAnimatedResources@CTopLevelWindow3D@@AEAAJXZ
 * Callees:
 *     ?CreateRectangleGeometryProxy@CCompositor@@QEAAJPEAPEAVCRectangleGeometryProxy@@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetRectangle@CRectangleGeometryProxy@@QEAAJMMMMMMMMMMMM_N@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ResourceHelper::CreateRectangleGeometry(
        const struct D2D_POINTANDSIZE_L *a1,
        float a2,
        struct CRectangleGeometryProxy **a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  CBaseObject *v7; // rbx
  int v8; // eax
  unsigned int v9; // edi
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  CRectangleGeometryProxy *v12; // [rsp+A0h] [rbp+18h] BYREF

  *a3 = 0LL;
  v12 = 0LL;
  v5 = CCompositor::CreateRectangleGeometryProxy(
         *((struct IDwmChannel ***)CDesktopManager::s_pDesktopManagerInstance + 6),
         &v12);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      69LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\resourcehelper.cpp",
      (const char *)(unsigned int)v5);
    if ( v12 )
    {
      CBaseObject::Release(v12);
    }
    return v6;
  }
  else
  {
    v7 = v12;
    v8 = CRectangleGeometryProxy::SetRectangle(
           v12,
           (float)*(int *)a1,
           (float)*((int *)a1 + 1),
           (float)(*(_DWORD *)a1 + *((_DWORD *)a1 + 2)));
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        84LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\resourcehelper.cpp",
        (const char *)(unsigned int)v8);
      if ( v7 )
      {
        CBaseObject::Release(v7);
      }
      return v9;
    }
    else
    {
      *a3 = v7;
      return 0LL;
    }
  }
}
