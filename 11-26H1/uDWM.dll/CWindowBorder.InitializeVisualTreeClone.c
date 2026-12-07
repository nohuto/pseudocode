/*
 * XREFs of ?InitializeVisualTreeClone@CWindowBorder@@IEAAJPEAV1@W4CloneOptions@@@Z
 * Callers:
 *     ?CloneVisualTree@CWindowBorder@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 * Callees:
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?EnableBorder@CWindowBorder@@QEAAJ_N@Z
 *     ?InitializeVisualTreeClone@CContainerVisual@@QEAAJPEAV1@W4CloneOptions@@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBorderParameters@CWindowBorder@@QEAAJAEBUtagRECT@@MHAEBU_D3DCOLORVALUE@@W4BorderStyle@1@W4ShadowStyle@1@@Z
 */

__int64 __fastcall CWindowBorder::InitializeVisualTreeClone(__int64 a1, CContainerVisual *a2, unsigned int a3)
{
  char v3; // bp
  int v6; // esi
  int v7; // r8d
  CBaseObject **v8; // rax
  CBaseObject *v9; // r8
  CBaseObject *v10; // rcx
  __int64 v12; // rdx
  int v13; // eax
  unsigned int v14; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = a3;
  v6 = CContainerVisual::InitializeVisualTreeClone(a1, a2, a3);
  if ( v6 < 0 )
  {
    v12 = 579LL;
    goto LABEL_13;
  }
  v7 = *(_DWORD *)(a1 + 276);
  if ( (v3 & 8) != 0 )
  {
    v7 = 1;
  }
  v6 = CWindowBorder::SetBorderParameters(
         (__int64)a2,
         (const struct tagRECT *)(a1 + 232),
         *(float *)(a1 + 248),
         *(_DWORD *)(a1 + 252),
         (float *)(a1 + 260),
         v7,
         *(_DWORD *)(a1 + 256));
  if ( v6 < 0 )
  {
    v12 = 594LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  if ( *(_QWORD *)(a1 + 216) )
  {
    v8 = (CBaseObject **)*((_QWORD *)a2 + 18);
    v9 = (CBaseObject *)*((_QWORD *)a2 + 27);
    v10 = *v8;
    *((_QWORD *)a2 + 27) = *v8;
    if ( v10 )
    {
      CBaseObject::AddRef(v10);
    }
    if ( v9 )
    {
      CBaseObject::Release(v9);
    }
  }
  if ( !*(_QWORD *)(a1 + 208) )
  {
    return 0LL;
  }
  v13 = CWindowBorder::EnableBorder((CVisual **)a2, 1);
  v14 = v13;
  if ( v13 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    605LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
    (const char *)(unsigned int)v13);
  return v14;
}
