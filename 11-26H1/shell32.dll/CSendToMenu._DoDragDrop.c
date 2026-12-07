/*
 * XREFs of ?_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBGK@Z
 * Callers:
 *     ?_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@@K@Z
 * Callees:
 *     ?_GetKeyState@CSendToMenu@@AEAAKK@Z
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z
 *     ?EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@PEBG@Z
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIDataObject@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSendToMenu::_DoDragDrop(
        __int64 a1,
        EdpHelpers *a2,
        IUnknown *a3,
        __int64 a4,
        int a5,
        struct IDataObject *a6,
        unsigned int a7)
{
  CSendToMenu *v10; // rcx
  int v11; // ebx
  __int64 v12; // r8
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  unsigned int KeyState; // edi
  int v16; // eax
  int v18; // [rsp+30h] [rbp-48h] BYREF
  struct IDataObject *v19; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  v11 = UnMarshalFromGIT(*(_DWORD *)(a1 + 60), &GUID_0000010e_0000_0000_c000_000000000046, (void **)&v19);
  if ( a5 )
  {
    Fire_ExplorerTelemetryFromSiteWithDataObject(*(IUnknown **)(a1 + 8), a5, v12, (__int64)v19);
  }
  if ( v11 < 0 )
  {
    v13 = (unsigned int)v11;
    v14 = 319LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(retaddr, v14, (__int64)"shell\\shell32\\unicpp\\sendto.cpp", (const char *)v13);
    goto LABEL_14;
  }
  KeyState = CSendToMenu::_GetKeyState(v10, a7);
  if ( KeyState == 1 )
  {
    KeyState = 9;
    v18 = 1;
    DataObj_SetBlobWithIndex(v19, word_180723EDC, &v18, 4u);
  }
  v16 = EdpHelpers::EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded(a2, a3, v19, (const WCHAR *)a6);
  v11 = v16;
  if ( v16 < 0 )
  {
    v13 = (unsigned int)v16;
    v14 = 330LL;
    goto LABEL_9;
  }
  *(_QWORD *)(a1 + 72) = a2;
  IUnknown_SetSite(a3, (IUnknown *)a1);
  v11 = SHSimulateDrop((__int64)a3, (__int64)v19, KeyState, 0LL, 0LL);
  IUnknown_SetSite(a3, 0LL);
  if ( v11 < 0 )
  {
    v13 = (unsigned int)v11;
    v14 = 336LL;
    goto LABEL_9;
  }
  if ( v11 == 1 )
  {
    ShellMessageBoxW(g_hinst, (HWND)a2, (LPCWSTR)0x766A, (LPCWSTR)0x7665, 0x30u);
  }
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  return (unsigned int)v11;
}
