/*
 * XREFs of ?GetCurrentUserDisplayName@@YAJPEAPEAG@Z @ 0x180360750
 * Callers:
 *     ?CreateItemFromData@COtherUsersFolder@@QEAAJPEBG0PEAUIObjectWithOwner@@PEAUIBindCtx@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1802A5A00 (-CreateItemFromData@COtherUsersFolder@@QEAAJPEBG0PEAUIObjectWithOwner@@PEAUIBindCtx@@W4FOLDER_EN.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetConnectedSid@@YAJPEAPEAG@Z @ 0x18057F374 (-GetConnectedSid@@YAJPEAPEAG@Z.c)
 *     ?GetUserNameFromOnlineProvider@@YAJPEBGPEAPEAG@Z @ 0x18057F69C (-GetUserNameFromOnlineProvider@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall GetCurrentUserDisplayName(char **a1)
{
  signed int Error; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned __int64 v5; // r9
  __int64 v7; // [rsp+20h] [rbp-248h]
  HLOCAL hMem[2]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-228h] BYREF

  *a1 = 0LL;
  if ( (int)GetConnectedSid((unsigned __int16 **)hMem) < 0
    || (Error = GetUserNameFromOnlineProvider((LPCWCH)hMem[0], (unsigned __int16 **)a1), LocalFree(hMem[0]), Error < 0) )
  {
    LODWORD(hMem[0]) = 257;
    if ( GetUserNameW(Buffer, (LPDWORD)hMem) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      v5 = -1LL;
      do
        ++v5;
      while ( Buffer[v5] );
      return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v4, v3, Buffer, v5, v7, a1);
    }
  }
  return (unsigned int)Error;
}
