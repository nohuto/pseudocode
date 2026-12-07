/*
 * XREFs of ?ContainsRECT@KeyboardHosting@@YA_NAEBUtagRECT@@0@Z
 * Callers:
 *     ?WorkAreaChanged@TextUIController@KeyboardHosting@@UEAAJKPEBUtagRECT@@@Z
 *     ?WorkAreaChanged@TouchKeyboardExperienceManager@@UEAAJKPEBUtagRECT@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall KeyboardHosting::ContainsRECT(
        KeyboardHosting *this,
        const struct tagRECT *a2,
        const struct tagRECT *a3)
{
  return *(_DWORD *)this <= a2->left
      && a2->right <= *((_DWORD *)this + 2)
      && *((_DWORD *)this + 1) <= a2->top
      && a2->bottom <= *((_DWORD *)this + 3);
}
