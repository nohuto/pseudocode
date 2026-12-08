/*
 * XREFs of ScaleDPIRect
 * Callers:
 *     ?CreateFadeInternal@@YAPEAUHDC__@@PEAUtagWND@@PEAUtagRECT@@KKK@Z
 *     ?GetMonitorMenuRectForDpi@@YA?AUtagRECT@@PEBUtagMONITOR@@G@Z
 *     ?InitializeMiniWinInfo@@YAXQEBUtagWND@@PEAUtagMINIWINDOWINFO@@@Z
 *     ?LogicalToPhysicalDPIRect@MonitorData@CMonitorTopology@@QEBA?AUtagRECT@@PEAU3@K@Z
 *     ?PhysicalToLogicalDPIRect@MonitorData@CMonitorTopology@@QEBA?AUtagRECT@@PEAU3@K@Z
 *     ?xxxMigrateArrangedRect@@YA_NPEAUtagWND@@PEAUtagMONITOR@@AEBUtagRECT@@2GW4_SHELL_MIGRATE_WINDOW_REASON@@U3@PEAW4State@AdvancedWindowPos@@PEAKPEAU_WINDOW_ACTION@@@Z
 *     ?xxxMigrateWindowHandler@CallShell@@YA_NPEAUtagWND@@W4_SHELL_MIGRATE_WINDOW_REASON@@AEBUtagRECT@@2GU4@PEBUtagMONITOR@@PEAU4@PEAW4State@AdvancedWindowPos@@PEAK@Z
 *     ?xxxSendDpiChangedMsgs@@YA_NPEAUtagWND@@PEAUtagRECT@@PEAUtagBWL@@G@Z
 *     DwmChildRectChange
 *     xxxInheritWindowMonitor
 * Callees:
 *     <none>
 */

_DWORD *__fastcall ScaleDPIRect(
        struct tagRECT *a1,
        __m128i *a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        __int64 a5,
        __int64 a6)
{
  INT v6; // r14d
  __m128i v7; // xmm6
  INT v8; // ebp
  int v9; // edi
  int v10; // esi
  LONG v11; // ecx
  _DWORD *result; // rax

  v6 = a3;
  v7 = *a2;
  v8 = a4;
  v9 = _mm_cvtsi128_si32(*a2);
  v10 = _mm_cvtsi128_si32(_mm_srli_si128(*a2, 4));
  a1->left = a5 + EngMulDiv(v9 - a6, a3, a4);
  a1->top = EngMulDiv(v10 - HIDWORD(a6), v6, v8) + HIDWORD(a5);
  a1->right = EngMulDiv(_mm_cvtsi128_si32(_mm_srli_si128(v7, 8)) - v9, v6, v8) + a1->left;
  v11 = EngMulDiv(_mm_cvtsi128_si32(_mm_srli_si128(v7, 12)) - v10, v6, v8) + a1->top;
  result = &a1->left;
  a1->bottom = v11;
  return result;
}
