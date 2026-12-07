/*
 * XREFs of ?xxxCallTSFNotifyHook@@YAXPEAUtagNOTIFY@@@Z
 * Callers:
 *     ?xxxDoLocalTSFWork@@YAXKPEAUtagWND@@JJKKPEAUtagTHREADINFO@@K@Z
 *     xxxProcessTSFEvent
 * Callees:
 *     ??0?$UnlockObjectLock@$$V@?$UnlockDomainExclusive@VDLT_WINEVENT@@@?$UnlockDomainShared@$$V@@QEAA@XZ
 *     ??1?$UnlockObjectLock@$$V@?$UnlockDomainExclusive@VDLT_CLIENTLIB@@@?$UnlockDomainShared@$$V@@QEAA@XZ
 *     __security_check_cookie
 *     fnHkINLPNOTIFYSTRUCT
 */

void __fastcall xxxCallTSFNotifyHook(struct tagNOTIFY *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 UserSessionState; // rax
  __int64 v7; // r9
  int v8; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v9[48]; // [rsp+38h] [rbp-40h] BYREF

  v8 = 0;
  UnlockDomainShared<>::UnlockDomainExclusive<DLT_WINEVENT>::UnlockObjectLock<>::UnlockObjectLock<>((__int64)v9);
  UserSessionState = W32GetUserSessionState(v3, v2, v4, v5);
  fnHkINLPNOTIFYSTRUCT(
    *((_DWORD *)a1 + 7),
    *(_QWORD *)(UserSessionState + 21040),
    (__int64)a1,
    v7,
    *(_QWORD *)(*(_QWORD *)(UserSessionState + 21040) + 856LL),
    &v8);
  UnlockDomainShared<>::UnlockDomainExclusive<DLT_CLIENTLIB>::UnlockObjectLock<>::~UnlockObjectLock<>((__int64)v9);
}
