/*
 * XREFs of IppNotifyAddressChangeAtPassive @ 0x140086030
 * Callers:
 *     <none>
 * Callees:
 *     IppGetScopeId @ 0x14001A4E0 (IppGetScopeId.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     IppDereferenceNlClient @ 0x140067CF0 (IppDereferenceNlClient.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     IppTraceAddressChangeNotificationEvent @ 0x14008693C (IppTraceAddressChangeNotificationEvent.c)
 *     IppGetEffectiveDadState @ 0x1400869C0 (IppGetEffectiveDadState.c)
 *     IppUpdateFlAddressList @ 0x1400869E0 (IppUpdateFlAddressList.c)
 *     IppDereferenceNsiClientContext @ 0x1400B351C (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     IppScheduleWolWorkItem @ 0x14012393C (IppScheduleWolWorkItem.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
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
  __int64 v11; // r8
  _DWORD *v12; // rsi
  volatile signed __int32 *v13; // r14
  _QWORD *v14; // r12
  __int64 v15; // rdx
  _QWORD *v16; // rbx
  void (__fastcall *v17)(__int128 *); // rax
  __int64 v18; // r12
  int v19; // ebx
  int v20; // ecx
  int v21; // edx
  int v22; // r8d
  void (__fastcall *v23)(__int128 *); // rax
  void (__fastcall *v24)(__int128 *); // rax
  __int16 v25; // ax
  char v26; // [rsp+30h] [rbp-A9h]
  char v27; // [rsp+31h] [rbp-A8h]
  KIRQL v28[2]; // [rsp+32h] [rbp-A7h] BYREF
  unsigned int EffectiveDadState; // [rsp+34h] [rbp-A5h] BYREF
  unsigned __int16 v30; // [rsp+38h] [rbp-A1h]
  __int128 v31; // [rsp+40h] [rbp-99h] BYREF
  __int64 v32; // [rsp+50h] [rbp-89h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-81h] BYREF
  __int64 v34; // [rsp+70h] [rbp-69h]
  KSPIN_LOCK v35; // [rsp+78h] [rbp-61h]
  char *v36; // [rsp+80h] [rbp-59h]
  _QWORD v37[8]; // [rsp+90h] [rbp-49h] BYREF
  __int128 v38; // [rsp+D0h] [rbp-9h] BYREF
  __int64 v39; // [rsp+E0h] [rbp+7h]

  v36 = P;
  v1 = P;
  memset(v37, 0, sizeof(v37));
  v2 = *((_QWORD *)v1 + 2);
  v39 = 0LL;
  v3 = 0;
  EffectiveDadState = 0;
  v38 = 0LL;
  v4 = *(KSPIN_LOCK **)(v2 + 8);
  v5 = 0;
  v28[0] = 0;
  v35 = *v4;
  v6 = *(_QWORD *)(v35 + 40);
  v30 = *(_WORD *)(*(_QWORD *)(v6 + 16) + 6LL);
  v34 = *(_QWORD *)(v6 + 19528);
  v31 = 0LL;
  v32 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( IppWolDebugEnabled && *((_DWORD *)v1 + 6) == 2 )
  {
    KeAcquireInStackQueuedSpinLock(v4 + 47, &LockHandle);
    while ( *((_DWORD *)v4 + 96) )
      ;
    *(_BYTE *)(v2 + 232) |= 8u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  ScopeId = IppGetScopeId(v4, **(_QWORD **)(v2 + 16));
  EffectiveDadState = IppGetEffectiveDadState(v2);
  KeAcquireInStackQueuedSpinLock(v4 + 47, &LockHandle);
  while ( *((_DWORD *)v4 + 96) )
    ;
  if ( *(_DWORD *)(v2 + 104) == 4 && *((_DWORD *)v4 + 10) )
  {
    v25 = *(_WORD *)(v2 + 56);
    v26 = 0;
    v9 = v25 | 2;
    v3 = (v25 & 2) == 0;
  }
  else
  {
    v8 = *(_WORD *)(v2 + 56);
    v9 = v8 & 0xFFFD;
    v26 = (v8 & 2) != 0;
  }
  *(_WORD *)(v2 + 56) = v9;
  v27 = v3;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v10 = *(_QWORD *)(v2 + 16);
  if ( (ScopeId & 0xFFFFFFF) == (*(_DWORD *)(v10 + 8) & 0xFFFFFFF) )
  {
    if ( v26 == v3 )
      v27 = v3;
    else
      IppUpdateFlAddressList(*(_QWORD *)(v2 + 8));
  }
  else
  {
    v26 = 1;
    v27 = 1;
    *(_DWORD *)(v10 + 8) ^= (*(_DWORD *)(v10 + 8) ^ ScopeId) & 0xFFFFFFF;
  }
  KeAcquireInStackQueuedSpinLock(v4 + 47, &LockHandle);
  while ( *((_DWORD *)v4 + 96) )
    ;
  if ( (*((_BYTE *)v4 + 412) & 4) != 0 && *((_DWORD *)v1 + 6) <= 1u && *(int *)(v2 + 104) >= 3 )
  {
    v5 = 40;
    if ( *(_DWORD *)(v2 + 104) != 3 )
      v5 = 8;
    LOBYTE(v11) = v5;
    IppScheduleWolWorkItem(0LL, v2, v11);
  }
  if ( (*(_BYTE *)(v2 + 56) & 0x20) != 0 && (v12 = v1 + 24, *((_DWORD *)v1 + 6) == 2)
    || (v12 = v1 + 24, !*((_DWORD *)v1 + 6)) && *(_DWORD *)(v2 + 104) == 2 )
  {
    LOBYTE(v11) = v5 | 0x10;
    IppScheduleWolWorkItem(0LL, v2, v11);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( (unsigned __int8)RoReferenceEx(v6 + 19536) )
  {
    v18 = v34;
    if ( *(_BYTE *)(v34 + 45) )
    {
      memset(v37, 0, sizeof(v37));
      v19 = *v12;
      v37[0] = *(_QWORD *)v34;
      LOWORD(v37[1]) = 10;
      v37[2] = &v38;
      HIDWORD(v37[1]) = v19;
      *(_QWORD *)&v38 = v4[2];
      memmove((char *)&v38 + 8, **(const void ***)(v2 + 16), v30);
      v20 = 24;
      v21 = *((_DWORD *)v1 + 14);
      if ( *(_WORD *)(*(_QWORD *)(v6 + 16) + 4LL) == 2 )
        v20 = 16;
      LODWORD(v37[3]) = v20;
      LODWORD(v37[4]) = 1;
      v37[5] = &EffectiveDadState;
      v37[6] = 0x400000004LL;
      LODWORD(v37[7]) = *(_DWORD *)v35;
      IppTraceAddressChangeNotificationEvent(v2, v21, 1, v19, EffectiveDadState);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v18 + 8) + 8LL))(v37);
      v22 = 2;
    }
    else
    {
      v22 = 4;
    }
    IppTraceAddressChangeNotificationEvent(v2, *((_DWORD *)v1 + 14), v22, *v12, EffectiveDadState);
    IppDereferenceNsiClientContext(v6);
  }
  else
  {
    IppTraceAddressChangeNotificationEvent(v2, *((_DWORD *)v1 + 14), 5, *v12, EffectiveDadState);
  }
  v13 = (volatile signed __int32 *)(v6 + 464);
  v14 = (_QWORD *)(v6 + 480);
  RtlAcquireReadLock((volatile signed __int32 *)(v6 + 464), v28);
  v16 = *(_QWORD **)(v6 + 480);
  if ( (_QWORD *)*v14 != v14 )
  {
    do
    {
      if ( (unsigned __int8)RoReferenceEx(*(v16 - 2) + 72LL * *(unsigned __int16 *)(v16[3] + 4LL) + 556) )
      {
        LOBYTE(v15) = v28[0];
        RtlReleaseReadLock(v13, v15);
        *(_QWORD *)&v31 = v16[2];
        v32 = EffectiveDadState | 0xFF00000000LL;
        *((_QWORD *)&v31 + 1) = v2;
        if ( v26 )
        {
          v24 = *(void (__fastcall **)(__int128 *))(v16[3] + 80LL);
          if ( v24 )
            v24(&v31);
        }
        if ( v27 )
        {
          v23 = *(void (__fastcall **)(__int128 *))(v16[3] + 72LL);
          if ( v23 )
            v23(&v31);
        }
        HIDWORD(v32) = *v12;
        v17 = *(void (__fastcall **)(__int128 *))(v16[3] + 88LL);
        if ( v17 )
          v17(&v31);
        RtlAcquireReadLock(v13, v28);
        IppDereferenceNlClient((PIO_WORKITEM *)v16 - 2);
      }
      v16 = (_QWORD *)*v16;
    }
    while ( v16 != v14 );
    v1 = v36;
  }
  LOBYTE(v15) = v28[0];
  RtlReleaseReadLock(v13, v15);
  IppDereferenceLocalAddress(v2);
  ExFreePoolWithTag(v1, 0x676E7049u);
}
