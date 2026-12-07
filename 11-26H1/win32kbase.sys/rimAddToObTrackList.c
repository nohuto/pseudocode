/*
 * XREFs of rimAddToObTrackList
 * Callers:
 *     RawInputManagerDeviceObjectCreate
 *     RawInputManagerInputObserverObjectCreate
 *     RawInputManagerObjectCreate
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 */

void __fastcall rimAddToObTrackList(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // eax
  __int64 v9; // rcx
  __int64 *v10; // rbx
  __int64 v11; // rax
  __int64 **v12; // rdx
  __int64 v13; // r8
  __int64 **v14; // rcx
  __int64 v15; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  RIMLockExclusive((PULONG_PTR)(UserSessionState + 48));
  v8 = *(_DWORD *)(a1 + 4);
  if ( v8 == 1 )
  {
    v10 = (__int64 *)(a1 + 16);
    v11 = W32GetUserSessionState(v6, v5, v7) + 112;
    goto LABEL_4;
  }
  v9 = 2LL;
  if ( v8 == 2 )
  {
    v10 = (__int64 *)(a1 + 16);
    v11 = W32GetUserSessionState(2LL, v5, v7) + 128;
LABEL_4:
    v14 = *(__int64 ***)(v11 + 8);
    if ( *v14 != (__int64 *)v11 )
    {
      goto LABEL_5;
    }
    *v10 = v11;
    v10[1] = (__int64)v14;
    *v14 = v10;
    goto LABEL_8;
  }
  if ( v8 != 3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 296);
  }
  v10 = (__int64 *)(a1 + 16);
  v11 = W32GetUserSessionState(v9, v5, v7) + 144;
  v12 = *(__int64 ***)(v11 + 8);
  if ( *v12 != (__int64 *)v11 )
  {
LABEL_5:
    __fastfail(3u);
  }
  *v10 = v11;
  *(_QWORD *)(a1 + 24) = v12;
  *v12 = v10;
LABEL_8:
  *(_QWORD *)(v11 + 8) = v10;
  *(_BYTE *)(a1 + 8) = 1;
  v15 = W32GetUserSessionState(v14, v12, v13);
  RIMUnlockExclusive((unsigned __int64 *)(v15 + 48));
}
