/*
 * XREFs of AllocateAndLinkHidTLCInfo
 * Callers:
 *     ?InsertProcRequest@@YAHPEAUtagPROCESSINFO@@PEBUtagRAWINPUTDEVICE@@PEAUtagPROCESS_HID_REQUEST@@KHPEAUtagWND@@H@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall AllocateAndLinkHidTLCInfo(int a1, int a2, __int64 a3)
{
  __int16 v3; // si
  __int16 v4; // bp
  __int64 UserSessionState; // rax
  __int64 v6; // rbx
  __int64 v7; // rax
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  __int64 v11; // rdi
  __int64 v12; // rax
  int v13; // edx
  __int64 v14; // r8
  __int64 v15; // rcx
  int v17; // edx
  int v18; // ecx
  __int64 *i; // rsi
  __int64 v20; // r8

  v3 = a2;
  v4 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v6 = 0LL;
  if ( *(struct _KTHREAD **)(UserSessionState + 104) != KeGetCurrentThread() )
  {
    v6 = UserSessionState + 96;
    RIMLockExclusive(UserSessionState + 96);
  }
  v7 = Win32AllocPoolZInit(48LL, 1416131413LL);
  v11 = v7;
  if ( v7 )
  {
    *(_WORD *)(v7 + 16) = v4;
    *(_WORD *)(v7 + 18) = v3;
    v12 = W32GetUserSessionState(v9, v8, v10) + 184;
    v15 = *(_QWORD *)v12;
    if ( *(_QWORD *)(*(_QWORD *)v12 + 8LL) != v12 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v11 = v15;
    *(_QWORD *)(v11 + 8) = v12;
    *(_QWORD *)(v15 + 8) = v11;
    *(_QWORD *)v12 = v11;
    for ( i = *(__int64 **)(W32GetUserSessionState(v15, v13, v14) + 200);
          i != (__int64 *)(W32GetUserSessionState(v18, v17, v20) + 200);
          i = (__int64 *)*i )
    {
      if ( *((_WORD *)i + 8) == v4 )
      {
        *(_DWORD *)(v11 + 32) = *((_DWORD *)i + 5);
        break;
      }
    }
    if ( v6 )
    {
      RIMUnlockExclusive(v6);
    }
    return v11;
  }
  else
  {
    if ( v6 )
    {
      RIMUnlockExclusive(v6);
    }
    return 0LL;
  }
}
