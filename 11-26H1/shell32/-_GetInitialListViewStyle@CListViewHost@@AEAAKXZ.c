/*
 * XREFs of ?_GetInitialListViewStyle@CListViewHost@@AEAAKXZ @ 0x180227460
 * Callers:
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x1800BC940 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CListViewHost::_GetInitialListViewStyle(CListViewHost *this)
{
  int v1; // r8d
  int v2; // ecx
  int v3; // edx
  int v4; // ecx
  int result; // eax

  v1 = *((_DWORD *)this + 258);
  v2 = (v1 & 0x20) != 0 ? 10752 : 520;
  if ( (v1 & 1) != 0 )
    v2 = (v1 & 0x20) != 0 ? 11008 : 776;
  v3 = v2 | 4;
  if ( (v1 & 0x40) == 0 )
    v3 = v2;
  v4 = v3 | 0x800;
  if ( (v1 & 0x800) == 0 )
    v4 = v3;
  result = v4 | 0x2000;
  if ( (v1 & 0x400) == 0 )
    return v4;
  return result;
}
