/*
 * XREFs of ?CalculateBackgroundType@CTopLevelWindow@@AEBA?AW4BackgroundType@1@XZ
 * Callers:
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?GetEffectiveSystemBackdropType@CTopLevelWindow@@AEBA?AW4SYSTEMBACKDROP_TYPE@@XZ
 *     ?HasCaptionAreaColorOverride@CTopLevelWindow@@AEBA_NXZ
 *     ?IsFrameExtendedIntoClientAreaLRB@CWindowData@@QEBA_NXZ
 *     ?s_IsPolicyActive@CAccent@@SA_NPEBUACCENT_POLICY@@@Z
 */

__int64 __fastcall CTopLevelWindow::CalculateBackgroundType(CTopLevelWindow *a1)
{
  CWindowData *v3; // rcx
  __int64 v4; // rcx

  if ( CAccent::s_IsPolicyActive((const struct ACCENT_POLICY *)(*((_QWORD *)a1 + 87) + 168LL)) )
  {
    return 1LL;
  }
  if ( (unsigned int)CTopLevelWindow::GetEffectiveSystemBackdropType((__int64)a1) == 1 )
  {
    return 0LL;
  }
  if ( !*(_DWORD *)(*((_QWORD *)a1 + 87) + 204LL) )
  {
    if ( !CTopLevelWindow::HasCaptionAreaColorOverride(a1) )
    {
      v3 = (CWindowData *)*((_QWORD *)a1 + 87);
      if ( !*((_DWORD *)v3 + 26) && !CWindowData::IsFrameExtendedIntoClientAreaLRB(v3) )
      {
        return *(_DWORD *)(v4 + 192) != 1 ? 4 : 0;
      }
    }
    return 0LL;
  }
  return (unsigned int)(unsigned __int8)CTopLevelWindow::HasCaptionAreaColorOverride(a1) + 2;
}
