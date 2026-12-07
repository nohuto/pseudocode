/*
 * XREFs of ?UpdateLayout@CAccent@@UEAAJ_N@Z
 * Callers:
 *     ?UpdateSettings@CDesktopManager@@QEAAJPEAK@Z
 * Callees:
 *     ??$SetDirtyFlag@$00@CVisual@@QEAAXXZ
 *     ?_EnsureBorderShadowAtlas@CAccent@@IEAAJXZ
 *     ?_IsAcrylicBlurEnabledAndAllowed@CAccent@@IEBA_NXZ
 *     ?_UpdateAcrylicBlurBehind@CAccent@@IEAAJXZ
 *     ?_UpdateBorderShadowForAccent@CAccent@@IEAAJXZ
 *     ?_UpdateBorderShadowParts@CAccent@@IEAAJXZ
 *     ?_UpdateResources@CAccent@@IEAAJXZ
 *     ?GetIterator@VisualCollection@@QEAA?AVVisualCollectionIterator@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetSize@CVisual@@QEAAXPEBUtagSIZE@@@Z
 *     ?UpdateLayout@CContainerVisual@@UEAAJ_N@Z
 */

__int64 __fastcall CAccent::UpdateLayout(struct tagSIZE *this, char a2)
{
  int updated; // edi
  CVisual *v5; // rcx
  __int64 v6; // rbp
  char v7; // di
  char v8; // si
  unsigned int i; // ebx
  __int64 v11; // rdx
  __int64 v12; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v13; // [rsp+2Ch] [rbp-1Ch]
  char v14; // [rsp+30h] [rbp-18h]
  char v15; // [rsp+31h] [rbp-17h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( CAccent::_IsAcrylicBlurEnabledAndAllowed((CAccent *)this) )
  {
    updated = CAccent::_UpdateAcrylicBlurBehind((CAccent *)this);
    if ( updated >= 0 )
    {
      goto LABEL_3;
    }
    v11 = 381LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"clientcore\\windows\\dwm\\udwm\\accent.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  updated = CAccent::_UpdateResources((CBaseObject ****)this);
  if ( updated < 0 )
  {
    v11 = 385LL;
    goto LABEL_21;
  }
LABEL_3:
  if ( (this[23].cy & 0xE0) != 0 )
  {
    updated = CAccent::_EnsureBorderShadowAtlas((CAccent *)this);
    if ( updated < 0 )
    {
      v11 = 390LL;
      goto LABEL_21;
    }
    updated = CAccent::_UpdateBorderShadowParts((CPrimitiveGroupVisual **)this);
    if ( updated < 0 )
    {
      v11 = 391LL;
      goto LABEL_21;
    }
    updated = CAccent::_UpdateBorderShadowForAccent((CAccent *)this);
    if ( updated < 0 )
    {
      v11 = 392LL;
      goto LABEL_21;
    }
  }
  updated = CContainerVisual::UpdateLayout((CContainerVisual *)this, a2);
  if ( updated < 0 )
  {
    v11 = 395LL;
    goto LABEL_21;
  }
  v5 = (CVisual *)this[37];
  if ( v5 )
  {
    CVisual::SetSize(v5, this + 8);
  }
  VisualCollection::GetIterator((__int64)&this[17], (__int64)&v12);
  v6 = v12;
  v7 = v15;
  v8 = v14;
  for ( i = v13; ; CVisual::SetDirtyFlag<1>(*(_QWORD *)(*(_QWORD *)(v6 + 8) + 8LL * i)) )
  {
    if ( v8 )
    {
      if ( !v7 )
      {
        ++i;
      }
    }
    else
    {
      v8 = 1;
      i = 0;
    }
    if ( i >= *(_DWORD *)(v6 + 32) )
    {
      v7 = 1;
    }
    if ( v7 )
    {
      break;
    }
  }
  return 0LL;
}
