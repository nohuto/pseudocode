/*
 * XREFs of ?OverrideVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAXH@Z @ 0x1801EF1DC
 * Callers:
 *     ?LayoutInitialized@CDetailsContainer@@UEAAJXZ @ 0x1800C4AF0 (-LayoutInitialized@CDetailsContainer@@UEAAJXZ.c)
 *     ?Notify@CDetailsContainer@@UEAAJPEBG@Z @ 0x1801ACFA0 (-Notify@CDetailsContainer@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?IsVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ @ 0x1800C4F28 (-IsVisible@-$CPaneState@$1-POLID_NoReadingPane@@3U_GUID@@B$1-EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ.c)
 */

HRESULT __fastcall CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::OverrideVisible(
        __int64 a1,
        BOOL a2)
{
  BOOL v4; // ebx
  HRESULT result; // eax
  const WCHAR *v6; // rdx

  v4 = a2;
  result = CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible(a1);
  if ( v4 != (result != 0) )
  {
    *(_DWORD *)(a1 + 24) &= 0xFFFF0000;
    v6 = *(const WCHAR **)a1;
    *(_DWORD *)(a1 + 24) |= 2 - a2;
    return PSPropertyBag_WriteBOOL(*(IPropertyBag **)(a1 + 8), v6, a2);
  }
  return result;
}
