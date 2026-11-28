/*
 * XREFs of ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ @ 0x18008547C
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180083C80 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z @ 0x180085408 (-_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z.c)
 * Callees:
 *     ?_ClearCachedSelection@CDefView@@AEAAXXZ @ 0x180085894 (-_ClearCachedSelection@CDefView@@AEAAXXZ.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x1800862DC (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x18008655C (-_OnStateChange@CDefView@@AEAAJI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 */

void __fastcall CDefView::_OnDelayedContentsChanged(CDefView *this)
{
  unsigned int v2; // edi
  void *v3; // rdx

  CDefView::_ClearCachedSelection(this);
  ++*((_DWORD *)this + 225);
  if ( (*((_BYTE *)this + 796) & 1) != 0 )
    IUnknown_Exec(*((_QWORD *)this + 68), &CGID_Explorer, 73LL, 0LL, 0LL, 0LL);
  v2 = (*((_DWORD *)this + 199) & 1) != 0 ? 0xFFFFFFF6 : 0;
  if ( (*((_DWORD *)this + 199) & 1) != 0 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
      goto LABEL_5;
    v3 = &Shell32_DefView_FireContentsChanged_Info;
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
      goto LABEL_5;
    v3 = &Shell32_DefView_FireFolderChanged_Info;
  }
  TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, v3);
LABEL_5:
  CDefView::_FireEvent(this, v2 + 217, 0LL);
  if ( (*((_BYTE *)this + 796) & 2) != 0 )
  {
    CDefView::_FireEvent(this, 220, 0LL);
    CDefView::_OnStateChange(this, 2u);
  }
  if ( !*((_DWORD *)this + 314) && *((_DWORD *)this + 317) && (*((_BYTE *)this + 796) & 1) != 0 )
    ++*((_DWORD *)this + 226);
  *((_DWORD *)this + 199) = 0;
  *((_DWORD *)this + 198) |= 0x800000u;
  TrackOperation((IUnknown *)this, (__int64)L"ContentsChanged", 1u, 1u);
}
