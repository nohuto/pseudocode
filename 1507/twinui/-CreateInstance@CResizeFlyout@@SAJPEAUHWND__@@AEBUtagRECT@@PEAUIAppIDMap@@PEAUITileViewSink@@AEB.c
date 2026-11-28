/*
 * XREFs of ?CreateInstance@CResizeFlyout@@SAJPEAUHWND__@@AEBUtagRECT@@PEAUIAppIDMap@@PEAUITileViewSink@@AEBV?$CCoSimpleArray@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@@@PEAPEAUIGridFlyout@@@Z @ 0x1802F3564
 * Callers:
 *     ?ShowResizeFlyout@CTileView@@UEAAJPEAUHWND__@@AEBV?$CCoSimpleArray@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@@@PEBUtagRECT@@@Z @ 0x1802D2240 (-ShowResizeFlyout@CTileView@@UEAAJPEAUHWND__@@AEBV-$CCoSimpleArray@V-$ComPtr@UIShellItem@@@WRL@M.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@VCResizeFlyout@@AEAPEAUHWND__@@AEBUtagRECT@@AEAPEAUIAppIDMap@@AEAPEAUITileViewSink@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCResizeFlyout@@@12@AEAPEAUHWND__@@AEBUtagRECT@@AEAPEAUIAppIDMap@@AEAPEAUITileViewSink@@@Z @ 0x1802F3278 (--$Make@VCResizeFlyout@@AEAPEAUHWND__@@AEBUtagRECT@@AEAPEAUIAppIDMap@@AEAPEAUITileViewSink@@@Det.c)
 *     ?_SetTilesToResize@CTileResizeHelper@@IEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@@@@Z @ 0x180301BD0 (-_SetTilesToResize@CTileResizeHelper@@IEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UIShellItem@@@WRL@Micr.c)
 */

__int64 CResizeFlyout::CreateInstance(HWND a1, const struct tagRECT *a2, ...)
{
  _QWORD *v2; // r14
  __int64 v3; // rdi
  int v4; // esi
  _QWORD *v5; // rbx
  HWND v7; // [rsp+50h] [rbp+8h] BYREF
  struct IAppIDMap *v8; // [rsp+60h] [rbp+18h] BYREF
  va_list va; // [rsp+60h] [rbp+18h]
  struct ITileViewSink *v10; // [rsp+68h] [rbp+20h] BYREF
  va_list va1; // [rsp+68h] [rbp+20h]
  __int64 v12; // [rsp+70h] [rbp+28h]
  _QWORD *v13; // [rsp+78h] [rbp+30h] BYREF
  va_list va2; // [rsp+78h] [rbp+30h]
  va_list va3; // [rsp+80h] [rbp+38h] BYREF

  va_start(va3, a2);
  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v8 = va_arg(va1, struct IAppIDMap *);
  va_copy(va2, va1);
  v10 = va_arg(va2, struct ITileViewSink *);
  v12 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v13 = va_arg(va3, _QWORD *);
  v7 = a1;
  v2 = v13;
  v3 = v12;
  *v13 = 0LL;
  if ( *(_QWORD *)(v3 + 8) )
  {
    Microsoft::WRL::Details::Make<CResizeFlyout,HWND__ * &,tagRECT const &,IAppIDMap * &,ITileViewSink * &>(
      (__int64)va2,
      &v7,
      a2,
      (struct IAppIDMap **)va,
      (struct ITileViewSink **)va1);
    v5 = v13;
    if ( v13 )
    {
      v4 = CTileResizeHelper::_SetTilesToResize(v13 + 2, v3);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))v5[1])(
               v5 + 1,
               &GUID_126401f2_e7e0_4a53_82b6_39c37b8bbc39,
               v2);
      (*(void (__fastcall **)(_QWORD *))(v5[1] + 16LL))(v5 + 1);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v4;
}
