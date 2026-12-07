/*
 * XREFs of PopDispatchPowerSettingCallbacks
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutex
 *     ExFreePoolWithTag
 *     KeReleaseGuardedMutex
 *     PopCallPowerSettingCallback
 *     PopDecrementPowerSettingPendingUpdates
 *     PopIncrementPowerSettingPendingUpdates
 *     PopUnregisterPowerSettingCallback
 */

void PopDispatchPowerSettingCallbacks()
{
  __int64 v0; // r14
  _DWORD *v1; // rbx
  __int64 *v2; // rsi
  __int64 *v3; // rdi
  __int64 v4; // rdx
  __int64 *v5; // rbp
  __int64 v6; // rdi
  _QWORD *v7; // rax
  char v8; // al
  __int64 i; // rdx
  char v10; // cl

  PopIncrementPowerSettingPendingUpdates(0);
  PopDecrementPowerSettingPendingUpdates(1);
  v0 = dword_140F11E2C;
  ExAcquireFastMutex(&PopSettingLock);
  v1 = PopPowerSettings;
  if ( PopPowerSettings != &PopPowerSettings )
  {
    while ( 1 )
    {
      v2 = (__int64 *)(v1 + 4);
      v3 = (__int64 *)*((_QWORD *)v1 + 2);
      while ( v3 != v2 )
      {
        if ( *((_BYTE *)v3 + 104) )
        {
          v3 = (__int64 *)*v3;
        }
        else
        {
          *((_BYTE *)v3 + 104) = 1;
          v4 = *(_QWORD *)&v1[2 * v0 + 16];
          if ( v3[9] != v4 )
          {
            PopCallPowerSettingCallback(v3, v4);
          }
          v5 = (__int64 *)*v3;
          *((_BYTE *)v3 + 104) = 0;
          if ( *((_BYTE *)v3 + 33) || *((_BYTE *)v3 + 32) )
          {
            PopUnregisterPowerSettingCallback(v3);
          }
          v3 = v5;
        }
      }
      if ( (__int64 *)*v2 != v2 || v1[14] || v1[15] )
      {
        v6 = *(_QWORD *)v1;
      }
      else
      {
        v8 = 1;
        for ( i = 0LL; i != 3; ++i )
        {
          v10 = 0;
          if ( !*(_QWORD *)&v1[2 * i + 16] )
          {
            v10 = v8;
          }
          v8 = v10;
        }
        v6 = *(_QWORD *)v1;
        if ( v10 )
        {
          if ( *(_DWORD **)(v6 + 8) != v1 || (v7 = (_QWORD *)*((_QWORD *)v1 + 1), (_DWORD *)*v7 != v1) )
          {
            __fastfail(3u);
          }
          *v7 = v6;
          *(_QWORD *)(v6 + 8) = v7;
          ExFreePoolWithTag(v1, 'teSP');
        }
      }
      if ( (PVOID *)v6 == &PopPowerSettings )
      {
        break;
      }
      v1 = (_DWORD *)v6;
    }
  }
  KeReleaseGuardedMutex(&PopSettingLock);
  PopDecrementPowerSettingPendingUpdates(0);
}
