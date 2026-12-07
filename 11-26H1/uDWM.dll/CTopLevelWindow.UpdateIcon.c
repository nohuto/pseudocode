/*
 * XREFs of ?UpdateIcon@CTopLevelWindow@@AEAAJXZ
 * Callers:
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ButtonDirtyFlags@CButton@@08$00@@YA?AVDirtyFlags@@XZ
 *     ?Create@CBitmapSource@@SAJPEAUHICON__@@PEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetBitmapSource@CImage@@QEAAXPEAVCBitmapSource@@@Z
 *     ?SetDirtyFlags@CVisual@@MEAAXVDirtyFlags@@@Z
 *     IsOpenThemeDataPresent
 */

__int64 __fastcall CTopLevelWindow::UpdateIcon(CTopLevelWindow *this)
{
  struct CBitmapSource *v1; // rbx
  unsigned __int32 v3; // esi
  __int64 v4; // rax
  char v6; // r14
  HICON v7; // rcx
  char v8; // bp
  signed __int32 v9; // eax
  int *v10; // rax
  struct CBitmapSource *v11; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0LL;
  v11 = 0LL;
  v3 = 0;
  if ( !IsOpenThemeDataPresent() )
  {
    return v3;
  }
  v4 = *((_QWORD *)this + 65);
  if ( !v4 )
  {
    return v3;
  }
  v6 = *(_QWORD *)(v4 + 232) == 0LL;
  if ( (*((_DWORD *)this + 142) & 0x10000) == 0 || (v7 = *(HICON *)(*((_QWORD *)this + 87) + 152LL)) == 0LL )
  {
    v8 = 1;
    goto LABEL_7;
  }
  v8 = 0;
  v9 = CBitmapSource::Create(v7, &v11);
  v3 = v9;
  if ( v9 >= 0 )
  {
    v1 = v11;
LABEL_7:
    CImage::SetBitmapSource(*((CImage **)this + 65), v1);
    if ( v8 != v6 )
    {
      v10 = ___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v11);
      CVisual::SetDirtyFlags(this, *v10);
    }
    goto LABEL_9;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x139Au, 0LL);
  v1 = v11;
LABEL_9:
  if ( v1 )
  {
    CBaseObject::Release(v1);
  }
  return v3;
}
