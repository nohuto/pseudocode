/*
 * XREFs of ?SetRectLeftRight@CActionCenterExperienceManager@@AEAAXPEAUtagRECT@@H@Z @ 0x180067F50
 * Callers:
 *     ?PositionView@CActionCenterExperienceManager@@AEAAJW4ActionCenterViewState@1@@Z @ 0x1800678D8 (-PositionView@CActionCenterExperienceManager@@AEAAJW4ActionCenterViewState@1@@Z.c)
 * Callees:
 *     IsBiDiLocale @ 0x180052E70 (IsBiDiLocale.c)
 */

void __fastcall CActionCenterExperienceManager::SetRectLeftRight(
        CActionCenterExperienceManager *this,
        struct tagRECT *a2,
        int a3)
{
  LANGID ThreadUILanguage; // ax
  bool v7; // zf
  int v8; // eax
  LONG right; // edx

  ThreadUILanguage = GetThreadUILanguage();
  v7 = (unsigned int)IsBiDiLocale(ThreadUILanguage) == 0;
  v8 = (int)*((float *)this + 93);
  if ( v7 )
  {
    right = a2->right;
    a2->left = right - v8 - a3;
    a2->right = right - (int)*((float *)this + 93);
  }
  else
  {
    a2->right = a3 + a2->left + v8;
    a2->left += (int)*((float *)this + 93);
  }
}
