/*
 * XREFs of ?_FindDataFromName@CFSFolder@@IEAAJPEBGKHPEAUIBindCtx@@PEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x1803FDA6C
 * Callers:
 *     ?_CreateIDListFromName@CFSFolder@@IEAAJPEBGKHPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803FCC98 (-_CreateIDListFromName@CFSFolder@@IEAAJPEBGKHPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?GetFindDataForPathWithTimeout@@YAJPEBGHKPEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x1803F5588 (-GetFindDataForPathWithTimeout@@YAJPEBGHKPEAUtagWIN32_FIND_DATA_EX@@@Z.c)
 *     ?_CheckPortName@@YAJPEBG@Z @ 0x1803FB7DC (-_CheckPortName@@YAJPEBG@Z.c)
 *     ?_GetPathForItemName@CFSFolder@@IEAAJPEBGPEAGI@Z @ 0x1804023B0 (-_GetPathForItemName@CFSFolder@@IEAAJPEBGPEAGI@Z.c)
 *     ?_IsNetFolder@CFSFolder@@IEAAHXZ @ 0x180404CEC (-_IsNetFolder@CFSFolder@@IEAAHXZ.c)
 *     BindCtx_GetTimeoutDelta @ 0x1804E7DF8 (BindCtx_GetTimeoutDelta.c)
 */

__int64 __fastcall CFSFolder::_FindDataFromName(
        CFSFolder *this,
        unsigned __int16 *a2,
        int a3,
        unsigned int a4,
        struct IBindCtx *a5,
        struct tagWIN32_FIND_DATA_EX *a6)
{
  int PathForItemName; // ebx
  unsigned int v11; // r9d
  unsigned int v14[4]; // [rsp+20h] [rbp-268h] BYREF
  unsigned __int16 v15[264]; // [rsp+30h] [rbp-258h] BYREF

  memset_0(a6, 0, 0x268uLL);
  PathForItemName = _CheckPortName(a2);
  if ( PathForItemName >= 0 )
  {
    if ( a3 == -1 )
    {
      PathForItemName = CFSFolder::_GetPathForItemName(this, a2, v15, v11);
      if ( PathForItemName >= 0 )
      {
        if ( (int)BindCtx_GetTimeoutDelta(a5, v14) >= 0 && (unsigned int)CFSFolder::_IsNetFolder(this) )
          return (unsigned int)GetFindDataForPathWithTimeout((char *)v15, a4, v14[0], a6);
        else
          return (unsigned int)GetFindDataForPath(v15, a4, a6);
      }
    }
    else
    {
      StringCchCopyW((char *)a6 + 44, 260LL, (char *)a2);
      *(_DWORD *)a6 = a3;
    }
  }
  return (unsigned int)PathForItemName;
}
