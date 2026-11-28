/*
 * XREFs of ?IsWindowRude@CGlobalRudeWindowManager@@UEAAJPEAUHWND__@@PEAH@Z @ 0x18044B800
 * Callers:
 *     <none>
 * Callees:
 *     ??$FindEx@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@?$CTSimpleFixedArray@PEAUHWND__@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@@QEBAJAEBV?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@AEBQEAUHWND__@@PEA_K_K@Z @ 0x180062368 (--$FindEx@V-$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@-$CTSimpleFixedArray@PEAUHWND__@@V.c)
 *     ?IsValidDesktopFullscreenWindow@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@@Z @ 0x1805787BC (-IsValidDesktopFullscreenWindow@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CGlobalRudeWindowManager::IsWindowRude(CGlobalRudeWindowManager *this, HWND a2, int *a3)
{
  bool IsValidDesktopFullscreenWindow; // al
  __int64 v6; // rdx
  BOOL v7; // r11d
  HWND v9; // [rsp+48h] [rbp+10h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v9 = a2;
  IsValidDesktopFullscreenWindow = DesktopFullscreenHelpers::IsValidDesktopFullscreenWindow(a2, a2);
  v7 = 0;
  if ( IsValidDesktopFullscreenWindow )
    v7 = (int)CTSimpleFixedArray<HWND__ *,CSimpleArrayStandardCompareHelper<HWND__ *>>::FindEx<CSimpleArrayStandardCompareHelper<HWND__ *>>(
                (_QWORD *)this + 6,
                v6,
                &v9,
                &v10) >= 0;
  *a3 = v7;
  return 0LL;
}
