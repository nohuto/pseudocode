/*
 * XREFs of ?AdjustWindowRectPCB@CPropertyControlBase@@UEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x1804442D0
 * Callers:
 *     ?AdjustWindowRectPCB@CPropertyControlBase@@W7EAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x18016AAC0 (-AdjustWindowRectPCB@CPropertyControlBase@@W7EAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetBorderSize@CPropertyControlBase@@AEAAXPEAU_MARGINS@@PEAUHDC__@@H@Z @ 0x180445758 (-_GetBorderSize@CPropertyControlBase@@AEAAXPEAU_MARGINS@@PEAUHDC__@@H@Z.c)
 *     ?AdjustRectToFit@@YAXPEAUtagRECT@@PEBU1@@Z @ 0x180447190 (-AdjustRectToFit@@YAXPEAUtagRECT@@PEBU1@@Z.c)
 */

__int64 __fastcall CPropertyControlBase::AdjustWindowRectPCB(
        CPropertyControlBase *this,
        HWND a2,
        struct tagRECT *a3,
        const struct tagRECT *a4,
        int a5)
{
  CPropertyControlBase *v5; // r14
  int v7; // ebp
  int v9; // ebx
  int cxLeftWidth; // r8d
  struct _MARGINS v12; // [rsp+30h] [rbp-58h] BYREF

  v5 = (CPropertyControlBase *)((char *)this - 64);
  v7 = *((_DWORD *)this + 35) | a5;
  v9 = (*(__int64 (__fastcall **)(char *, HWND, struct tagRECT *, const struct tagRECT *, int))(*((_QWORD *)this - 8)
                                                                                              + 136LL))(
         (char *)this - 64,
         a2,
         a3,
         a4,
         v7);
  if ( v9 >= 0 && (v7 & 0x10) == 0 )
  {
    CPropertyControlBase::_GetBorderSize(v5, &v12, 0LL, v7);
    a3->top -= v12.cyTopHeight;
    a3->right += v12.cxRightWidth;
    cxLeftWidth = v12.cxLeftWidth;
    a3->bottom += v12.cyBottomHeight;
    a3->left -= cxLeftWidth;
    AdjustRectToFit(a3, a4);
  }
  return (unsigned int)v9;
}
