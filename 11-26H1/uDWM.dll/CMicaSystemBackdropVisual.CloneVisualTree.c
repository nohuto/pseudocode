/*
 * XREFs of ?CloneVisualTree@CMicaSystemBackdropVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@CSystemBackdropVisual@@SAJW4SYSTEMBACKDROP_TYPE@@PEAPEAV1@@Z
 *     ?InitializeVisualTreeClone@CSystemBackdropVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMicaSystemBackdropVisual::CloneVisualTree(__int64 a1, CBaseObject **a2, unsigned int a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  CBaseObject *v8; // rbx
  int v9; // eax
  unsigned int v10; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CBaseObject *v13; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v13 = 0LL;
  v6 = CSystemBackdropVisual::Create(2, &v13);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      15LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\micasystembackdropvisual.cpp",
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
    v9 = CSystemBackdropVisual::InitializeVisualTreeClone(a1, v13, a3);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        17LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\micasystembackdropvisual.cpp",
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
