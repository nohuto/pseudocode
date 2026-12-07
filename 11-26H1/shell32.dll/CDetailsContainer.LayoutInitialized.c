/*
 * XREFs of ?LayoutInitialized@CDetailsContainer@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Update@CDetailsContainer@@AEAAXXZ
 *     ?_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AEAAXXZ
 *     ?GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z
 *     ?IsVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ
 *     ?OverrideVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAXH@Z
 *     ?ReadDetailsContainerSizerValuesFromStream@@YAJPEAUIStream@@PEAK1@Z
 *     ?Update@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@QEAAJPEAUIUnknown@@PEAUIPropertyBag@@K@Z
 *     ?Update@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAJPEAUIUnknown@@PEAUIPropertyBag@@K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDetailsContainer::LayoutInitialized(CDetailsContainer *this)
{
  unsigned __int16 v2; // di
  unsigned __int16 v3; // si
  CDetailsContainer *v4; // rbp
  unsigned int v6; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v7; // [rsp+24h] [rbp-54h] BYREF
  struct IStream *v8; // [rsp+28h] [rbp-50h] BYREF

  v2 = 0;
  v6 = 0;
  v3 = 0;
  v7 = 0;
  v8 = 0LL;
  v4 = (CDetailsContainer *)((char *)this - 224);
  if ( (int)CElementWithSite::GetPersistStream((IUnknown **)this - 28, 2u, 0, &v8) >= 0 )
  {
    ReadDetailsContainerSizerValuesFromStream(v8, &v6, &v7);
    v2 = v6;
    v3 = v7;
  }
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::Update(
    (__int64)this + 48,
    *((IUnknown **)this - 1),
    *((struct IUnknown **)this + 5),
    v2);
  if ( (*((_BYTE *)this + 72) & 1) != 0 && (*((_DWORD *)this + 18) & 0x20000) != 0 )
  {
    if ( (unsigned int)CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible((__int64)this + 80) )
    {
      *((_WORD *)this + 52) = 2;
      PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 11), *((LPCWSTR *)this + 10), 0);
    }
    *((_DWORD *)this + 25) = 131074;
    *((_DWORD *)this + 26) = 131074;
  }
  else
  {
    CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::Update(
      (__int64)this + 80,
      *((IUnknown **)this - 1),
      *((struct IUnknown **)this + 5),
      v3);
  }
  CDetailsContainer::_UpdatePaneTrackingStateFromVisibleSettings(v4);
  if ( (unsigned int)CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible((__int64)this + 48)
    && (unsigned int)CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible((__int64)this + 80) )
  {
    CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::OverrideVisible((__int64)this + 80, 0);
  }
  CDetailsContainer::_Update(v4);
  *((_BYTE *)this + 32) = 1;
  if ( v8 )
  {
    ((void (__fastcall *)(struct IStream *))v8->lpVtbl->Release)(v8);
  }
  return 0LL;
}
