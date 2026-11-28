/*
 * XREFs of ?_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z @ 0x1802D80B4
 * Callers:
 *     ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x1802D8BFC (-_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLi.c)
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x1802D8EB4 (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLis.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_AddEventHandlerToListEx@@YAJPEAUHKEY__@@PEAVCAutoplayHandlerList@@PEBG2KHPEBU_FILETIME@@2@Z @ 0x1802D8210 (-_AddEventHandlerToListEx@@YAJPEAUHKEY__@@PEAVCAutoplayHandlerList@@PEBG2KHPEBU_FILETIME@@2@Z.c)
 */

int __fastcall _AddEventHandlerToList(
        struct CAutoplayHandlerList *a1,
        char *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        int a5,
        const struct _FILETIME *a6)
{
  __int128 v8; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  int v16; // eax
  __int128 v17; // xmm0
  int result; // eax
  _OWORD v19[10]; // [rsp+40h] [rbp-248h] BYREF
  int v20; // [rsp+E0h] [rbp-1A8h]
  wchar_t v21; // [rsp+E4h] [rbp-1A4h]
  _BYTE v22[362]; // [rsp+E6h] [rbp-1A2h] BYREF

  v8 = *(_OWORD *)L"\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\EventHandlers\\";
  v19[0] = *(_OWORD *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\EventHandlers\\";
  v11 = *(_OWORD *)L"ft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\EventHandlers\\";
  v19[1] = v8;
  v12 = *(_OWORD *)L"ws\\CurrentVersion\\Explorer\\AutoplayHandlers\\EventHandlers\\";
  v19[2] = v11;
  v13 = *(_OWORD *)L"ntVersion\\Explorer\\AutoplayHandlers\\EventHandlers\\";
  v19[3] = v12;
  v14 = *(_OWORD *)L"n\\Explorer\\AutoplayHandlers\\EventHandlers\\";
  v19[4] = v13;
  v15 = *(_OWORD *)L"er\\AutoplayHandlers\\EventHandlers\\";
  v19[5] = v14;
  v19[6] = v15;
  v19[7] = *(_OWORD *)L"layHandlers\\EventHandlers\\";
  v16 = *(_DWORD *)L"s\\";
  v17 = *(_OWORD *)L"tHandlers\\";
  v19[8] = *(_OWORD *)L"ers\\EventHandlers\\";
  v19[9] = v17;
  v20 = v16;
  v21 = aSoftwareMicros_187[82];
  memset_0(v22, 0, 0x162uLL);
  result = StringCchCatW((unsigned __int16 *)v19, 260LL, a2);
  if ( result >= 0 )
  {
    _AddEventHandlerToListEx(
      HKEY_CURRENT_USER,
      a1,
      (const unsigned __int16 *)v19,
      a3,
      a4,
      a5,
      a6,
      (const unsigned __int16 *)a2);
    return _AddEventHandlerToListEx(
             HKEY_LOCAL_MACHINE,
             a1,
             (const unsigned __int16 *)v19,
             a3,
             a4,
             a5,
             a6,
             (const unsigned __int16 *)a2);
  }
  return result;
}
