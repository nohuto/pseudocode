/*
 * XREFs of ?_MouseWheel@@YAJPEAUIUnknown@@H@Z @ 0x1803AA90C
 * Callers:
 *     ?Invoke@ViewControl@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180193A40 (-Invoke@ViewControl@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEA.c)
 *     ?Invoke@CCtrlMouseWheelHandler@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1803A9560 (-Invoke@CCtrlMouseWheelHandler@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXC.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?EquivViewModes@@YAHII@Z @ 0x1803A947C (-EquivViewModes@@YAHII@Z.c)
 *     ?SliderPosFromViewMode@@YAHIH@Z @ 0x1803A9E18 (-SliderPosFromViewMode@@YAHIH@Z.c)
 *     ?ViewModeFromSliderPos@@YAHHPEAW4FOLDERVIEWMODE@@PEAHH@Z @ 0x1803AA3EC (-ViewModeFromSliderPos@@YAHHPEAW4FOLDERVIEWMODE@@PEAHH@Z.c)
 *     ?IUnknown_SetViewSQMInfo@@YAXPEAUIUnknown@@K@Z @ 0x1804A1EE4 (-IUnknown_SetViewSQMInfo@@YAXPEAUIUnknown@@K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _MouseWheel(struct IUnknown *a1, int a2)
{
  HRESULT v3; // ebx
  int v4; // edi
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-28h] BYREF
  enum FOLDERVIEWMODE v8; // [rsp+24h] [rbp-24h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v10; // [rsp+30h] [rbp-18h] BYREF
  int v11; // [rsp+34h] [rbp-14h] BYREF

  ppvOut = 0LL;
  v3 = IUnknown_QueryService(a1, &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut);
  if ( v3 >= 0 )
  {
    v11 = 0;
    v10 = 0;
    v3 = (*(__int64 (__fastcall **)(void *, unsigned int *, int *))(*(_QWORD *)ppvOut + 288LL))(ppvOut, &v10, &v11);
    if ( v3 >= 0 )
    {
      v4 = v11;
      v8 = 0;
      v7 = 0;
      v5 = SliderPosFromViewMode(v10, v11);
      do
      {
        if ( a2 )
        {
          if ( (int)(v5 + 1) >= 160 )
            v5 = 160;
          else
            v5 += 2;
        }
        else if ( (int)(v5 - 1) <= 0 )
        {
          v5 = 0;
        }
        else
        {
          v5 -= 2;
        }
        ViewModeFromSliderPos(v5, &v8, &v7, 0);
      }
      while ( v7 == v4 && EquivViewModes(v8, v10) && v5 != 160 && v5 );
      IUnknown_SetViewSQMInfo((struct IUnknown *)ppvOut, 5u);
      v3 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 280LL))(
             ppvOut,
             (unsigned int)v8,
             (unsigned int)v7);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v3;
}
