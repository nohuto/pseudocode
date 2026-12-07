/*
 * XREFs of ?SetControlVisible@CAppControlHost@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppControlHost::SetControlVisible(CAppControlHost *this, __int64 a2)
{
  char *v2; // rdi
  int v3; // ebx
  unsigned int v4; // ebx

  v2 = (char *)this - 320;
  v3 = a2;
  LOBYTE(a2) = (_DWORD)a2 != 0;
  DirectUI::Element::SetVisible((__int64)this - 320, a2);
  v4 = v3 != 0 ? -1 : -3;
  if ( (unsigned int)DirectUI::Element::GetLayoutPos((__int64)v2) == v4 )
  {
    return 1LL;
  }
  DirectUI::Element::SetLayoutPos((__int64)v2, v4);
  return 0LL;
}
