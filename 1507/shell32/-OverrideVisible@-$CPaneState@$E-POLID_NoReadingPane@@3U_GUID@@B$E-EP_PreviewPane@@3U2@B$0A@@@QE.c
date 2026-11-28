/*
 * XREFs of ?OverrideVisible@?$CPaneState@$E?POLID_NoReadingPane@@3U_GUID@@B$E?EP_PreviewPane@@3U2@B$0A@@@QEAAXH@Z @ 0x1803E7EBC
 * Callers:
 *     ?Notify@CDetailsContainer@@UEAAJPEBG@Z @ 0x18002BBF0 (-Notify@CDetailsContainer@@UEAAJPEBG@Z.c)
 *     ?LayoutInitialized@CDetailsContainer@@UEAAJXZ @ 0x18002BDA0 (-LayoutInitialized@CDetailsContainer@@UEAAJXZ.c)
 * Callees:
 *     ?IsVisible@?$CPaneState@$E?POLID_NoReadingPane@@3U_GUID@@B$E?EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ @ 0x18002C200 (-IsVisible@-$CPaneState@$E-POLID_NoReadingPane@@3U_GUID@@B$E-EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ.c)
 */

HRESULT __fastcall CPaneState<_GUID const POLID_NoReadingPane,_GUID const EP_PreviewPane,0>::OverrideVisible(
        __int64 a1,
        BOOL a2)
{
  BOOL v4; // ebx
  HRESULT result; // eax
  const WCHAR *v6; // rdx

  v4 = a2;
  result = CPaneState<_GUID const POLID_NoReadingPane,_GUID const EP_PreviewPane,0>::IsVisible(a1);
  if ( v4 != (result != 0) )
  {
    v6 = *(const WCHAR **)a1;
    *(_DWORD *)(a1 + 24) = *(_DWORD *)(a1 + 24) & 0xFFFF0000 | (2 - a2);
    return PSPropertyBag_WriteBOOL(*(IPropertyBag **)(a1 + 8), v6, a2);
  }
  return result;
}
