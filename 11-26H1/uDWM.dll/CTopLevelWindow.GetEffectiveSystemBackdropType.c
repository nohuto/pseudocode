/*
 * XREFs of ?GetEffectiveSystemBackdropType@CTopLevelWindow@@AEBA?AW4SYSTEMBACKDROP_TYPE@@XZ
 * Callers:
 *     ?CalculateBackgroundType@CTopLevelWindow@@AEBA?AW4BackgroundType@1@XZ
 *     ?UpdateSystemBackdropVisual@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?HasRenderedBorder@CTopLevelWindow@@SA_NI@Z
 */

__int64 __fastcall CTopLevelWindow::GetEffectiveSystemBackdropType(__int64 a1)
{
  __int64 v1; // rax
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 696);
  if ( !v1 )
  {
    return 1LL;
  }
  result = *(unsigned int *)(v1 + 204);
  if ( (_DWORD)result )
  {
    return result;
  }
  if ( !*(_QWORD *)(a1 + 464) )
  {
    return 1LL;
  }
  return (unsigned int)CTopLevelWindow::HasRenderedBorder(*(_DWORD *)(a1 + 568)) + 1;
}
