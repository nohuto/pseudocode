/*
 * XREFs of ?Invoke@CShellFolderView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18052C980
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Invoke@CImpIDispatch@@IEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18014FEDC (-Invoke@CImpIDispatch@@IEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@P.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?get_Script@CShellFolderView@@UEAAJPEAPEAUIDispatch@@@Z @ 0x18052D3E0 (-get_Script@CShellFolderView@@UEAAJPEAPEAUIDispatch@@@Z.c)
 */

__int64 __fastcall CShellFolderView::Invoke(
        CShellFolderView *this,
        unsigned int a2,
        const struct _GUID *a3,
        unsigned int a4,
        unsigned __int16 a5,
        struct tagDISPPARAMS *a6,
        struct tagVARIANT *a7,
        struct tagEXCEPINFO *a8,
        unsigned int *a9)
{
  unsigned int v11; // esi
  struct IDispatch *v14; // [rsp+50h] [rbp-58h] BYREF

  if ( a2 == -5500 )
  {
    if ( (int)CShellFolderView::get_Script(this, &v14) >= 0 && v14 )
    {
      v11 = ((__int64 (__fastcall *)(struct IDispatch *, __int64, const struct _GUID *, _QWORD, unsigned __int16, struct tagDISPPARAMS *, struct tagVARIANT *, struct tagEXCEPINFO *, unsigned int *))v14->lpVtbl[2].QueryInterface)(
              v14,
              4294961796LL,
              a3,
              a4,
              a5,
              a6,
              a7,
              a8,
              a9);
      ((void (__fastcall *)(struct IDispatch *))v14->lpVtbl->Release)(v14);
      return v11;
    }
    return (unsigned int)-2147352573;
  }
  if ( a2 == -525 )
    return (unsigned int)-2147352573;
  return (unsigned int)CImpIDispatch::Invoke(
                         (CShellFolderView *)((char *)this + 64),
                         a2,
                         a3,
                         a4,
                         a5,
                         (__int64)a6,
                         a7,
                         a8,
                         a9);
}
