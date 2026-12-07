/*
 * XREFs of RIMSyncWalkRimObjList
 * Callers:
 *     RIMDirectPnpRemoveUserModeRimDevices
 *     RIMDirectStartUserModeRimDeviceClassNotifications
 *     RIMDirectStopUserModeRimDeviceClassNotifications
 *     RIMSetSystemInputMode
 *     RIMSetTestModeStatus
 *     RIMTraceAllDevices
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 */

void __fastcall RIMSyncWalkRimObjList(__int64 a1, __int64 a2, void (__fastcall *a3)(unsigned __int64 *, __int64))
{
  int v4; // r12d
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  char *v8; // rsi
  unsigned int v9; // ebx
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 *v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  _QWORD *i; // rdi
  _QWORD *v22; // rbp
  __int64 v23; // rax
  __int64 v24; // rax
  unsigned __int64 **v25; // rdi
  __int64 v26; // rbp
  unsigned __int64 *v27; // rbx
  unsigned __int64 *v28; // r14
  char *v30; // [rsp+78h] [rbp+20h]

  v4 = a1;
  if ( *(_BYTE *)(W32GetUserSessionState(a1, a2, a3) + 160) )
  {
    v8 = 0LL;
    v30 = 0LL;
    v9 = 0;
    UserSessionState = W32GetUserSessionState(v6, v5, v7);
    RIMLockExclusive((PULONG_PTR)(UserSessionState + 48));
    v14 = *(__int64 **)(W32GetUserSessionState(v12, v11, v13) + 112);
    if ( v14 != (__int64 *)(W32GetUserSessionState(v16, v15, v17) + 112) )
    {
      do
      {
        if ( !*((_BYTE *)v14 + 64) && !*((_BYTE *)v14 + 65) )
        {
          ++v9;
        }
        v14 = (__int64 *)*v14;
      }
      while ( v14 != (__int64 *)(W32GetUserSessionState(v19, v18, v20) + 112) );
      if ( v9 )
      {
        v30 = (char *)Win32AllocPoolZInitImpl(256LL, 8LL * v9, 1886221394LL);
        v8 = v30;
        v9 = 0;
        if ( v30 )
        {
          for ( i = *(_QWORD **)(W32GetUserSessionState(v19, v18, v20) + 112);
                i != (_QWORD *)(W32GetUserSessionState(v19, v18, v20) + 112);
                i = (_QWORD *)*i )
          {
            v22 = i - 2;
            if ( !*((_BYTE *)i + 64)
              && !*((_BYTE *)v22 + 81)
              && ObReferenceObjectByPointer(i - 2, 3u, ExRawInputManagerObjectType, 0) >= 0 )
            {
              v23 = v9++;
              *(_QWORD *)&v30[8 * v23] = v22;
            }
          }
        }
      }
    }
    v24 = W32GetUserSessionState(v19, v18, v20);
    RIMUnlockExclusive((unsigned __int64 *)(v24 + 48));
    if ( v9 )
    {
      v25 = (unsigned __int64 **)v8;
      v26 = v9;
      do
      {
        v27 = *v25;
        v28 = *v25 + 95;
        if ( v4 == 1 )
        {
          RIMLockExclusive(v27 + 13);
          RIMLockExclusive(v28);
        }
        a3(v27, a2);
        if ( v4 == 1 )
        {
          RIMUnlockExclusive(v28);
          RIMUnlockExclusive(v27 + 13);
        }
        ObfDereferenceObject(v27);
        ++v25;
        --v26;
      }
      while ( v26 );
      v8 = v30;
    }
    if ( v8 )
    {
      GreDeleteFastMutex(v8);
    }
  }
}
