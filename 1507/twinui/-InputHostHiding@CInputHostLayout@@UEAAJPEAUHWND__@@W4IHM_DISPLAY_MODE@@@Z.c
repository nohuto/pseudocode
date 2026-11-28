/*
 * XREFs of ?InputHostHiding@CInputHostLayout@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x180278A50
 * Callers:
 *     <none>
 * Callees:
 *     ?_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z @ 0x1800A5728 (-_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     Template_pdddd @ 0x180278BD4 (Template_pdddd.c)
 */

__int64 __fastcall CInputHostLayout::InputHostHiding(__int64 a1, __int64 a2, int a3)
{
  int v6; // ecx
  __int64 v8; // [rsp+40h] [rbp-48h] BYREF
  int v9; // [rsp+48h] [rbp-40h]
  int v10; // [rsp+4Ch] [rbp-3Ch]
  tagRECT rc; // [rsp+50h] [rbp-38h] BYREF

  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
  SetRectEmpty((LPRECT)(a1 + 24));
  *(_DWORD *)(a1 + 40) = a3;
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 16));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_pdddd(v6, (unsigned int)&ImmersiveShell_InputHost_Hiding_Start, a2, 0, 0, 0, 0);
  v8 = a2;
  v9 = a3;
  v10 = 2;
  SetRectEmpty(&rc);
  return CInputHostLayout::_QueueNotification((CInputHostLayout *)(a1 - 112), (const struct IHM_NOTIFICATION_DATA *)&v8);
}
