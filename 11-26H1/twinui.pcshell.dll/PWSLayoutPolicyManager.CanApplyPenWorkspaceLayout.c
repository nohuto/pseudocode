/*
 * XREFs of ?CanApplyPenWorkspaceLayout@PWSLayoutPolicyManager@@UEAAJW4PenWorkspaceLayoutType@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDefaultLayoutXML@PWSLayoutPolicyManager@@AEAAJPEAPEAUIXMLDOMDocument2@@@Z
 *     ?GetOEMLayoutXML@PWSLayoutPolicyManager@@AEAAJPEAPEAUIXMLDOMDocument2@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateDefaultLayoutXML@PWSLayoutPolicyManager@@AEAAJPEAUIXMLDOMDocument2@@@Z
 *     ?ValidateLayoutModificationXML@PWSLayoutPolicyManager@@AEAAJPEAUIXMLDOMDocument2@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall PWSLayoutPolicyManager::CanApplyPenWorkspaceLayout(__int64 a1, int a2, _DWORD *a3)
{
  int OEMLayoutXML; // ebx
  __int64 v7; // r9
  __int64 v8; // rdx
  PWSLayoutPolicyManager *v9; // rcx
  __int64 v10; // r8
  int v11; // eax
  PWSLayoutPolicyManager *v12; // rcx
  int DefaultLayoutXML; // eax
  int v14; // eax
  __int64 v15; // rsi
  struct IXMLDOMDocument2 *v16; // rbx
  HRESULT (__stdcall *selectSingleNode)(IXMLDOMDocument2 *, BSTR, IXMLDOMNode **); // rdi
  __int128 v19; // [rsp+20h] [rbp-20h] BYREF
  __int64 v20; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IXMLDOMDocument2 *v22; // [rsp+70h] [rbp+30h] BYREF
  __int64 v23; // [rsp+78h] [rbp+38h] BYREF

  *a3 = 0;
  v22 = 0LL;
  if ( !a2 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    DefaultLayoutXML = PWSLayoutPolicyManager::GetDefaultLayoutXML(v12, &v22);
    OEMLayoutXML = DefaultLayoutXML;
    if ( DefaultLayoutXML < 0 )
    {
      v7 = (unsigned int)DefaultLayoutXML;
      v8 = 103LL;
      goto LABEL_4;
    }
LABEL_6:
    if ( v22 )
    {
      v11 = a2
          ? PWSLayoutPolicyManager::ValidateLayoutModificationXML(v9, v22, v10)
          : PWSLayoutPolicyManager::ValidateDefaultLayoutXML(v9, v22, v10);
      if ( v11 >= 0 )
      {
        v19 = *(_OWORD *)(a1 + 80);
        v20 = *(_QWORD *)(a1 + 96);
        v14 = ((__int64 (__fastcall *)(struct IXMLDOMDocument2 *, _QWORD, __int128 *))v22->lpVtbl->setProperty)(
                v22,
                *(_QWORD *)(a1 + 104),
                &v19);
        OEMLayoutXML = v14;
        if ( v14 < 0 )
        {
          v7 = (unsigned int)v14;
          v8 = 117LL;
          goto LABEL_4;
        }
        v15 = *(_QWORD *)((a2 != 0 ? 8 : 0) + a1 + 112);
        v23 = 0LL;
        v16 = v22;
        selectSingleNode = v22->lpVtbl->selectSingleNode;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        if ( ((int (__fastcall *)(struct IXMLDOMDocument2 *, __int64, __int64 *))selectSingleNode)(v16, v15, &v23) >= 0
          && v23 )
        {
          *a3 = 1;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      }
    }
    OEMLayoutXML = 0;
    goto LABEL_20;
  }
  if ( a2 == 1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    OEMLayoutXML = PWSLayoutPolicyManager::GetOEMLayoutXML((PWSLayoutPolicyManager *)a1, &v22);
    if ( OEMLayoutXML < 0 )
    {
      goto LABEL_20;
    }
    goto LABEL_6;
  }
  OEMLayoutXML = -2147467259;
  v7 = 2147500037LL;
  v8 = 110LL;
LABEL_4:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"pcshell\\twinui\\penworkspacelayoutpolicy\\pwspolicymanager.cpp",
    (const char *)v7);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  return (unsigned int)OEMLayoutXML;
}
