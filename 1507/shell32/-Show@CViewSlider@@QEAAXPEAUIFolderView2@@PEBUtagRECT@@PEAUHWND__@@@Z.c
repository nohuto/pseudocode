/*
 * XREFs of ?Show@CViewSlider@@QEAAXPEAUIFolderView2@@PEBUtagRECT@@PEAUHWND__@@@Z @ 0x18039FDFC
 * Callers:
 *     ?_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1803A21C4 (-_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x180061754 (SHFusionCreateWindowEx.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800B5E68 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     IsBiDiLocalizedSystemEx @ 0x1800B8AFC (IsBiDiLocalizedSystemEx.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ @ 0x18039F440 (-ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ.c)
 *     ?_RegisterViewControlWindow@CViewSlider@@AEAAXXZ @ 0x1803A20FC (-_RegisterViewControlWindow@CViewSlider@@AEAAXXZ.c)
 */

void __fastcall CViewSlider::Show(CViewSlider *this, struct IFolderView2 *a2, const struct tagRECT *a3, HWND a4)
{
  __int128 v7; // xmm0
  CViewSlider *v8; // rcx
  unsigned __int16 v9; // r8
  int v10; // edi
  DWORD v11; // ebx
  void *v12; // [rsp+20h] [rbp-58h]
  HLOCAL hMem; // [rsp+80h] [rbp+8h] BYREF

  *((_QWORD *)this + 2) = a2;
  ((void (__fastcall *)(struct IFolderView2 *))a2->lpVtbl->AddRef)(a2);
  v7 = (__int128)*a3;
  *((_QWORD *)this + 5) = a4;
  *(_OWORD *)((char *)this + 24) = v7;
  CViewSlider::ComputeSnapSpotsAndSizes((HWND *)this);
  CViewSlider::_RegisterViewControlWindow(v8);
  v10 = TResourceStringAllocCopyEx<unsigned short *>(
          g_hinst,
          31146LL,
          v9,
          (__int64 (__fastcall *)(__int64, SIZE_T, void **))sub_1800B6010,
          v12,
          &hMem);
  v11 = 65672;
  if ( (GetWindowLongW(a4, -20) & 0x400000) != 0 || (unsigned int)IsBiDiLocalizedSystemEx() )
    v11 = 4259976;
  SHFusionCreateWindowEx(
    v11,
    L"ViewControlClass",
    (LPCWSTR)hMem,
    0x92810000,
    a3->left,
    a3->bottom,
    g_sDefaultDropDown.cx,
    g_sDefaultDropDown.cy,
    a4,
    0LL,
    g_hinst,
    this);
  if ( v10 >= 0 )
    LocalFree(hMem);
}
