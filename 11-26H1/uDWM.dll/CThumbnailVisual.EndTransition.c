/*
 * XREFs of ?EndTransition@CThumbnailVisual@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4DTCVIDirtyFlags@CDesktopThumbnailCVIVisual@@09$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4ToplevelWindowDirtyFlags@CTopLevelWindow@@0N@$00@@YA?AVDirtyFlags@@XZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetDirtyFlags@CThumbnailVisual@@MEAAXVDirtyFlags@@@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?SetOpacity@CVisual@@QEAAXN@Z
 *     ?SetSize@CVisual@@QEAAXHH@Z
 */

void __fastcall CThumbnailVisual::EndTransition(CThumbnailVisual *this)
{
  struct tagPOINT *v2; // rcx
  _DWORD *v3; // rax
  LONG v4; // r8d
  LONG v5; // edx
  __int64 v6; // rax
  int *v7; // rax
  CBaseObject *v8; // rcx
  int *v9; // rax
  struct tagPOINT v10; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 417) )
  {
    v2 = (struct tagPOINT *)*((_QWORD *)this + 44);
    if ( v2 )
    {
      v10 = v2[5];
      CVisual::SetOffset((struct tagPOINT *)this, &v10);
      v3 = (_DWORD *)*((_QWORD *)this + 44);
      v4 = 0;
      if ( v3[13] - v3[11] >= 0 )
      {
        v4 = v3[13] - v3[11];
      }
      v5 = 0;
      if ( v3[12] - v3[10] >= 0 )
      {
        v5 = v3[12] - v3[10];
      }
      CVisual::SetSize(this, v5, v4);
      if ( !*((_BYTE *)this + 340) )
      {
        v6 = *((_QWORD *)this + 44);
        if ( (*(_BYTE *)(v6 + 36) & 4) != 0 )
        {
          CVisual::SetOpacity(this, (double)*(unsigned __int8 *)(v6 + 72) / 255.0);
        }
      }
      v7 = ___ConvertDirtyEnumToFlag__MW4DTCVIDirtyFlags_CDesktopThumbnailCVIVisual__09_00__YA_AVDirtyFlags__XZ(&v10);
      CThumbnailVisual::SetDirtyFlags(this, *v7);
    }
  }
  v8 = (CBaseObject *)*((_QWORD *)this + 51);
  if ( v8 )
  {
    CBaseObject::Release(v8);
    *((_QWORD *)this + 51) = 0LL;
  }
  v9 = ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0N__00__YA_AVDirtyFlags__XZ(&v10);
  CThumbnailVisual::SetDirtyFlags(this, *v9);
  *((_BYTE *)this + 417) = 0;
}
