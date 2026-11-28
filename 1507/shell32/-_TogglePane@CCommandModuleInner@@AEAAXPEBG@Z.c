/*
 * XREFs of ?_TogglePane@CCommandModuleInner@@AEAAXPEBG@Z @ 0x18035EF9C
 * Callers:
 *     ?OnEvent@CCommandModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18035E0E0 (-OnEvent@CCommandModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ @ 0x1800647D4 (--1-$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ.c)
 *     SHPropertyBag_ReadBOOLDef @ 0x1800BBA80 (SHPropertyBag_ReadBOOLDef.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CCommandModuleInner::_TogglePane(CCommandModuleInner *this, const unsigned __int16 *a2)
{
  IUnknown *v2; // rcx
  BOOL v4; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  BOOL v6; // [rsp+28h] [rbp-20h] BYREF

  v2 = (IUnknown *)*((_QWORD *)this + 26);
  v4 = 0;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         v2,
         (const GUID *const)&SID_PerBrowserPropertyBag,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    SHPropertyBag_ReadBOOLDef((IPropertyBag *)ppvOut, a2, &v6, 1);
    LOBYTE(v4) = !v6;
    PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, a2, v4);
  }
  ATL::CComPtr<IPropertyBag>::~CComPtr<IPropertyBag>((CCallbackPropertyBag **)&ppvOut);
}
