/*
 * XREFs of ?SetEnterpriseIdFromDataObjectOrClipboard@EdpHelpers@@YAJPEAUIDataObject@@PEAUIDropTarget@@@Z
 * Callers:
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z
 * Callees:
 *     ??0last_error_context@wil@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall EdpHelpers::SetEnterpriseIdFromDataObjectOrClipboard(
        EdpHelpers *this,
        struct IDataObject *a2,
        struct IDropTarget *a3)
{
  HRESULT (__stdcall *QueryInterface)(IDataObject *, const IID *const, void **); // rbx
  DirectUI *v6; // rcx
  DirectUI *v7; // rbx
  void *v8; // rdx
  int EnterpriseIdForClipboard; // eax
  void *v10; // rdx
  int v11; // eax
  unsigned int v12; // ebx
  void *v13; // rdx
  _BYTE v15[8]; // [rsp+20h] [rbp-20h] BYREF
  DirectUI *v16; // [rsp+28h] [rbp-18h] BYREF
  __int64 v17; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  v17 = 0LL;
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  if ( ((int (__fastcall *)(struct IDataObject *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_390e3878_fd55_4e18_819d_4682081c0cfd,
         &v17) < 0 )
  {
LABEL_15:
    v12 = 0;
    goto LABEL_16;
  }
  v16 = 0LL;
  if ( (int)EdpGetEnterpriseIdForDataObject((__int64)this, (__int64)&v16) < 0 )
  {
    v7 = v16;
    if ( v16 )
    {
      wil::last_error_context::last_error_context((wil::last_error_context *)v15);
      DirectUI::HFree(v7, v8);
      wil::last_error_context::~last_error_context((wil::last_error_context *)v15);
    }
  }
  else
  {
    v6 = v16;
    if ( v16 )
    {
      goto LABEL_9;
    }
  }
  v16 = 0LL;
  EnterpriseIdForClipboard = EdpGetEnterpriseIdForClipboard((__int64)&v16);
  v6 = v16;
  if ( EnterpriseIdForClipboard < 0 || !v16 )
  {
LABEL_13:
    if ( v6 )
    {
      DirectUI::HFree(v6, v10);
    }
    goto LABEL_15;
  }
LABEL_9:
  v11 = (*(__int64 (__fastcall **)(__int64, DirectUI *))(*(_QWORD *)v17 + 24LL))(v17, v6);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v6 = v16;
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    610LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
    (const char *)(unsigned int)v11);
  if ( v16 )
  {
    DirectUI::HFree(v16, v13);
  }
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return v12;
}
