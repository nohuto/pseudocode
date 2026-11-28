/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K@Z @ 0x180060AD4
 * Callers:
 *     ?_HandleFullscreenWindow@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@_N@Z @ 0x180043F30 (-_HandleFullscreenWindow@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@_N@Z.c)
 *     ?TrackCoverWindow@TabletModeController@@UEAAXPEAUHWND__@@H@Z @ 0x1800C99D0 (-TrackCoverWindow@TabletModeController@@UEAAXPEAUHWND__@@H@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::RemoveAt(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // r8

  v2 = a1[1];
  if ( a2 >= v2 )
    return 2147650721LL;
  if ( a2 != v2 - 1 )
    memmove((void *)(*a1 + 8 * a2), (const void *)(*a1 + 8 * a2 + 8), 8 * (v2 - a2) - 8);
  --a1[1];
  return 0LL;
}
