/*
 * XREFs of ?SetVisualStates@CButton@@QEAAJAEBVCBitmapSourceArray@@0M@Z
 * Callers:
 *     ?InitializeVisualTreeClone@CButton@@QEAAJPEAV1@W4CloneOptions@@@Z
 *     ?UpdateButtonVisuals@CTopLevelWindow@@AEAAJPEBUWindowFrame@1@@Z
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ButtonDirtyFlags@CButton@@08$00@@YA?AVDirtyFlags@@XZ
 *     ??8CBitmapSourceArray@@QEAA_NAEBV0@@Z
 *     ?CopyAndAddRef@CBitmapSourceArray@@QEAAJAEBV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetDirtyFlags@CVisual@@MEAAXVDirtyFlags@@@Z
 *     ?UpdateCurrentGlyphOpacity@CButton@@AEAA_NXZ
 */

__int64 __fastcall CButton::SetVisualStates(
        CButton *this,
        const struct CBitmapSourceArray *a2,
        const struct CBitmapSourceArray *a3,
        float a4)
{
  CBitmapSourceArray *v4; // r15
  unsigned __int32 v8; // ebx
  char v9; // di
  signed __int32 v10; // eax
  signed __int32 v11; // eax
  int *v12; // rax
  int v14; // [rsp+60h] [rbp+8h] BYREF

  v4 = (CButton *)((char *)this + 208);
  v8 = 0;
  v9 = 0;
  if ( !CBitmapSourceArray::operator==((__int64)this + 208, (__int64)a2) )
  {
    v10 = CBitmapSourceArray::CopyAndAddRef(v4, a2);
    v8 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x4Cu, 0LL);
      return v8;
    }
    v9 = 1;
  }
  if ( !CBitmapSourceArray::operator==((__int64)this + 240, (__int64)a3) )
  {
    v11 = CBitmapSourceArray::CopyAndAddRef((CButton *)((char *)this + 240), a3);
    v8 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x52u, 0LL);
      return v8;
    }
    v9 = 1;
  }
  if ( *((float *)this + 75) != a4 )
  {
    *((float *)this + 75) = a4;
    v9 |= CButton::UpdateCurrentGlyphOpacity(this);
  }
  if ( v9 )
  {
    v12 = ___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v14);
    CVisual::SetDirtyFlags(this, *v12);
  }
  return v8;
}
