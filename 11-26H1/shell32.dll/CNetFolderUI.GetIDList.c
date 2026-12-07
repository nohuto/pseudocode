/*
 * XREFs of ?GetIDList@CNetFolderUI@@QEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?_OnOpenRemotePrinters@CNetFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?CreateViewObject@CNetFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetUIObjectOf@CNetFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 *     CNetFolderViewCB_CreateInstance
 * Callees:
 *     ??$As@UINetworkFolderInternal@@@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINetworkFolderInternal@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CNetFolderUI::GetIDList(CNetFolderUI *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rcx
  int v6; // eax
  int v8[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)v8 = 0LL;
  v3 = Microsoft::WRL::ComPtr<IShellFolder>::As<INetworkFolderInternal>(
         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 4,
         (__int64 *)v8);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, struct _ITEMIDLIST_ABSOLUTE **))(**(_QWORD **)v8 + 32LL))(*(_QWORD *)v8, a2);
    v4 = v6;
    if ( v6 >= 0 )
    {
      v4 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        806LL,
        (__int64)"shell\\shell32\\netfldr_ui.cpp",
        (const char *)(unsigned int)v6);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v8);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      805LL,
      (__int64)"shell\\shell32\\netfldr_ui.cpp",
      (const char *)(unsigned int)v3);
    v5 = *(_QWORD *)v8;
    if ( *(_QWORD *)v8 )
    {
      *(_QWORD *)v8 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return v4;
}
