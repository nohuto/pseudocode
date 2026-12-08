/*
 * XREFs of ?ValidateVisual@CVisual@@UEAAJXZ
 * Callers:
 *     ?ValidateVisual@CAccent@@UEAAJXZ
 *     ?ValidateVisual@CAccentAcrylicBlurBehind@@UEAAJXZ
 *     ?ValidateVisual@CAcrylicSheet@@EEAAJXZ
 *     ?ValidateVisual@CButton@@UEAAJXZ
 *     ?ValidateVisual@CCaptureBorderVisual@@UEAAJXZ
 *     ?ValidateVisual@CDWriteText@@UEAAJXZ
 *     ?ValidateVisual@CLivePreview@@UEAAJXZ
 *     ?ValidateVisual@CPrimitiveGroupVisual@@UEAAJXZ
 *     ?ValidateVisual@CProjectionBorderVisual@@UEAAJXZ
 *     ?ValidateVisual@CRectangleVisual@@UEAAJXZ
 *     ?ValidateVisual@CTopLevelWindow3D@@UEAAJXZ
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 *     ?ValidateVisual@CWindowBackgroundTreatmentVisual@@UEAAJXZ
 *     ?ValidateVisual@CWindowBorder@@UEAAJXZ
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4SWRDirtyFlags@CSecondaryWindowRepresentation@@00$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4SWRDirtyFlags@CSecondaryWindowRepresentation@@01$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4SWRDirtyFlags@CSecondaryWindowRepresentation@@02$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4VisualDirtyFlags@CVisual@@03$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4VisualDirtyFlags@CVisual@@04$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4VisualDirtyFlags@CVisual@@05$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4VisualDirtyFlags@CVisual@@06$00@@YA?AVDirtyFlags@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBorderMode@CVisualProxy@@QEAAJW4Enum@MilBitmapBorderMode@@@Z
 *     ?SetInterpolationMode@CVisualProxy@@QEAAJW4Enum@MilBitmapInterpolationMode@@@Z
 *     ?UpdateSize@CVisual@@IEAAJXZ
 *     ?UpdateTransform@CVisual@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisual::ValidateVisual(CVisual *this)
{
  _DWORD *v2; // rax
  int v3; // edx
  _DWORD *v4; // rax
  int v5; // edx
  _DWORD *v6; // rax
  int v7; // edx
  _DWORD *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  _DWORD *v11; // rax
  int v12; // edx
  _DWORD *v13; // rax
  int v14; // edx
  _DWORD *v15; // rax
  int v16; // edx
  int updated; // edi
  __int64 v19; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  struct tagPOINT v21; // [rsp+30h] [rbp+10h] BYREF

  v2 = ___ConvertDirtyEnumToFlag__MW4SWRDirtyFlags_CSecondaryWindowRepresentation__00_00__YA_AVDirtyFlags__XZ(&v21);
  if ( (v3 & *v2) != 0 )
  {
    updated = (*(__int64 (__fastcall **)(CVisual *, _QWORD))(*(_QWORD *)this + 72LL))(this, 0LL);
    if ( updated < 0 )
    {
      v19 = 115LL;
      goto LABEL_20;
    }
    *((_DWORD *)this + 8) &= ~*___ConvertDirtyEnumToFlag__MW4SWRDirtyFlags_CSecondaryWindowRepresentation__00_00__YA_AVDirtyFlags__XZ(&v21);
  }
  v4 = ___ConvertDirtyEnumToFlag__MW4SWRDirtyFlags_CSecondaryWindowRepresentation__02_00__YA_AVDirtyFlags__XZ(&v21);
  if ( (v5 & *v4) != 0 )
  {
    updated = CVisual::UpdateSize(this);
    if ( updated < 0 )
    {
      v19 = 122LL;
      goto LABEL_20;
    }
    *((_DWORD *)this + 8) &= ~*___ConvertDirtyEnumToFlag__MW4SWRDirtyFlags_CSecondaryWindowRepresentation__02_00__YA_AVDirtyFlags__XZ(&v21);
  }
  v6 = ___ConvertDirtyEnumToFlag__MW4SWRDirtyFlags_CSecondaryWindowRepresentation__01_00__YA_AVDirtyFlags__XZ(&v21);
  if ( (v7 & *v6) != 0 )
  {
    updated = (*(__int64 (__fastcall **)(CVisual *))(*(_QWORD *)this + 144LL))(this);
    if ( updated < 0 )
    {
      v19 = 129LL;
      goto LABEL_20;
    }
    *((_DWORD *)this + 8) &= ~*___ConvertDirtyEnumToFlag__MW4SWRDirtyFlags_CSecondaryWindowRepresentation__01_00__YA_AVDirtyFlags__XZ(&v21);
  }
  v8 = ___ConvertDirtyEnumToFlag__MW4VisualDirtyFlags_CVisual__03_00__YA_AVDirtyFlags__XZ(&v21);
  if ( ((unsigned int)v9 & *v8) != 0 )
  {
    updated = CVisual::UpdateTransform((struct CMatrixTransformProxy **)this, v9, v10);
    if ( updated < 0 )
    {
      v19 = 136LL;
      goto LABEL_20;
    }
    *((_DWORD *)this + 8) &= ~*___ConvertDirtyEnumToFlag__MW4VisualDirtyFlags_CVisual__03_00__YA_AVDirtyFlags__XZ(&v21);
  }
  v11 = ___ConvertDirtyEnumToFlag__MW4VisualDirtyFlags_CVisual__04_00__YA_AVDirtyFlags__XZ(&v21);
  if ( (v12 & *v11) != 0 )
  {
    updated = (*(__int64 (__fastcall **)(CVisual *))(*(_QWORD *)this + 128LL))(this);
    if ( updated < 0 )
    {
      v19 = 143LL;
      goto LABEL_20;
    }
    *((_DWORD *)this + 8) &= ~*___ConvertDirtyEnumToFlag__MW4VisualDirtyFlags_CVisual__04_00__YA_AVDirtyFlags__XZ(&v21);
  }
  v13 = ___ConvertDirtyEnumToFlag__MW4VisualDirtyFlags_CVisual__06_00__YA_AVDirtyFlags__XZ(&v21);
  if ( (v14 & *v13) != 0 )
  {
    updated = CVisualProxy::SetBorderMode(*((_QWORD *)this + 2), *((unsigned int *)this + 32));
    if ( updated < 0 )
    {
      v19 = 150LL;
      goto LABEL_20;
    }
    *((_DWORD *)this + 8) &= ~*___ConvertDirtyEnumToFlag__MW4VisualDirtyFlags_CVisual__06_00__YA_AVDirtyFlags__XZ(&v21);
  }
  v15 = ___ConvertDirtyEnumToFlag__MW4VisualDirtyFlags_CVisual__05_00__YA_AVDirtyFlags__XZ(&v21);
  if ( (v16 & *v15) == 0 )
  {
    return 0LL;
  }
  updated = CVisualProxy::SetInterpolationMode(*((_QWORD *)this + 2), *((unsigned int *)this + 31));
  if ( updated >= 0 )
  {
    *((_DWORD *)this + 8) &= ~*___ConvertDirtyEnumToFlag__MW4VisualDirtyFlags_CVisual__05_00__YA_AVDirtyFlags__XZ(&v21);
    return 0LL;
  }
  v19 = 157LL;
LABEL_20:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v19,
    (__int64)"clientcore\\windows\\dwm\\udwm\\visual.cpp",
    (const char *)(unsigned int)updated);
  return (unsigned int)updated;
}
