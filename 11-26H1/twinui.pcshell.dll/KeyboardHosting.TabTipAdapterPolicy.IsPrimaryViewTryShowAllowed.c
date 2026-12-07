/*
 * XREFs of ?IsPrimaryViewTryShowAllowed@TabTipAdapterPolicy@KeyboardHosting@@AEAA_NXZ
 * Callers:
 *     ?HandleInputPaneTryShow@TabTipAdapterPolicy@KeyboardHosting@@UEAAJIPEAW4ShellRequestType@2Shell@Internal@Windows@@@Z
 * Callees:
 *     ?IsInputAppEnabled@KeyboardHosting@@YA_NXZ
 *     ?IsViewShownInternal@TabTipAdapterPolicy@KeyboardHosting@@AEAA_NI@Z
 */

char __fastcall KeyboardHosting::TabTipAdapterPolicy::IsPrimaryViewTryShowAllowed(
        KeyboardHosting::TabTipAdapterPolicy *this)
{
  int v2; // eax
  int v4; // ecx

  if ( !*((_BYTE *)this + 685)
    || *((_BYTE *)this + 649)
    || !KeyboardHosting::IsInputAppEnabled(this)
    || KeyboardHosting::TabTipAdapterPolicy::IsViewShownInternal((RTL_SRWLOCK *)this, *((_DWORD *)this + 170)) )
  {
    return 0;
  }
  v2 = *((_DWORD *)this + 163);
  if ( v2 != 2 )
  {
    if ( v2 == 16 )
    {
      return *((_BYTE *)this + 628);
    }
    return 0;
  }
  v4 = *((_DWORD *)this + 158);
  if ( !v4 )
  {
    return 0;
  }
  if ( v4 == 2 )
  {
    return 1;
  }
  else
  {
    return *((_BYTE *)this + 629);
  }
}
