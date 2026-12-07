/*
 * XREFs of ?GetCaptionColor@CTopLevelWindow@@AEBAKXZ
 * Callers:
 *     ?UpdateButtonVisuals@CTopLevelWindow@@AEAAJPEBUWindowFrame@1@@Z
 *     ?UpdateCaptionAccentColor@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateText@CTopLevelWindow@@AEAAJPEAUWindowFrame@1@@Z
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callees:
 *     ?GetCurrentBaseColor@CSystemBackdropVisual@@QEBAKXZ
 *     ?GetSolidColorCaptionColor@CTopLevelWindow@@AEBAKXZ
 *     ?HasCaptionAreaColorOverride@CTopLevelWindow@@AEBA_NXZ
 */

__int64 __fastcall CTopLevelWindow::GetCaptionColor(CTopLevelWindow *this)
{
  int v1; // edx
  CTopLevelWindow *v2; // rbx
  int v3; // edx
  int v4; // edx
  int v5; // edx
  CSystemBackdropVisual *v6; // rcx
  __int64 result; // rax

  v1 = *((_DWORD *)this + 190);
  v2 = this;
  if ( !v1 )
  {
    return CTopLevelWindow::GetSolidColorCaptionColor(this);
  }
  v3 = v1 - 1;
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( !v5 )
      {
        return CTopLevelWindow::GetSolidColorCaptionColor(this);
      }
      if ( v5 != 1 )
      {
        return 0LL;
      }
    }
    v6 = (CSystemBackdropVisual *)*((_QWORD *)this + 33);
    if ( v6 )
    {
      return CSystemBackdropVisual::GetCurrentBaseColor(v6);
    }
LABEL_7:
    this = v2;
    return CTopLevelWindow::GetSolidColorCaptionColor(this);
  }
  if ( !*((_QWORD *)this + 30) )
  {
    goto LABEL_7;
  }
  if ( CTopLevelWindow::HasCaptionAreaColorOverride(this) )
  {
    goto LABEL_7;
  }
  result = CAccent::s_clrCurrentAccentBackground;
  if ( CAccent::s_clrCurrentAccentBackground == 0xFFFFFF )
  {
    goto LABEL_7;
  }
  return result;
}
