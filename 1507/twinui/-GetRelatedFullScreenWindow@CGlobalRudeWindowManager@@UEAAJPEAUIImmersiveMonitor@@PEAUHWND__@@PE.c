/*
 * XREFs of ?GetRelatedFullScreenWindow@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@PEAPEAU3@@Z @ 0x180043C10
 * Callers:
 *     ?GetRelatedFullScreenWindow@CRudeWindowManager@@UEAAJPEAUHWND__@@PEAPEAU2@@Z @ 0x180043B70 (-GetRelatedFullScreenWindow@CRudeWindowManager@@UEAAJPEAUHWND__@@PEAPEAU2@@Z.c)
 *     ?IsFullScreenDesktopWindow@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@PEAH@Z @ 0x18044B740 (-IsFullScreenDesktopWindow@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@PEA.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsWindowOnMonitor@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@PEAUIImmersiveMonitor@@@Z @ 0x180149DCC (-IsWindowOnMonitor@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@PEAUIImmersiveMonitor@@@Z.c)
 */

__int64 __fastcall CGlobalRudeWindowManager::GetRelatedFullScreenWindow(
        CGlobalRudeWindowManager *this,
        struct IImmersiveMonitor *a2,
        HWND a3,
        HWND *a4)
{
  IUnknown *v8; // rcx
  __int64 v9; // rbx
  HWND v10; // rbp
  struct IImmersiveMonitor *v11; // r8
  DWORD WindowThreadProcessId; // edi
  void *v13; // rbx
  void *ppvOut; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v16; // [rsp+78h] [rbp+20h] BYREF

  *a4 = 0LL;
  if ( !IsWindow(a3) )
    return 0LL;
  v8 = (IUnknown *)*((_QWORD *)this - 7);
  v16 = 0;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         v8,
         (const GUID *const)&SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v16);
  v9 = 0LL;
  if ( *((_QWORD *)this + 7) )
  {
    while ( 1 )
    {
      v10 = *(HWND *)(*((_QWORD *)this + 6) + 8 * v9);
      if ( (!(unsigned int)SHIsChildOrSelf(v10, a3)
         || (WindowThreadProcessId = GetWindowThreadProcessId(v10, 0LL)) != 0
         && WindowThreadProcessId == GetWindowThreadProcessId(a3, 0LL))
        && (v16 <= 1 || DesktopFullscreenHelpers::IsWindowOnMonitor(v10, (HWND)a2, v11)) )
      {
        break;
      }
      if ( (unsigned __int64)++v9 >= *((_QWORD *)this + 7) )
        goto LABEL_9;
    }
    *a4 = v10;
  }
LABEL_9:
  v13 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return 0LL;
}
