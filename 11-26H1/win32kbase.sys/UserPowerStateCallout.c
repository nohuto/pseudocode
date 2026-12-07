/*
 * XREFs of UserPowerStateCallout
 * Callers:
 *     W32CalloutDispatchWorker
 * Callees:
 *     ?AddPowerStateLogEntry@@YAXW4_POWER_STATE_LOG_ENTRY_TYPE@@K@Z
 *     ?UserSessionSwitchBlock_End@@YAXXZ
 *     ?UserSessionSwitchBlock_Start@@YAJXZ
 *     IsLogonConnected
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     QueuePowerRequest
 */

__int64 __fastcall UserPowerStateCallout(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  unsigned int v5; // esi
  char v6; // r14
  int v7; // r13d
  int v8; // r15d
  __int64 v9; // rbx
  unsigned int v10; // r12d
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  _KEVENT *v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rdx
  int v24; // eax
  unsigned int v25; // ecx
  int v26; // eax
  __int64 v27; // rax
  char v28; // dl
  _OWORD *v29; // rcx
  unsigned int v30; // eax
  __int64 v31; // r8
  unsigned int v32; // ebx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // rax
  __int64 v49; // rax
  __int64 v50; // r8
  __int64 v51; // rax
  __int64 v52; // r8
  unsigned int v53; // eax
  __int64 v54; // rax
  _QWORD v55[4]; // [rsp+20h] [rbp-48h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v5 = *(_DWORD *)(a1 + 32);
  v6 = *(_BYTE *)(a1 + 16);
  v7 = *(_DWORD *)(a1 + 20);
  v8 = *(_DWORD *)(a1 + 24);
  v9 = UserSessionState + 2952;
  v10 = *(_DWORD *)(a1 + 28);
  AddPowerStateLogEntry(1LL, v5, v11);
  if ( !v5 )
  {
    v30 = UserSessionSwitchBlock_Start();
    goto LABEL_20;
  }
  if ( v5 == 7 )
  {
    UserSessionSwitchBlock_End();
    if ( *(_DWORD *)(W32GetUserSessionState(v35, v34, v36) + 2692) )
    {
      if ( *(_BYTE *)W32GetUserGdiSessionState(v37) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3209);
      }
      v55[0] = 0LL;
      v55[1] = 0LL;
      v55[2] = 4LL;
      *(_DWORD *)(W32GetUserSessionState(v40, v39, v41) + 2692) = 0;
      v45 = *(int *)(W32GetUserSessionState(v43, v42, v44) + 2696);
      v55[3] = v45;
      v48 = W32GetUserSessionState(v45, v46, v47);
      v28 = 0;
      v29 = v55;
      *(_DWORD *)(v48 + 2696) = 0;
      goto LABEL_19;
    }
    goto LABEL_22;
  }
  if ( *(_DWORD *)(W32GetUserGdiSessionState(v12) + 32)
    && *(_DWORD *)(W32GetUserSessionState(v14, v13, v15) + 2720)
    && IsLogonConnected(v17, v16, v15) )
  {
    v20 = W32GetUserSessionState(v19, v18, v15);
    ExEnterCriticalRegionAndAcquireFastMutexUnsafe(*(_QWORD *)(v20 + 504));
    v23 = 1LL;
    if ( v5 == 1 )
    {
      v24 = *(_DWORD *)v9;
      if ( v6 )
      {
        if ( (v24 & 1) != 0 )
        {
          goto LABEL_9;
        }
      }
      else if ( (v24 & 1) == 0 )
      {
LABEL_9:
        *(_DWORD *)v9 |= 1u;
        *(_DWORD *)v9 = v10 & 4 | *(_DWORD *)v9 & 0xFFFFFFFB;
        *(_DWORD *)v9 = (v10 >> 30) & 2 | *(_DWORD *)v9 & 0xFFFFFFFD;
        *(_DWORD *)v9 ^= ((unsigned __int8)*(_DWORD *)v9 ^ (unsigned __int8)(8 * v10)) & 8;
        v25 = (8 * (v10 & 2)) | *(_DWORD *)v9 & 0xFFFFFFEF;
        *(_DWORD *)(v9 + 56) = v7;
        *(_DWORD *)v9 = v25;
        v26 = *(_DWORD *)v9;
        *(_DWORD *)(v9 + 60) = v8;
        *(_DWORD *)(v9 + 64) = v10;
        if ( (v26 & 4) != 0 )
        {
          *(_DWORD *)(v9 + 20) = 40;
        }
        if ( (*(_DWORD *)v9 & 2) != 0 )
        {
          *(_DWORD *)(v9 + 20) = 9;
        }
        v21 = *(_KEVENT **)(v9 + 8);
        if ( v21 )
        {
          KeSetEvent(v21, 1, 0);
        }
LABEL_15:
        if ( !v6 )
        {
          goto LABEL_16;
        }
LABEL_36:
        v54 = W32GetUserSessionState(v21, v23, v22);
        ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(*(_QWORD *)(v54 + 504));
LABEL_22:
        AddPowerStateLogEntry(2LL, 0LL, v38);
        return 0LL;
      }
      v49 = W32GetUserSessionState(v21, 1LL, v22);
      ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(*(_QWORD *)(v49 + 504));
      AddPowerStateLogEntry(2LL, 2151546888LL, v50);
      return 2151546888LL;
    }
    else
    {
      if ( v5 == 14 )
      {
        *(_DWORD *)(v9 + 60) = v8;
        goto LABEL_15;
      }
      if ( (*(_DWORD *)v9 & 1) != 0 )
      {
        if ( !v6 )
        {
          if ( v5 != 8 )
          {
LABEL_16:
            if ( v5 == 2 || v5 == 13 )
            {
              *(_DWORD *)(v9 + 76) = *(_DWORD *)(a1 + 36);
            }
            *(_DWORD *)(v9 + 72) = v5;
            v27 = W32GetUserSessionState(v21, v23, v22);
            ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(*(_QWORD *)(v27 + 504));
            v28 = 1;
            v29 = 0LL;
LABEL_19:
            v30 = QueuePowerRequest(v29, v28);
LABEL_20:
            v32 = v30;
            AddPowerStateLogEntry(2LL, v30, v31);
            return v32;
          }
          v53 = *(_DWORD *)v9 & 0xFFFFFFFE;
          *(_QWORD *)(v9 + 8) = 0LL;
          *(_DWORD *)v9 = v53;
        }
        goto LABEL_36;
      }
      v51 = W32GetUserSessionState(v21, 1LL, v22);
      ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(*(_QWORD *)(v51 + 504));
      AddPowerStateLogEntry(2LL, 2151546889LL, v52);
      return 2151546889LL;
    }
  }
  else
  {
    AddPowerStateLogEntry(2LL, 2151546887LL, v15);
    return 2151546887LL;
  }
}
