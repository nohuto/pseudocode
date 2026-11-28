/*
 * XREFs of ?SetVisibilitySetting@CDetailsContainer@@UEAAXPEAH@Z @ 0x1801C2B80
 * Callers:
 *     <none>
 * Callees:
 *     ?IsVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ @ 0x1800C4F28 (-IsVisible@-$CPaneState@$1-POLID_NoReadingPane@@3U_GUID@@B$1-EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ.c)
 */

void __fastcall CDetailsContainer::SetVisibilitySetting(CDetailsContainer *this, int *a2)
{
  int IsVisible; // eax

  if ( *((_BYTE *)this + 24) )
  {
    if ( (unsigned int)CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible((__int64)this + 40)
      || (IsVisible = CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible((__int64)this + 72)) != 0 )
    {
      IsVisible = 1;
    }
    *a2 = IsVisible;
  }
}
