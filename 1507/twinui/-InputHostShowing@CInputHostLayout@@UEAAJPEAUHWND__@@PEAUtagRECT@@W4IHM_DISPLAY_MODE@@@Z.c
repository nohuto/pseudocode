/*
 * XREFs of ?InputHostShowing@CInputHostLayout@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1800A5200
 * Callers:
 *     <none>
 * Callees:
 *     ?_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z @ 0x1800A5728 (-_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z.c)
 *     ??0IHM_NOTIFICATION_DATA@@QEAA@PEAUHWND__@@W4IHM_NOTIFICATION_TYPE@@PEBUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1800A618C (--0IHM_NOTIFICATION_DATA@@QEAA@PEAUHWND__@@W4IHM_NOTIFICATION_TYPE@@PEBUtagRECT@@W4IHM_DISPLAY_M.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     Template_pdddd @ 0x180278BD4 (Template_pdddd.c)
 */

__int64 __fastcall CInputHostLayout::InputHostShowing(__int64 a1, __int64 a2, const RECT *a3, int a4)
{
  int v8; // ecx
  _BYTE v10[32]; // [rsp+40h] [rbp-58h] BYREF

  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
  CopyRect((LPRECT)(a1 + 24), a3);
  *(_DWORD *)(a1 + 40) = a4;
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 16));
  if ( a4 == 1 && (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_pdddd(
      v8,
      (unsigned int)&ImmersiveShell_InputHost_Showing_Start,
      a2,
      a3->left,
      a3->top,
      a3->right,
      a3->bottom);
  IHM_NOTIFICATION_DATA::IHM_NOTIFICATION_DATA(v10, a2, 1LL, a3, a4);
  return CInputHostLayout::_QueueNotification((CInputHostLayout *)(a1 - 112), (const struct IHM_NOTIFICATION_DATA *)v10);
}
