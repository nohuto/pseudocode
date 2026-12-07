/*
 * XREFs of RIMIDEProcessRemoveInjectionDevices
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMIDERemoveInjectionDevice
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 */

_QWORD *__fastcall RIMIDEProcessRemoveInjectionDevices(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  _QWORD *v7; // rcx
  __int64 *v8; // rdx
  _QWORD *v9; // r15
  _QWORD *v10; // rdi
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rax
  _QWORD *v15; // rdi
  _QWORD *v16; // rsi
  _QWORD *v17; // rax
  __int64 v18; // rbx
  _QWORD *result; // rax
  _QWORD *v20; // [rsp+20h] [rbp-10h] BYREF
  __int64 *v21; // [rsp+28h] [rbp-8h]

  UserSessionState = W32GetUserSessionState(a1, a2);
  RIMLockExclusive((PULONG_PTR)(UserSessionState + 48));
  v6 = W32GetUserSessionState(v5, v4);
  v8 = (__int64 *)&v20;
  v9 = (_QWORD *)(v6 + 128);
  v10 = *(_QWORD **)(v6 + 128);
  v21 = (__int64 *)&v20;
  v20 = &v20;
  if ( v10 != (_QWORD *)(v6 + 128) )
  {
    do
    {
      v7 = v10 - 2;
      v11 = (__int64)(v10 + 53);
      if ( v10 == (_QWORD *)16 )
      {
        v11 = 368LL;
      }
      if ( *(_QWORD *)v11 && *(_QWORD *)(*(_QWORD *)v11 + 88LL) == a1 )
      {
        v12 = (__int64)(v10 + 30);
        if ( v10 == (_QWORD *)16 )
        {
          v12 = 184LL;
        }
        if ( (*(_DWORD *)v12 & 4) == 0 )
        {
          v13 = (__int64)(v10 + 22);
          if ( v10 == (_QWORD *)16 )
          {
            v13 = 120LL;
          }
          if ( *(_QWORD *)v13 != v13 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 779);
            v8 = v21;
          }
          if ( (_QWORD **)*v8 != &v20 )
          {
LABEL_23:
            __fastfail(3u);
          }
          *(_QWORD *)(v13 + 8) = v8;
          *(_QWORD *)v13 = &v20;
          *v8 = v13;
          v21 = (__int64 *)v13;
        }
        *(_QWORD *)(*(_QWORD *)v11 + 88LL) = 0LL;
        v8 = v21;
      }
      v10 = (_QWORD *)*v10;
    }
    while ( v10 != v9 );
  }
  v14 = W32GetUserSessionState(v7, v8);
  RIMUnlockExclusive((unsigned __int64 *)(v14 + 48));
  v15 = v20;
  while ( 1 )
  {
    result = &v20;
    if ( v15 == &v20 )
    {
      break;
    }
    v16 = v15;
    v15 = (_QWORD *)*v15;
    if ( (_QWORD *)v15[1] != v16 )
    {
      goto LABEL_23;
    }
    v17 = (_QWORD *)v16[1];
    if ( (_QWORD *)*v17 != v16 )
    {
      goto LABEL_23;
    }
    *v17 = v15;
    v15[1] = v17;
    v16[1] = v16;
    *v16 = v16;
    v18 = *(_QWORD *)(*(v16 - 11) + 392LL);
    RIMLockExclusive((PULONG_PTR)(v18 + 104));
    RIMIDERemoveInjectionDevice(*(v16 - 11));
    RIMUnlockExclusive((unsigned __int64 *)(v18 + 104));
  }
  *(_QWORD *)(a1 + 808) &= ~0x200000uLL;
  return result;
}
