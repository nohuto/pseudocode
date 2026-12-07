/*
 * XREFs of ?MNGetPopupBoundsRect@@YAXV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagMONITOR@@PEAUtagRECT@@H@Z
 * Callers:
 *     ?MNCheckScroll@@YAHAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@AEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagMONITOR@@@Z
 *     ?xxxMNPositionHierarchy@@YAIAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@HHPEAH2PEAPEAUtagMONITOR@@@Z
 *     xxxMenuWindowProc
 *     xxxMNOpenHierarchy
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ?GetMonitorMenuRectForDpi@@YA?AUtagRECT@@PEBUtagMONITOR@@G@Z
 *     ?GetWindowCompositedDpiContext@@YAKPEBUtagWND@@@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     __security_check_cookie
 *     GetMonitorRectForDpi
 *     SubtractRect
 */

_QWORD *__fastcall MNGetPopupBoundsRect(__int64 *a1, __int64 a2, tagRECT *a3, int a4)
{
  unsigned int WindowCompositedDpiContext; // eax
  __int64 v9; // rdx
  int **v10; // rax
  unsigned int v11; // eax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // esi
  __int64 v16; // rcx
  __int64 v17; // rdx
  struct tagRECT v19; // [rsp+20h] [rbp-40h] BYREF
  RECT rcSrc2; // [rsp+30h] [rbp-30h] BYREF
  RECT rcSrc1; // [rsp+40h] [rbp-20h] BYREF

  WindowCompositedDpiContext = GetWindowCompositedDpiContext(*(const struct tagWND **)(*(_QWORD *)*a1 + 16LL));
  GetMonitorRectForDpi((__m128i *)&v19, a2, (WindowCompositedDpiContext >> 8) & 0x1FF);
  v10 = (int **)*a1;
  rcSrc1 = v19;
  if ( **v10 < 0 )
  {
    v11 = GetWindowCompositedDpiContext(*(const struct tagWND **)(*(_QWORD *)*a1 + 16LL));
    GetMonitorMenuRectForDpi(&v19, (const struct tagMONITOR *)a2, (v11 >> 8) & 0x1FF);
  }
  v12 = *a1;
  rcSrc2 = v19;
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v12 + 16LL) + 40LL) + 288LL) & 0xF) == 2
    || (v13 = ValidateHmonitorNoRip(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)*a1 + 16LL) + 40LL) + 256LL)),
        (*(_QWORD *)&v19.left = v13) == 0LL)
    || v13 == a2 )
  {
    if ( a4 )
    {
      goto LABEL_13;
    }
LABEL_14:
    *a3 = rcSrc2;
    return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(a1, v9);
  }
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v14);
  if ( **(int **)*a1 >= 0 || IsRectEmptyInl((const struct tagRECT *)(a2 + 112)) )
  {
    v17 = *(_QWORD *)(a2 + 40) + 28LL;
  }
  else
  {
    v17 = v16;
  }
  PhysicalToLogicalDPIRect((__int64)&rcSrc2, v17, CurrentThreadDpiAwarenessContext, (__int64)&v19);
  if ( !a4 )
  {
    goto LABEL_14;
  }
  PhysicalToLogicalDPIRect(
    (__int64)&rcSrc1,
    *(_QWORD *)(a2 + 40) + 28LL,
    CurrentThreadDpiAwarenessContext,
    (__int64)&v19);
LABEL_13:
  SubtractRect(a3, &rcSrc1, &rcSrc2);
  return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(a1, v9);
}
