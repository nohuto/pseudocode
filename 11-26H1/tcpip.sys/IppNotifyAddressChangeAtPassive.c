/*
 * XREFs of IppNotifyAddressChangeAtPassive
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IppDereferenceLocalAddress
 *     IppDereferenceNlClient
 *     IppDereferenceNsiClientContext
 *     IppGetEffectiveDadState
 *     IppGetScopeId
 *     IppScheduleWolWorkItem
 *     IppTraceAddressChangeNotificationEvent
 *     IppUpdateFlAddressList
 *     memmove
 *     memset
 *     RoReferenceEx
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 */

void __fastcall IppNotifyAddressChangeAtPassive(char *P)
{
  char *v1; // r15
  __int64 v2; // rdi
  char v3; // si
  KSPIN_LOCK *v4; // r14
  char v5; // r12
  __int64 v6; // r13
  int ScopeId; // ebx
  __int16 v8; // ax
  __int16 v9; // cx
  __int64 v10; // r8
  __int64 v11; // rdx
  int *v12; // rsi
  volatile signed __int32 *v13; // r14
  _QWORD *v14; // r12
  _QWORD *v15; // rbx
  void (__fastcall *v16)(__int128 *); // rax
  __int64 v17; // r12
  int v18; // ebx
  int v19; // ecx
  int v20; // edx
  char v21; // r8
  void (__fastcall *v22)(__int128 *); // rax
  void (__fastcall *v23)(__int128 *); // rax
  __int16 v24; // ax
  char v25; // [rsp+30h] [rbp-A9h]
  char v26; // [rsp+31h] [rbp-A8h]
  KIRQL v27[2]; // [rsp+32h] [rbp-A7h] BYREF
  unsigned int EffectiveDadState; // [rsp+34h] [rbp-A5h] BYREF
  unsigned __int16 v29; // [rsp+38h] [rbp-A1h]
  __int128 v30; // [rsp+40h] [rbp-99h] BYREF
  __int64 v31; // [rsp+50h] [rbp-89h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-81h] BYREF
  __int64 v33; // [rsp+70h] [rbp-69h]
  KSPIN_LOCK v34; // [rsp+78h] [rbp-61h]
  char *v35; // [rsp+80h] [rbp-59h]
  _QWORD v36[8]; // [rsp+90h] [rbp-49h] BYREF
  __int128 v37; // [rsp+D0h] [rbp-9h] BYREF
  __int64 v38; // [rsp+E0h] [rbp+7h]

  v35 = P;
  v1 = P;
  memset(v36, 0, sizeof(v36));
  v2 = *((_QWORD *)v1 + 2);
  v38 = 0LL;
  v3 = 0;
  EffectiveDadState = 0;
  v37 = 0LL;
  v4 = *(KSPIN_LOCK **)(v2 + 8);
  v5 = 0;
  v27[0] = 0;
  v34 = *v4;
  v6 = *(_QWORD *)(v34 + 40);
  v29 = *(_WORD *)(*(_QWORD *)(v6 + 16) + 6LL);
  v33 = *(_QWORD *)(v6 + 19528);
  v30 = 0LL;
  v31 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( IppWolDebugEnabled && *((_DWORD *)v1 + 6) == 2 )
  {
    KeAcquireInStackQueuedSpinLock(v4 + 47, &LockHandle);
    while ( *((_DWORD *)v4 + 96) )
    {
      ;
    }
    *(_BYTE *)(v2 + 232) |= 8u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  ScopeId = IppGetScopeId(v4, **(_QWORD **)(v2 + 16));
  EffectiveDadState = IppGetEffectiveDadState(v2);
  KeAcquireInStackQueuedSpinLock(v4 + 47, &LockHandle);
  while ( *((_DWORD *)v4 + 96) )
  {
    ;
  }
  if ( *(_DWORD *)(v2 + 104) == 4 && *((_DWORD *)v4 + 10) )
  {
    v24 = *(_WORD *)(v2 + 56);
    v25 = 0;
    v9 = v24 | 2;
    v3 = (v24 & 2) == 0;
  }
  else
  {
    v8 = *(_WORD *)(v2 + 56);
    v9 = v8 & 0xFFFD;
    v25 = (v8 & 2) != 0;
  }
  *(_WORD *)(v2 + 56) = v9;
  v26 = v3;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v10 = *(_QWORD *)(v2 + 16);
  v11 = *(unsigned int *)(v10 + 8);
  if ( (ScopeId & 0xFFFFFFF) == (*(_DWORD *)(v10 + 8) & 0xFFFFFFF) )
  {
    if ( v25 == v3 )
    {
      v26 = v3;
    }
    else
    {
      IppUpdateFlAddressList(*(_QWORD *)(v2 + 8), v11, v10);
    }
  }
  else
  {
    v25 = 1;
    v26 = 1;
    *(_DWORD *)(v10 + 8) = v11 ^ (v11 ^ ScopeId) & 0xFFFFFFF;
  }
  KeAcquireInStackQueuedSpinLock(v4 + 47, &LockHandle);
  while ( *((_DWORD *)v4 + 96) )
  {
    ;
  }
  if ( (*((_BYTE *)v4 + 412) & 4) != 0 && *((_DWORD *)v1 + 6) <= 1u && *(int *)(v2 + 104) >= 3 )
  {
    v5 = 40;
    if ( *(_DWORD *)(v2 + 104) != 3 )
    {
      v5 = 8;
    }
    IppScheduleWolWorkItem(0LL, v2, v5);
  }
  if ( (*(_BYTE *)(v2 + 56) & 0x20) != 0 && (v12 = (int *)(v1 + 24), *((_DWORD *)v1 + 6) == 2)
    || (v12 = (int *)(v1 + 24), !*((_DWORD *)v1 + 6)) && *(_DWORD *)(v2 + 104) == 2 )
  {
    IppScheduleWolWorkItem(0LL, v2, v5 | 0x10);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( RoReferenceEx((volatile signed __int32 *)(v6 + 19536)) )
  {
    v17 = v33;
    if ( *(_BYTE *)(v33 + 45) )
    {
      memset(v36, 0, sizeof(v36));
      v18 = *v12;
      v36[0] = *(_QWORD *)v33;
      LOWORD(v36[1]) = 10;
      v36[2] = &v37;
      HIDWORD(v36[1]) = v18;
      *(_QWORD *)&v37 = v4[2];
      memmove((char *)&v37 + 8, **(const void ***)(v2 + 16), v29);
      v19 = 24;
      v20 = *((_DWORD *)v1 + 14);
      if ( *(_WORD *)(*(_QWORD *)(v6 + 16) + 4LL) == 2 )
      {
        v19 = 16;
      }
      LODWORD(v36[3]) = v19;
      LODWORD(v36[4]) = 1;
      v36[5] = &EffectiveDadState;
      v36[6] = 0x400000004LL;
      LODWORD(v36[7]) = *(_DWORD *)v34;
      IppTraceAddressChangeNotificationEvent(v2, v20, 1, v18, EffectiveDadState);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v17 + 8) + 8LL))(v36);
      v21 = 2;
    }
    else
    {
      v21 = 4;
    }
    IppTraceAddressChangeNotificationEvent(v2, *((_DWORD *)v1 + 14), v21, *v12, EffectiveDadState);
    IppDereferenceNsiClientContext(v6);
  }
  else
  {
    IppTraceAddressChangeNotificationEvent(v2, *((_DWORD *)v1 + 14), 5, *v12, EffectiveDadState);
  }
  v13 = (volatile signed __int32 *)(v6 + 464);
  v14 = (_QWORD *)(v6 + 480);
  RtlAcquireReadLock((volatile signed __int32 *)(v6 + 464), v27);
  v15 = *(_QWORD **)(v6 + 480);
  if ( (_QWORD *)*v14 != v14 )
  {
    do
    {
      if ( RoReferenceEx((volatile signed __int32 *)(*(v15 - 2) + 72LL * *(unsigned __int16 *)(v15[3] + 4LL) + 556)) )
      {
        RtlReleaseReadLock((__int64)v13, v27[0]);
        *(_QWORD *)&v30 = v15[2];
        v31 = EffectiveDadState | 0xFF00000000LL;
        *((_QWORD *)&v30 + 1) = v2;
        if ( v25 )
        {
          v23 = *(void (__fastcall **)(__int128 *))(v15[3] + 80LL);
          if ( v23 )
          {
            v23(&v30);
          }
        }
        if ( v26 )
        {
          v22 = *(void (__fastcall **)(__int128 *))(v15[3] + 72LL);
          if ( v22 )
          {
            v22(&v30);
          }
        }
        HIDWORD(v31) = *v12;
        v16 = *(void (__fastcall **)(__int128 *))(v15[3] + 88LL);
        if ( v16 )
        {
          v16(&v30);
        }
        RtlAcquireReadLock(v13, v27);
        IppDereferenceNlClient((PIO_WORKITEM *)v15 - 2);
      }
      v15 = (_QWORD *)*v15;
    }
    while ( v15 != v14 );
    v1 = v35;
  }
  RtlReleaseReadLock((__int64)v13, v27[0]);
  IppDereferenceLocalAddress(v2);
  ExFreePoolWithTag(v1, 'gnpI');
}
