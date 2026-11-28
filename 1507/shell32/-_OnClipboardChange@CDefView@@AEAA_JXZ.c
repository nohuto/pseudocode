/*
 * XREFs of ?_OnClipboardChange@CDefView@@AEAA_JXZ @ 0x180286094
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180083C80 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDefView::_OnClipboardChange(CDefView *this)
{
  int v1; // eax
  __int64 v3; // rsi

  v1 = *((_DWORD *)this + 198);
  if ( (v1 & 4) != 0 )
  {
    v3 = *((_QWORD *)this + 151);
    *((_DWORD *)this + 198) = v1 & 0xFFFFFFFB;
    if ( v3 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 352LL))(v3, 0LL);
    ChangeClipboardChain(*((HWND *)this + 78), *((HWND *)this + 103));
    *((_DWORD *)this + 198) &= ~8u;
    *((_QWORD *)this + 103) = 0LL;
  }
  return 0LL;
}
