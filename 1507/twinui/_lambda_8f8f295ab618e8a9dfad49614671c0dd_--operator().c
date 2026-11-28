/*
 * XREFs of _lambda_8f8f295ab618e8a9dfad49614671c0dd_::operator() @ 0x18044D5E8
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_8f8f295ab618e8a9dfad49614671c0dd_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18044D870 (-Run@-$CTaskWrapper@V_lambda_8f8f295ab618e8a9dfad49614671c0dd_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_ShowOverrideDialog@EDPNotificationHost@@AEAAJPEAUHWND__@@W4EDP_CALLER_@@W4EDP_POLICY_RESULT_@@@Z @ 0x18044E3CC (-_ShowOverrideDialog@EDPNotificationHost@@AEAAJPEAUHWND__@@W4EDP_CALLER_@@W4EDP_POLICY_RESULT_@@.c)
 */

__int64 __fastcall lambda_8f8f295ab618e8a9dfad49614671c0dd_::operator()(_QWORD **a1)
{
  int v2; // ebp
  __int64 v3; // rsi

  v2 = EDPNotificationHost::_ShowOverrideDialog(*a1, a1[1], *((unsigned int *)a1 + 4), *((unsigned int *)a1 + 5));
  if ( v2 < 0 )
  {
    v3 = (*a1)[14];
    if ( v3 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 296LL))((*a1)[14]);
  }
  return (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1[3] + 24LL))(a1[3], (unsigned int)v2);
}
