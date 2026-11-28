/*
 * XREFs of ?OnViewChanging@CLauncherPager@@UEAAJPEBUVIEW@@0@Z @ 0x18029E520
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Attach@?$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z @ 0x1801BCA00 (-Attach@-$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z.c)
 *     ?_PanToY@CLauncherPager@@AEAAXH_N@Z @ 0x18029F1B4 (-_PanToY@CLauncherPager@@AEAAXH_N@Z.c)
 */

__int64 __fastcall CLauncherPager::OnViewChanging(CLauncherPager *this, const struct VIEW *a2, const struct VIEW *a3)
{
  __int64 v5; // rax
  __int64 v7; // rax
  DirectUI::TouchScrollViewer *v8; // rcx
  struct IDirectManipulationViewport *ManipulationViewport; // rax
  __int64 v10; // rdi
  __int64 v11; // rax
  bool v12; // r8
  int v13; // edx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v17; // [rsp+40h] [rbp+8h] BYREF

  *((_BYTE *)this + 174) = 1;
  v5 = *(_QWORD *)a3 - *(_QWORD *)&VIEW_GUID_START.Data1;
  if ( *(_QWORD *)a3 == *(_QWORD *)&VIEW_GUID_START.Data1 )
    v5 = *((_QWORD *)a3 + 1) - *(_QWORD *)VIEW_GUID_START.Data4;
  *(_BYTE *)(*((_QWORD *)this + 11) + 192LL) = v5 == 0;
  v7 = *(_QWORD *)a3 - *(_QWORD *)&VIEW_GUID_START.Data1;
  if ( *(_QWORD *)a3 == *(_QWORD *)&VIEW_GUID_START.Data1 )
    v7 = *((_QWORD *)a3 + 1) - *(_QWORD *)VIEW_GUID_START.Data4;
  *(_BYTE *)(*((_QWORD *)this + 13) + 192LL) = v7 != 0;
  if ( !*((_BYTE *)this + 169) )
  {
    if ( *((_BYTE *)this + 175) )
    {
      v8 = (DirectUI::TouchScrollViewer *)*((_QWORD *)this + 7);
      v17 = 0LL;
      ManipulationViewport = DirectUI::TouchScrollViewer::GetManipulationViewport(v8, 0);
      Microsoft::WRL::ComPtr<CDevicesFlowCF>::Attach(&v17, (__int64)ManipulationViewport);
      if ( v17 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 56LL))(v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    }
    if ( a2 )
    {
      v10 = *((_QWORD *)this + 4);
      LODWORD(v17) = 0;
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 80LL))(v10, &v17);
      v11 = *(_QWORD *)a3 - *(_QWORD *)&VIEW_GUID_START.Data1;
      if ( *(_QWORD *)a3 == *(_QWORD *)&VIEW_GUID_START.Data1 )
        v11 = *((_QWORD *)a3 + 1) - *(_QWORD *)VIEW_GUID_START.Data4;
      if ( !v11 )
      {
        v12 = (_DWORD)v17 != 0;
        v13 = 0;
LABEL_24:
        *((_BYTE *)this + 170) = 1;
        CLauncherPager::_PanToY((CLauncherPager *)((char *)this - 8), v13, v12);
        return 0LL;
      }
      v14 = *(_QWORD *)a2 - *(_QWORD *)&VIEW_GUID_START.Data1;
      if ( *(_QWORD *)a2 == *(_QWORD *)&VIEW_GUID_START.Data1 )
        v14 = *((_QWORD *)a2 + 1) - *(_QWORD *)VIEW_GUID_START.Data4;
      if ( !v14 )
      {
        v12 = (_DWORD)v17 != 0;
LABEL_23:
        v13 = *((_DWORD *)this + 33);
        goto LABEL_24;
      }
    }
    else
    {
      v15 = *(_QWORD *)a3 - *(_QWORD *)&VIEW_GUID_ALLAPPS.Data1;
      if ( *(_QWORD *)a3 == *(_QWORD *)&VIEW_GUID_ALLAPPS.Data1 )
        v15 = *((_QWORD *)a3 + 1) - *(_QWORD *)VIEW_GUID_ALLAPPS.Data4;
      if ( !v15 )
      {
        v12 = 0;
        goto LABEL_23;
      }
    }
  }
  return 0LL;
}
