/*
 * XREFs of rimFreeSpecificDevFinal
 * Callers:
 *     rimDoRimDevChangeAsyncWorkItem
 *     RIMFreeSpecificDev
 *     RIMFreeSpecificDevOnCreateFailure
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimDereferenceDev
 *     RIMLockExclusive
 *     RIMRemoveHoldingFrame
 *     RIMUnlockExclusive
 */

LONG_PTR __fastcall rimFreeSpecificDevFinal(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax

  v3 = a2;
  if ( (*(_DWORD *)(a2 + 168) & 0x40000000) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 859);
  }
  v5 = (_QWORD *)(v3 + 88);
  v6 = *(_QWORD *)(v3 + 88);
  if ( v6 != v3 + 88 )
  {
    if ( *(_QWORD **)(v6 + 8) != v5 || (a2 = *(_QWORD *)(v3 + 96), *(_QWORD **)a2 != v5) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)a2 = v6;
    *(_QWORD *)(v6 + 8) = a2;
    *(_QWORD *)(v3 + 96) = v3 + 88;
    *v5 = v5;
  }
  if ( (*(_DWORD *)(v3 + 168) & 0x2000) != 0 )
  {
    UserSessionState = W32GetUserSessionState(v6, a2, a3);
    RIMLockExclusive((PULONG_PTR)(UserSessionState + 48));
    *(_DWORD *)(v3 + 184) |= 4u;
    v11 = W32GetUserSessionState(v9, v8, v10);
    RIMUnlockExclusive((unsigned __int64 *)(v11 + 48));
  }
  if ( *(_DWORD *)(v3 + 48) == 2 )
  {
    RIMRemoveHoldingFrame(a1, v3);
  }
  return rimDereferenceDev(v3, a2);
}
