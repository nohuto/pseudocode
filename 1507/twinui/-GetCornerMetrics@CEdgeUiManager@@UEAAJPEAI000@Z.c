/*
 * XREFs of ?GetCornerMetrics@CEdgeUiManager@@UEAAJPEAI000@Z @ 0x180044390
 * Callers:
 *     ?Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z @ 0x1800457D0 (-Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z.c)
 *     ?_ComputeCornerRegion@CEdgeUiInput@@AEAAJHH_NPEAPEAUHRGN__@@@Z @ 0x1800C17F4 (-_ComputeCornerRegion@CEdgeUiInput@@AEAAJHH_NPEAPEAUHRGN__@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CEdgeUiManager::GetCornerMetrics(
        CEdgeUiManager *this,
        unsigned int *a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  HRESULT DpiForMonitor; // ebx
  HMONITOR v11; // rax
  int v12; // eax
  int v13; // edx
  int v14; // eax
  int v15; // edx
  int v16; // eax
  int v17; // edx
  HRESULT Error; // eax
  int nNumerator; // [rsp+60h] [rbp+40h] BYREF
  char v20; // [rsp+68h] [rbp+48h] BYREF
  void *ppvOut; // [rsp+70h] [rbp+50h] BYREF
  HMONITOR v22; // [rsp+78h] [rbp+58h] BYREF

  DpiForMonitor = 0;
  if ( *((_DWORD *)this + 15) )
    goto LABEL_2;
  v22 = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppvOut);
  DpiForMonitor = IUnknown_QueryService(
                    *((IUnknown **)this - 14),
                    &IID_IImmersiveMonitor,
                    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                    &ppvOut);
  if ( DpiForMonitor >= 0 )
  {
    Error = (*(__int64 (__fastcall **)(void *, HMONITOR *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v22);
  }
  else
  {
    if ( IsRectEmpty((const RECT *)((char *)this + 76)) )
      goto LABEL_21;
    v11 = MonitorFromRect((LPCRECT)((char *)this + 76), 2u);
    v22 = v11;
    if ( v11 )
      goto LABEL_14;
    Error = ResultFromKnownLastError();
  }
  DpiForMonitor = Error;
LABEL_21:
  if ( DpiForMonitor >= 0 )
  {
    v11 = v22;
LABEL_14:
    DpiForMonitor = GetDpiForMonitor(v11, 0LL, &nNumerator, &v20);
    if ( DpiForMonitor >= 0 )
    {
      v12 = MulDiv(5, nNumerator, 96);
      v13 = nNumerator;
      *((_DWORD *)this + 15) = v12;
      v14 = MulDiv(5, v13, 96);
      v15 = nNumerator;
      *((_DWORD *)this + 16) = v14;
      v16 = MulDiv(10, v15, 96);
      v17 = nNumerator;
      *((_DWORD *)this + 17) = v16;
      *((_DWORD *)this + 18) = MulDiv(10, v17, 96);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppvOut);
  if ( DpiForMonitor < 0 )
  {
    *((_DWORD *)this + 17) = 10;
    *((_DWORD *)this + 15) = 5;
    *((_DWORD *)this + 16) = 5;
    *((_DWORD *)this + 18) = 10;
  }
LABEL_2:
  if ( a2 )
    *a2 = *((_DWORD *)this + 15);
  if ( a3 )
    *a3 = *((_DWORD *)this + 16);
  if ( a4 )
    *a4 = *((_DWORD *)this + 17);
  if ( a5 )
    *a5 = *((_DWORD *)this + 18);
  return (unsigned int)DpiForMonitor;
}
