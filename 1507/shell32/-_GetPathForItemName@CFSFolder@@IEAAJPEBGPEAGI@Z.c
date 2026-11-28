/*
 * XREFs of ?_GetPathForItemName@CFSFolder@@IEAAJPEBGPEAGI@Z @ 0x1804023B0
 * Callers:
 *     ?CreateStream@CFSFolder@@UEAAJPEBGKKKPEAPEAUIStream@@@Z @ 0x1803F3570 (-CreateStream@CFSFolder@@UEAAJPEBGKKKPEAPEAUIStream@@@Z.c)
 *     ?DestroyElement@CFSFolder@@UEAAJPEBG@Z @ 0x1803F3B70 (-DestroyElement@CFSFolder@@UEAAJPEBG@Z.c)
 *     ?RenameElement@CFSFolder@@UEAAJPEBG0@Z @ 0x1803F9140 (-RenameElement@CFSFolder@@UEAAJPEBG0@Z.c)
 *     ?SetElementTimes@CFSFolder@@UEAAJPEBGPEBU_FILETIME@@11@Z @ 0x1803F93D0 (-SetElementTimes@CFSFolder@@UEAAJPEBGPEBU_FILETIME@@11@Z.c)
 *     ?_FindDataFromName@CFSFolder@@IEAAJPEBGKHPEAUIBindCtx@@PEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x1803FDA6C (-_FindDataFromName@CFSFolder@@IEAAJPEBGKHPEAUIBindCtx@@PEAUtagWIN32_FIND_DATA_EX@@@Z.c)
 *     ?_OpenCreateStorage@CFSFolder@@IEAAJPEBGKPEAPEAUIStorage@@H@Z @ 0x180405550 (-_OpenCreateStorage@CFSFolder@@IEAAJPEBGKPEAPEAUIStorage@@H@Z.c)
 *     ?_OpenCreateStream@CFSFolder@@IEAAJPEBGKPEAPEAUIStream@@H@Z @ 0x1804056D8 (-_OpenCreateStream@CFSFolder@@IEAAJPEBGKPEAPEAUIStream@@H@Z.c)
 * Callees:
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x180061210 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?PathFromLongPath@@YAJPEAGI0@Z @ 0x1803F87EC (-PathFromLongPath@@YAJPEAGI0@Z.c)
 */

__int64 __fastcall CFSFolder::_GetPathForItemName(CFSFolder *this, const unsigned __int16 *a2, unsigned __int16 *a3)
{
  int Path; // ebx
  PWSTR ppszPathOut; // [rsp+20h] [rbp-248h] BYREF
  WCHAR pszPathIn[264]; // [rsp+30h] [rbp-238h] BYREF

  Path = CFSFolder::_GetPath(this, pszPathIn);
  if ( Path >= 0 )
  {
    Path = PathAllocCombine(pszPathIn, a2, 1u, &ppszPathOut);
    if ( Path >= 0 )
    {
      Path = PathFromLongPath(a3, 0x104u, (char *)ppszPathOut);
      LocalFree(ppszPathOut);
    }
  }
  return (unsigned int)Path;
}
