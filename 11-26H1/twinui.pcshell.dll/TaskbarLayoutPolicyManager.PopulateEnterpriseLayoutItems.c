/*
 * XREFs of ?PopulateEnterpriseLayoutItems@TaskbarLayoutPolicyManager@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@@@@@Z
 * Callers:
 *     ?GetTaskbarLayout@TaskbarLayoutPolicyManager@@UEAAJW4TaskbarLayoutType@@PEAPEAUIObjectArray@@@Z
 * Callees:
 *     ??$As@UIXMLDOMElement@@@?$ComPtr@UIXMLDOMNode@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXMLDOMElement@@@WRL@Microsoft@@@Details@12@@Z
 *     ?CanApplyGroupPolicyLayout@TaskbarLayoutPolicyManager@@AEAAJPEAH0@Z
 *     ?CanApplyMDMLayout@TaskbarLayoutPolicyManager@@AEAAHXZ
 *     ?GetLayoutModificationXML@TaskbarLayoutPolicyManager@@AEAAJPEAPEAUIXMLDOMDocument2@@@Z
 *     ?GetMDMLayoutXML@TaskbarLayoutPolicyManager@@AEAAJPEAPEAUIXMLDOMDocument2@@@Z
 *     ?GetPolicyLayoutXML@TaskbarLayoutPolicyManager@@AEAAJPEAPEAUIXMLDOMDocument2@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?PopulateAndSetPinned@TaskbarLayoutPolicyManager@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@@@@AEAV?$ComPtr@UIXMLDOMNode@@@WRL@Microsoft@@W4TaskbarPinningSource@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetMDMPolicyLayoutTimestampToCurrent@TaskbarLayoutPolicyManager@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall TaskbarLayoutPolicyManager::PopulateEnterpriseLayoutItems(
        TaskbarLayoutPolicyManager *this,
        _QWORD *a2)
{
  int MDMLayoutXML; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  TaskbarLayoutPolicyManager *v7; // rcx
  __int64 v8; // rdx
  TaskbarLayoutPolicyManager *v9; // rcx
  __int64 v10; // r8
  struct wil::WNF_CHANGE_STAMP_STRUCT *v11; // r9
  TaskbarLayoutPolicyManager *v12; // rcx
  int v13; // eax
  __int64 v14; // rdx
  struct IXMLDOMDocument2 *v15; // rbx
  HRESULT (__stdcall *selectSingleNode)(IXMLDOMDocument2 *, BSTR, IXMLDOMNode **); // rdi
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rdx
  struct IXMLDOMDocument2 *v21[2]; // [rsp+20h] [rbp-30h] BYREF
  __int128 v22; // [rsp+30h] [rbp-20h] BYREF
  __int64 v23; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 (__fastcall ***v25)(_QWORD, GUID *, __int64 *); // [rsp+80h] [rbp+30h] BYREF
  __int64 v26; // [rsp+88h] [rbp+38h] BYREF

  LODWORD(v25) = 0;
  LODWORD(v26) = 0;
  v21[0] = 0LL;
  if ( (int)TaskbarLayoutPolicyManager::CanApplyGroupPolicyLayout(this, (int *)&v25, (int *)&v26) < 0 || !(_DWORD)v25 )
  {
    if ( (unsigned int)TaskbarLayoutPolicyManager::CanApplyMDMLayout(this) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v21);
      MDMLayoutXML = TaskbarLayoutPolicyManager::GetMDMLayoutXML(v7, v21);
      v5 = MDMLayoutXML;
      if ( MDMLayoutXML < 0 )
      {
        v6 = 472LL;
        goto LABEL_8;
      }
      MDMLayoutXML = TaskbarLayoutPolicyManager::SetMDMPolicyLayoutTimestampToCurrent(v9, v8, v10, v11);
      v5 = MDMLayoutXML;
      if ( MDMLayoutXML < 0 )
      {
        v6 = 473LL;
        goto LABEL_8;
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v21);
      MDMLayoutXML = TaskbarLayoutPolicyManager::GetLayoutModificationXML(v12, v21);
      v5 = MDMLayoutXML;
      if ( MDMLayoutXML < 0 )
      {
        v6 = 477LL;
        goto LABEL_8;
      }
    }
LABEL_13:
    if ( v21[0] )
    {
      v25 = 0LL;
      v22 = *(_OWORD *)((char *)this + 104);
      v23 = *((_QWORD *)this + 15);
      v13 = ((__int64 (__fastcall *)(struct IXMLDOMDocument2 *, _QWORD, __int128 *))v21[0]->lpVtbl->setProperty)(
              v21[0],
              *((_QWORD *)this + 16),
              &v22);
      v5 = v13;
      if ( v13 < 0 )
      {
        v14 = 483LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v14,
          (__int64)"pcshell\\twinui\\flexibletaskbarlayout\\lib\\taskbarlayoutpolicymanager.cpp",
          (const char *)(unsigned int)v13);
LABEL_17:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
        goto LABEL_27;
      }
      v15 = v21[0];
      selectSingleNode = v21[0]->lpVtbl->selectSingleNode;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      v13 = ((__int64 (__fastcall *)(struct IXMLDOMDocument2 *, _QWORD, _QWORD))selectSingleNode)(
              v15,
              *((_QWORD *)this + 18),
              &v25);
      v5 = v13;
      if ( v13 < 0 )
      {
        v14 = 484LL;
        goto LABEL_16;
      }
      v26 = 0LL;
      v17 = Microsoft::WRL::ComPtr<IXMLDOMNode>::As<IXMLDOMElement>(&v25, &v26);
      v5 = v17;
      if ( v17 < 0 )
      {
        v19 = 487LL;
LABEL_22:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v19,
          (__int64)"pcshell\\twinui\\flexibletaskbarlayout\\lib\\taskbarlayoutpolicymanager.cpp",
          (const char *)(unsigned int)v17);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        goto LABEL_17;
      }
      v17 = TaskbarLayoutPolicyManager::PopulateAndSetPinned(v18, a2, (__int64)&v25, 3u);
      v5 = v17;
      if ( v17 < 0 )
      {
        v19 = 488LL;
        goto LABEL_22;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    }
    v5 = 0;
    goto LABEL_27;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v21);
  MDMLayoutXML = TaskbarLayoutPolicyManager::GetPolicyLayoutXML(this, v21);
  v5 = MDMLayoutXML;
  if ( MDMLayoutXML >= 0 )
  {
    goto LABEL_13;
  }
  v6 = 468LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"pcshell\\twinui\\flexibletaskbarlayout\\lib\\taskbarlayoutpolicymanager.cpp",
    (const char *)(unsigned int)MDMLayoutXML);
LABEL_27:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v21);
  return v5;
}
