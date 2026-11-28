/*
 * XREFs of ?UpdateCommonItemDialogSizerSize@CSaveControlsModuleInner@@AEAAXXZ @ 0x1803BCF64
 * Callers:
 *     ?SetSite@CSaveControlsModuleInner@@QEAAJPEAUIUnknown@@@Z @ 0x1803BCEE4 (-SetSite@CSaveControlsModuleInner@@QEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800C7790 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?GetMinSize@CDUISizerElement@@QEAAHXZ @ 0x1800C79BC (-GetMinSize@CDUISizerElement@@QEAAHXZ.c)
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800C7E14 (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?GetContentSize@CAppControlHost@@UEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z @ 0x1801D0A50 (-GetContentSize@CAppControlHost@@UEAA-AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z.c)
 *     ??1?$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801F9A7C (--1-$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SetInitialSize@CDUISizerElement@@QEAAJH@Z @ 0x1803A00DC (-SetInitialSize@CDUISizerElement@@QEAAJH@Z.c)
 *     ?SetMinSize@CDUISizerElement@@QEAAJH@Z @ 0x1803BC938 (-SetMinSize@CDUISizerElement@@QEAAJH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CSaveControlsModuleInner::UpdateCommonItemDialogSizerSize(CSaveControlsModuleInner *this)
{
  DirectUI::Element *Root; // rbx
  unsigned __int16 v3; // ax
  CDUISizerElement *Descendent; // rdi
  int v5; // ebx
  signed int v6; // ebx
  int v7; // [rsp+30h] [rbp-38h] BYREF
  HWND v8; // [rsp+38h] [rbp-30h] BYREF
  int v9; // [rsp+40h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-20h] BYREF
  int v11[2]; // [rsp+50h] [rbp-18h] BYREF

  if ( *((_QWORD *)this + 26) )
  {
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 25),
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &ppvOut) < 0 )
      goto LABEL_10;
    Root = DirectUI::Element::GetRoot(this);
    v3 = StrToID(L"CommonItemDialogSizer");
    Descendent = DirectUI::Element::FindDescendent(Root, v3);
    if ( !Descendent )
      goto LABEL_10;
    v8 = 0LL;
    DUI_GetElementRootHWND(this, &v8);
    CAppControlHost::GetContentSize(
      *((CAppControlHost **)this + 26),
      (__int64)v11,
      0x7FFF,
      (struct DirectUI::Surface *)0x7FFF);
    v7 = v11[1];
    SHPhysicalToLogicalDPI(v8, &v7, 0LL);
    v5 = v7;
    v9 = 0;
    if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v9) < 0 || (v9 & 0x800) != 0 )
    {
      v6 = 3 * v5 + 25;
      if ( (int)CDUISizerElement::GetMinSize(Descendent) >= v6 )
      {
LABEL_10:
        wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)&ppvOut);
        return;
      }
    }
    else
    {
      v6 = 2 * v5 + 20;
    }
    if ( v6 > 0 )
    {
      CDUISizerElement::SetInitialSize(Descendent, v6);
      CDUISizerElement::SetMinSize(Descendent, v6);
    }
    goto LABEL_10;
  }
}
