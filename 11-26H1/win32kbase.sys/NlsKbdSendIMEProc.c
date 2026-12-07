/*
 * XREFs of NlsKbdSendIMEProc
 * Callers:
 *     ?NlsAlphanumericModeProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsConvOrNonConvProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsHiraganaModeProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsKanaEventProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsKatakanaModeProc@@YAHPEAUtagKE@@_KK@Z
 * Callees:
 *     _guard_dispatch_icall
 *     NlsKbdSendIMENotification
 */

char __fastcall NlsKbdSendIMEProc(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  unsigned int v4; // esi
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rbp
  int (*v15)(void); // rax
  __int64 v16; // r8
  __int64 v17; // rcx

  v3 = a2;
  v4 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v9 = 0;
  if ( *(_QWORD *)(UserSessionState + 20056) )
  {
    UserSessionState = W32GetUserSessionState(v7, v6, v8);
    v12 = *(_QWORD *)(UserSessionState + 20056);
    if ( *(_QWORD *)(v12 + 120) )
    {
      v13 = *(_QWORD *)(W32GetUserSessionState(v11, v10, v12) + 20056);
      v14 = *(_QWORD *)(v13 + 120);
      v15 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v13) + 48) + 5232LL);
      if ( !v15 || v15() < 0 )
      {
        goto LABEL_8;
      }
      UserSessionState = *(_QWORD *)(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v17) + 48) + 5240LL);
      if ( UserSessionState )
      {
        LODWORD(UserSessionState) = ((__int64 (__fastcall *)(__int64))UserSessionState)(v14);
        v9 = UserSessionState;
      }
      if ( (v9 & 0x800000) == 0 )
      {
LABEL_8:
        LOBYTE(UserSessionState) = NlsKbdSendIMENotification(v4, v3, v16);
      }
    }
  }
  return UserSessionState;
}
