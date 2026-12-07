/*
 * XREFs of ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ
 * Callers:
 *     ?_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_ClearCachedSelection@CDefView@@AEAAXXZ
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z
 *     ?_OnStateChange@CDefView@@AEAAJI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

void __fastcall CDefView::_OnDelayedContentsChanged(CDefView *this)
{
  __int64 v2; // r8
  __int64 v3; // rcx
  unsigned int v4; // edi
  const EVENT_DESCRIPTOR *v5; // rdx
  _EVENT_DATA_DESCRIPTOR ppvOut; // [rsp+30h] [rbp-28h] BYREF

  CDefView::_ClearCachedSelection(this);
  ++*((_DWORD *)this + 249);
  if ( (*((_BYTE *)this + 892) & 1) != 0 )
  {
    IUnknown_Exec(*((_QWORD *)this + 80), (__int64)&CGID_Explorer, 73LL, 0LL, 0LL, 0LL);
  }
  v3 = *((_DWORD *)this + 223) & 1;
  v4 = (*((_DWORD *)this + 223) & 1) != 0 ? 0xFFFFFFF6 : 0;
  if ( (_DWORD)v3 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
    {
      goto LABEL_5;
    }
    v5 = (const EVENT_DESCRIPTOR *)&Shell32_DefView_FireContentsChanged_Info;
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
    {
      goto LABEL_5;
    }
    v5 = (const EVENT_DESCRIPTOR *)&Shell32_DefView_FireFolderChanged_Info;
  }
  McGenEventWrite_EtwEventWriteTransfer(v3, v5, v2, 1u, &ppvOut);
LABEL_5:
  CDefView::_FireEvent(this, v4 + 217, 0LL);
  if ( (*((_BYTE *)this + 892) & 2) != 0 )
  {
    CDefView::_FireEvent(this, 220, 0LL);
    CDefView::_OnStateChange(this, 2u);
  }
  if ( !*((_DWORD *)this + 336) && *((_DWORD *)this + 339) && (*((_BYTE *)this + 892) & 1) != 0 )
  {
    ++*((_DWORD *)this + 250);
  }
  *((_DWORD *)this + 222) |= 0x800000u;
  *((_DWORD *)this + 223) = 0;
  ppvOut.Ptr = 0LL;
  if ( IUnknown_QueryService(
         (IUnknown *)this,
         &IID_ITrackEvents,
         &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
         (void **)&ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(ULONGLONG, const wchar_t *, __int64, __int64))(*(_QWORD *)ppvOut.Ptr + 24LL))(
      ppvOut.Ptr,
      L"ContentsChanged",
      1LL,
      1LL);
    (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)ppvOut.Ptr + 16LL))(ppvOut.Ptr);
  }
}
