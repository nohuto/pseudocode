/*
 * XREFs of ?UpdateCommonItemDialogSizerSize@CSaveControlsModuleInner@@AEAAXXZ
 * Callers:
 *     ?SetSite@CSaveControlsModuleInner@@QEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z
 *     ?GetContentSize@CAppControlHost@@UEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z
 *     ?GetMinSize@CDUISizerElement@@QEAAHXZ
 *     ?SetInitialSize@CDUISizerElement@@QEAAJH@Z
 *     ?SetMinSize@CDUISizerElement@@QEAAJH@Z
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall CSaveControlsModuleInner::UpdateCommonItemDialogSizerSize(CSaveControlsModuleInner *this)
{
  __int64 Root; // rbx
  unsigned __int16 v3; // ax
  CDUISizerElement *Descendent; // rdi
  int v5; // ebx
  signed int v6; // ebx
  int Reserved; // [rsp+30h] [rbp-38h] BYREF
  HWND v8; // [rsp+38h] [rbp-30h] BYREF
  int v9; // [rsp+40h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR ppvOut; // [rsp+48h] [rbp-20h] BYREF

  if ( *((_QWORD *)this + 26) )
  {
    ppvOut.Ptr = 0LL;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 25),
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           (void **)&ppvOut) < 0 )
    {
      goto LABEL_10;
    }
    Root = DirectUI::Element::GetRoot((__int64)this);
    v3 = StrToID((__int64)L"CommonItemDialogSizer");
    Descendent = (CDUISizerElement *)DirectUI::Element::FindDescendent(Root, v3);
    if ( !Descendent )
    {
      goto LABEL_10;
    }
    v8 = 0LL;
    DUI_GetElementRootHWND(this, &v8);
    CAppControlHost::GetContentSize(
      *((CAppControlHost **)this + 26),
      (__int64)&ppvOut.Size,
      0x7FFF,
      (struct DirectUI::Surface *)0x7FFF);
    Reserved = ppvOut.Reserved;
    SHPhysicalToLogicalDPI(v8, &Reserved, 0LL);
    v5 = Reserved;
    v9 = 0;
    if ( (*(int (__fastcall **)(ULONGLONG, int *))(*(_QWORD *)ppvOut.Ptr + 40LL))(ppvOut.Ptr, &v9) < 0
      || (v9 & 0x800) != 0 )
    {
      v6 = 3 * v5 + 25;
      if ( (int)CDUISizerElement::GetMinSize(Descendent) >= v6 )
      {
LABEL_10:
        wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>(&ppvOut);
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
