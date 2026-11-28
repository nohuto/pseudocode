/*
 * XREFs of ?IsEmpty@CCellArrayManager@@UEAA_NXZ @ 0x1805D15E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CCellArrayManager::IsEmpty(CCellArrayManager *this)
{
  return *((_DWORD *)this + 16) == 0;
}
