/*
 * XREFs of ?AcceptBitmap@CIconicBitmapRegistry@@AEAAXPEAVCWindowData@@PEAVCBitmapSource@@@Z
 * Callers:
 *     ?BitmapReceived@CIconicBitmapRegistry@@QEAAJPEAVCWindowData@@KIIPEAX_KK@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArray@PEAVCWindowData@@$0A@@@QEAAJPEFBQEAVCWindowData@@I@Z
 *     ?ClearBitmap@CIconicBitmapRegistry@@AEAAXPEAVCWindowData@@@Z
 *     ?Contains@?$DynArray@PEAUHMONITOR__@@$0A@@@QEBA_NAEBQEAUHMONITOR__@@@Z
 *     ?IsWindowTab@@YA_NPEAVCWindowData@@@Z
 *     ?OnRepresentationTypeUpdated@CWindowIconic@@QEAAJXZ
 *     ?RequestBitmap@CIconicBitmapRegistry@@AEAAJPEAVCWindowData@@_N@Z
 *     ?SetBitmap@CWindowIconic@@QEAAJPEAVCBitmapSource@@_N1@Z
 *     ?SetIconicBitmap@CWindowData@@QEAAXPEAVCBitmapSource@@@Z
 *     McTemplateU0qp_EtwEventWriteTransfer
 */

void __fastcall CIconicBitmapRegistry::AcceptBitmap(
        struct CWindowData ***this,
        struct CWindowData *a2,
        struct CBitmapSource *a3)
{
  __int64 v3; // rsi
  __int64 v6; // rcx
  CWindowIconic *v7; // rcx
  struct CWindowData *v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  v3 = *((_QWORD *)a2 + 54);
  *((_BYTE *)a2 + 738) &= ~0x10u;
  CIconicBitmapRegistry::RequestBitmap((CIconicBitmapRegistry *)this, (HWND *)v8, 0);
  if ( !IsWindowTab(v8) )
  {
    if ( (unsigned int)(*((_DWORD *)this + 20) + *((_DWORD *)this + 21) + *((_DWORD *)this + 10)) > *((_DWORD *)this + 2) )
    {
      CIconicBitmapRegistry::ClearBitmap((CIconicBitmapRegistry *)this, *this[2]);
    }
    if ( !v3 && !DynArray<HMONITOR__ *,0>::Contains((__int64)(this + 2), &v8) )
    {
      DynArray<CWindowData *,0>::AddMultipleAndSet((__int64)(this + 2), &v8);
    }
  }
  CWindowData::SetIconicBitmap(v8, a3);
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    McTemplateU0qp_EtwEventWriteTransfer(v6, &UdwmManageIconicThumbnail_Info, 0LL, *((_QWORD *)v8 + 5));
  }
  v7 = (CWindowIconic *)*((_QWORD *)v8 + 61);
  if ( v7 )
  {
    CWindowIconic::SetBitmap(v7, *((struct CBitmapSource **)v8 + 54), (*((_BYTE *)v8 + 738) & 4) != 0, 1);
    if ( !v3 )
    {
      CWindowIconic::OnRepresentationTypeUpdated(*((CWindowIconic **)v8 + 61));
    }
  }
}
