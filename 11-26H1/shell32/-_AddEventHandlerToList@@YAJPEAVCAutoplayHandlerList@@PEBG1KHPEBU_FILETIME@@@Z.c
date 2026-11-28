/*
 * XREFs of ?_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z @ 0x1801791F0
 * Callers:
 *     ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x180178F3C (-_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLi.c)
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x180179628 (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLis.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?_AddEventHandlerToListEx@@YAJPEAUHKEY__@@PEAVCAutoplayHandlerList@@PEBG2KHPEBU_FILETIME@@2@Z @ 0x1801794E8 (-_AddEventHandlerToListEx@@YAJPEAUHKEY__@@PEAVCAutoplayHandlerList@@PEBG2KHPEBU_FILETIME@@2@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

int __fastcall _AddEventHandlerToList(
        struct CAutoplayHandlerList *a1,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        int a5,
        const struct _FILETIME *a6)
{
  int result; // eax
  unsigned __int16 v11[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v12; // [rsp+50h] [rbp-B0h]
  __int128 v13; // [rsp+60h] [rbp-A0h]
  __int128 v14; // [rsp+70h] [rbp-90h]
  __int128 v15; // [rsp+80h] [rbp-80h]
  __int128 v16; // [rsp+90h] [rbp-70h]
  __int128 v17; // [rsp+A0h] [rbp-60h]
  __int128 v18; // [rsp+B0h] [rbp-50h]
  __int128 v19; // [rsp+C0h] [rbp-40h]
  _BYTE v20[22]; // [rsp+D0h] [rbp-30h]
  _BYTE v21[362]; // [rsp+E6h] [rbp-1Ah] BYREF

  v12 = *(_OWORD *)L"\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\EventHandlers\\";
  *(_OWORD *)v11 = *(_OWORD *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\EventHandlers\\";
  v14 = *(_OWORD *)L"ws\\CurrentVersion\\Explorer\\AutoplayHandlers\\EventHandlers\\";
  v13 = *(_OWORD *)L"ft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\EventHandlers\\";
  v16 = *(_OWORD *)L"n\\Explorer\\AutoplayHandlers\\EventHandlers\\";
  v15 = *(_OWORD *)L"ntVersion\\Explorer\\AutoplayHandlers\\EventHandlers\\";
  v18 = *(_OWORD *)L"layHandlers\\EventHandlers\\";
  v17 = *(_OWORD *)L"er\\AutoplayHandlers\\EventHandlers\\";
  *(_OWORD *)v20 = *(_OWORD *)L"tHandlers\\";
  *(_QWORD *)&v20[14] = *(_QWORD *)L"rs\\";
  v19 = *(_OWORD *)L"ers\\EventHandlers\\";
  memset_0(v21, 0, 0x162uLL);
  result = StringCchCatW(v11, 260LL, a2);
  if ( result >= 0 )
  {
    _AddEventHandlerToListEx(HKEY_CURRENT_USER, a1, v11, a3, a4, a5, a6, a2);
    return _AddEventHandlerToListEx(HKEY_LOCAL_MACHINE, a1, v11, a3, a4, a5, a6, a2);
  }
  return result;
}
