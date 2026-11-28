/*
 * XREFs of ?_MouseWheel@@YAJPEAUIUnknown@@H@Z @ 0x1803A0E54
 * Callers:
 *     ?Invoke@CCtrlMouseWheelHandler@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18039F790 (-Invoke@CCtrlMouseWheelHandler@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXC.c)
 *     ?Invoke@ViewControl@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18039F840 (-Invoke@ViewControl@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEA.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?EquivViewModes@@YAHII@Z @ 0x18039F698 (-EquivViewModes@@YAHII@Z.c)
 *     ?SliderPosFromViewMode@@YAHIH@Z @ 0x18039FFDC (-SliderPosFromViewMode@@YAHIH@Z.c)
 *     ?ViewModeFromSliderPos@@YAHHPEAW4FOLDERVIEWMODE@@PEAHH@Z @ 0x1803A04FC (-ViewModeFromSliderPos@@YAHHPEAW4FOLDERVIEWMODE@@PEAHH@Z.c)
 *     ?IUnknown_SetViewSQMInfo@@YAXPEAUIUnknown@@K@Z @ 0x18042B4A8 (-IUnknown_SetViewSQMInfo@@YAXPEAUIUnknown@@K@Z.c)
 */

__int64 __fastcall _MouseWheel(struct IUnknown *a1, int a2)
{
  HRESULT v3; // esi
  unsigned int v4; // ebx
  int v5; // ebx
  int v6; // ebx
  unsigned int v7; // esi
  enum FOLDERVIEWMODE v9; // [rsp+20h] [rbp-20h] BYREF
  int v10; // [rsp+24h] [rbp-1Ch] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF
  int v12; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v13; // [rsp+34h] [rbp-Ch] BYREF

  v3 = IUnknown_QueryService(a1, &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, unsigned int *, int *))(*(_QWORD *)ppvOut + 288LL))(ppvOut, &v13, &v12);
    if ( v3 >= 0 )
    {
      v4 = SliderPosFromViewMode(v13, v12);
      do
      {
        if ( a2 )
        {
          v5 = v4 + 1;
          if ( v5 >= 160 )
            v4 = 160;
          else
            v4 = v5 + 1;
        }
        else
        {
          v6 = v4 - 1;
          if ( v6 <= 0 )
            v4 = 0;
          else
            v4 = v6 - 1;
        }
        ViewModeFromSliderPos(v4, &v9, &v10, 0);
        v7 = v10;
      }
      while ( v10 == v12 && (unsigned int)EquivViewModes(v9, v13) && v4 != 160 && v4 );
      IUnknown_SetViewSQMInfo((struct IUnknown *)ppvOut, 5u);
      v3 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 280LL))(ppvOut, (unsigned int)v9, v7);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v3;
}
