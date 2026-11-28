/*
 * XREFs of ?_HandleFullscreenWindow@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@_N@Z @ 0x180043F30
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x180043D50 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000A6FC (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?RemoveAt@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K@Z @ 0x180060AD4 (-RemoveAt@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CSimpleAr.c)
 *     ?IsWindowActive@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@@Z @ 0x180061314 (-IsWindowActive@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@@Z.c)
 *     ??$CallSinks@PEBV_lambda_f7c80438c332edc84b0ed986a4ca216e_@@@?$CEventSource@UIGlobalRudeWindowManagerEvents@@@@QEAAXP6AXPEAUIGlobalRudeWindowManagerEvents@@PEBV_lambda_f7c80438c332edc84b0ed986a4ca216e_@@@Z1@Z @ 0x180061D10 (--$CallSinks@PEBV_lambda_f7c80438c332edc84b0ed986a4ca216e_@@@-$CEventSource@UIGlobalRudeWindowMa.c)
 *     ??$FindEx@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@?$CTSimpleFixedArray@PEAUHWND__@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@@QEBAJAEBV?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@AEBQEAUHWND__@@PEA_K_K@Z @ 0x180062368 (--$FindEx@V-$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@-$CTSimpleFixedArray@PEAUHWND__@@V.c)
 */

void __fastcall CGlobalRudeWindowManager::_HandleFullscreenWindow(CGlobalRudeWindowManager *this, HWND a2, char a3)
{
  __int64 v4; // rbx
  HWND v5; // rdi
  __int64 v6; // rdx
  void *v7; // r8
  __int64 v8; // rcx
  HWND v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  _QWORD *v12; // rcx
  _QWORD v13[2]; // [rsp+30h] [rbp-10h] BYREF
  HWND hWnd; // [rsp+68h] [rbp+28h] BYREF
  char v15; // [rsp+70h] [rbp+30h] BYREF
  __int64 v16; // [rsp+78h] [rbp+38h] BYREF

  v15 = a3;
  hWnd = a2;
  v4 = 0LL;
  if ( !(unsigned int)IsShellFrameWindow(a2) )
  {
    v5 = hWnd;
    if ( (unsigned int)GetWindowBand(hWnd, &v16) && (_DWORD)v16 == 1 && !GetPropW(v5, L"NonRudeHWND") )
    {
      if ( v15 )
      {
        v8 = 0LL;
        if ( *((_QWORD *)this + 15) )
        {
          v9 = (HWND)*((_QWORD *)this + 14);
          while ( *((HWND *)v9 + v8) != hWnd )
          {
            if ( (unsigned __int64)++v8 >= *((_QWORD *)this + 15) )
              goto LABEL_10;
          }
        }
        else
        {
LABEL_10:
          v10 = *((_QWORD *)this + 15);
          if ( v10 != *((_QWORD *)this + 17)
            || (int)CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                      (__int64)this + 112,
                      v10 + 1,
                      v7) >= 0 )
          {
            v9 = (HWND)(*((_QWORD *)this + 14) + 8 * (*((_QWORD *)this + 15))++);
            if ( v9 )
              *(_QWORD *)v9 = hWnd;
          }
        }
      }
      else if ( (int)CTSimpleFixedArray<HWND__ *,CSimpleArrayStandardCompareHelper<HWND__ *>>::FindEx<CSimpleArrayStandardCompareHelper<HWND__ *>>(
                       (char *)this + 112,
                       v6,
                       &hWnd,
                       &v16) >= 0 )
      {
        CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::RemoveAt(
          (char *)this + 112,
          v16);
      }
      if ( DesktopFullscreenHelpers::IsWindowActive(hWnd, v9) || !v15 && hWnd == *((HWND *)this + 12) )
      {
LABEL_21:
        v13[0] = &v15;
        v13[1] = &hWnd;
        CEventSource<IGlobalRudeWindowManagerEvents>::CallSinks<_lambda_f7c80438c332edc84b0ed986a4ca216e_ const *>(
          (char *)this + 144,
          v11,
          v13);
      }
    }
    else
    {
      v12 = (_QWORD *)((char *)this + 112);
      v15 = 0;
      if ( *((_QWORD *)this + 15) )
      {
        while ( *(HWND *)(*v12 + 8 * v4) != hWnd )
        {
          if ( (unsigned __int64)++v4 >= *((_QWORD *)this + 15) )
            return;
        }
        CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::RemoveAt(
          v12,
          v4);
        goto LABEL_21;
      }
    }
  }
}
