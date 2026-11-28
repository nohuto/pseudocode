/*
 * XREFs of _lambda_8763025f70fdb02602b74632fdd14dda_::_lambda_8763025f70fdb02602b74632fdd14dda_ @ 0x1804862A4
 * Callers:
 *     ?_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z @ 0x180489130 (-_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z.c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x18004C878 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

AgileGitPtr *__fastcall lambda_8763025f70fdb02602b74632fdd14dda_::_lambda_8763025f70fdb02602b74632fdd14dda_(
        AgileGitPtr *a1,
        const struct AgileGitPtr *a2,
        __int64 *a3)
{
  __int64 v5; // rdi

  AgileGitPtr::AgileGitPtr(a1, a2);
  v5 = *a3;
  *((_QWORD *)a1 + 1) = *a3;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return a1;
}
