/*
 * XREFs of ?_GetInitialListViewStyle@CListViewHost@@AEAAKXZ @ 0x18012DA94
 * Callers:
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x18012DAE0 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CListViewHost::_GetInitialListViewStyle(CListViewHost *this)
{
  int v1; // edx
  int result; // eax

  v1 = *((_DWORD *)this + 89);
  result = (v1 & 0x20) != 0 ? 10752 : 520;
  if ( (v1 & 1) != 0 )
    result |= 0x100u;
  if ( (v1 & 0x40) != 0 )
    result |= 4u;
  if ( (v1 & 0x800) != 0 )
    result |= 0x800u;
  if ( (v1 & 0x400) != 0 )
    return result | 0x2000;
  return result;
}
