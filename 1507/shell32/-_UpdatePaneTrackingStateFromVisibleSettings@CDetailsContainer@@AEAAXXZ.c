/*
 * XREFs of ?_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AEAAXXZ @ 0x18002B964
 * Callers:
 *     ?_Update@CDetailsContainer@@AEAAXXZ @ 0x18002B9A8 (-_Update@CDetailsContainer@@AEAAXXZ.c)
 *     ?LayoutInitialized@CDetailsContainer@@UEAAJXZ @ 0x18002BDA0 (-LayoutInitialized@CDetailsContainer@@UEAAJXZ.c)
 * Callees:
 *     ?IsVisible@?$CPaneState@$E?POLID_NoReadingPane@@3U_GUID@@B$E?EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ @ 0x18002C200 (-IsVisible@-$CPaneState@$E-POLID_NoReadingPane@@3U_GUID@@B$E-EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ.c)
 */

void __fastcall CDetailsContainer::_UpdatePaneTrackingStateFromVisibleSettings(CDetailsContainer *this)
{
  if ( (unsigned int)CPaneState<_GUID const POLID_NoReadingPane,_GUID const EP_PreviewPane,0>::IsVisible((char *)this + 264) )
    *((_DWORD *)this + 61) = 1;
  else
    *((_DWORD *)this + 61) = (unsigned int)CPaneState<_GUID const POLID_NoReadingPane,_GUID const EP_PreviewPane,0>::IsVisible((char *)this + 296) != 0
                           ? 2
                           : 0;
}
