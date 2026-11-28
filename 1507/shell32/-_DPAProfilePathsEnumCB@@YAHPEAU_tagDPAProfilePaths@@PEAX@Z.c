/*
 * XREFs of ?_DPAProfilePathsEnumCB@@YAHPEAU_tagDPAProfilePaths@@PEAX@Z @ 0x18001E3D0
 * Callers:
 *     DPA_EnumCallback @ 0x180038BF0 (DPA_EnumCallback.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathIsEqualOrSubFolder @ 0x180087FF0 (PathIsEqualOrSubFolder.c)
 */

__int64 __fastcall _DPAProfilePathsEnumCB(const unsigned __int16 *p, unsigned __int16 *pData)
{
  unsigned int v4; // ebx

  v4 = 1;
  if ( (unsigned int)PathIsEqualOrSubFolder(p + 70, pData + 70) )
  {
    StringCchCopyW(pData, 0x46uLL, p);
    return 0;
  }
  return v4;
}
