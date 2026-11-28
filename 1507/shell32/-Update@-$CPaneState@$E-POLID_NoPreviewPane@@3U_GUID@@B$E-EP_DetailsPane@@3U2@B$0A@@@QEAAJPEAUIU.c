/*
 * XREFs of ?Update@?$CPaneState@$E?POLID_NoPreviewPane@@3U_GUID@@B$E?EP_DetailsPane@@3U2@B$0A@@@QEAAJPEAUIUnknown@@PEAUIPropertyBag@@K@Z @ 0x18002C224
 * Callers:
 *     ?LayoutInitialized@CDetailsContainer@@UEAAJXZ @ 0x18002BDA0 (-LayoutInitialized@CDetailsContainer@@UEAAJXZ.c)
 * Callees:
 *     IUnknown_GetExplorerPaneState @ 0x1800648A0 (IUnknown_GetExplorerPaneState.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180094670 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 */

HRESULT __fastcall CPaneState<_GUID const POLID_NoPreviewPane,_GUID const EP_DetailsPane,0>::Update(
        __int64 a1,
        IUnknown *a2,
        struct IUnknown *a3,
        unsigned __int16 a4)
{
  __int64 v7; // rax
  int v8; // eax
  int v9; // edx
  int v11; // eax
  struct _GUID v12; // [rsp+20h] [rbp-18h] BYREF

  ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 8), a3);
  *(_DWORD *)(a1 + 16) = a4;
  v7 = *(_QWORD *)&POLID_NoPreviewPane.Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&POLID_NoPreviewPane.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v7 = *(_QWORD *)POLID_NoPreviewPane.Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( !v7 )
    goto LABEL_6;
  v8 = SHWindowsPolicy(&POLID_NoPreviewPane);
  if ( v8 == 1 )
  {
    v11 = 131074;
    goto LABEL_12;
  }
  if ( v8 == 2 )
  {
    v11 = 131073;
LABEL_12:
    *(_DWORD *)(a1 + 20) = v11;
    *(_DWORD *)(a1 + 24) = v11;
    return PSPropertyBag_WriteBOOL(*(IPropertyBag **)(a1 + 8), *(LPCWSTR *)a1, *(_BYTE *)(a1 + 24) & 1);
  }
LABEL_6:
  v12 = EP_DetailsPane;
  IUnknown_GetExplorerPaneState(a2, &v12);
  *(_DWORD *)(a1 + 20) = 2;
  v9 = *(_DWORD *)(a1 + 16);
  if ( (_WORD)v9 )
    *(_DWORD *)(a1 + 24) = v9;
  else
    *(_DWORD *)(a1 + 24) = 2;
  return PSPropertyBag_WriteBOOL(*(IPropertyBag **)(a1 + 8), *(LPCWSTR *)a1, *(_BYTE *)(a1 + 24) & 1);
}
