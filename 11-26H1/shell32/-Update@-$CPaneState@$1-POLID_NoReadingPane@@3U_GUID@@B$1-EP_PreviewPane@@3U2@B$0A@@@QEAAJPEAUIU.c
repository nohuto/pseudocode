/*
 * XREFs of ?Update@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAJPEAUIUnknown@@PEAUIPropertyBag@@K@Z @ 0x1800C4C58
 * Callers:
 *     ?LayoutInitialized@CDetailsContainer@@UEAAJXZ @ 0x1800C4AF0 (-LayoutInitialized@CDetailsContainer@@UEAAJXZ.c)
 * Callees:
 *     ?IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z @ 0x1800C401C (-IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800C60DC (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?_GetPolicyState@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@AEAA?AW4POLICYSTATE@@XZ @ 0x1801D14D0 (-_GetPolicyState@-$CPaneState@$1-POLID_NoReadingPane@@3U_GUID@@B$1-EP_PreviewPane@@3U2@B$0A@@@AE.c)
 */

HRESULT __fastcall CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::Update(
        __int64 a1,
        IUnknown *a2,
        struct IUnknown *a3,
        unsigned __int16 a4)
{
  int PolicyState; // eax
  int v8; // r8d
  unsigned int v10; // ecx
  struct _GUID v11; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v12; // [rsp+78h] [rbp+20h] BYREF

  ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 8), a3);
  *(_DWORD *)(a1 + 16) = a4;
  PolicyState = CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::_GetPolicyState();
  if ( PolicyState == 1 )
  {
    v8 = 131074;
LABEL_3:
    *(_DWORD *)(a1 + 20) = v8;
    goto LABEL_4;
  }
  if ( PolicyState == 2 )
  {
    v8 = 131073;
    goto LABEL_3;
  }
  v12 = 0;
  v11 = EP_PreviewPane;
  IUnknown_GetExplorerPaneState(a2, &v11, &v12);
  v10 = v12;
  if ( !(_WORD)v12 )
    v10 = v12 | 2;
  *(_DWORD *)(a1 + 20) = v10;
  if ( (v10 & 0x30000) != 0 || (v8 = *(_DWORD *)(a1 + 16), !(_WORD)v8) )
    v8 = v10;
LABEL_4:
  *(_DWORD *)(a1 + 24) = v8;
  return PSPropertyBag_WriteBOOL(*(IPropertyBag **)(a1 + 8), *(LPCWSTR *)a1, v8 & 1);
}
