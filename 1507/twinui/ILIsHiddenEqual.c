/*
 * XREFs of ILIsHiddenEqual @ 0x180514E84
 * Callers:
 *     ?_GetValidatedUpdatedFile@CFileUpdateRequest@@AEAAJPEAPEAUIStorageItem@Storage@Windows@@@Z @ 0x1803F273C (-_GetValidatedUpdatedFile@CFileUpdateRequest@@AEAAJPEAPEAUIStorageItem@Storage@Windows@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_BOOL8 __fastcall ILIsHiddenEqual(__int64 a1, __int64 a2)
{
  int v2; // esi
  __int64 (__fastcall **v3)(); // rdi
  BOOL v6; // r8d

  v2 = 0;
  v3 = &off_1806783E8;
  v6 = 1;
  do
  {
    if ( !v6 )
      break;
    if ( *((_DWORD *)v3 + 2) )
      v6 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))*v3)(a1, a2, *((unsigned int *)v3 - 2)) == 0;
    ++v2;
    v3 += 3;
  }
  while ( (unsigned __int64)v2 < 9 );
  return v6;
}
