/*
 * XREFs of UQoSAttachClient
 * Callers:
 *     <none>
 * Callees:
 *     EQoSCreatePolicyOwner
 *     EQoSDereferencePolicyOwner
 *     EQoSLookupPolicyOwner
 *     memset
 *     RtlAcquireWriteLock
 *     UQoSpWantsToBeNotifiedForPolicyChange
 *     WPP_SF_
 *     WPP_SF_Dd
 *     WPP_SF_Zd
 */

__int64 __fastcall UQoSAttachClient(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6,
        _QWORD *a7)
{
  __int64 *v7; // r12
  _QWORD *v10; // r15
  unsigned __int16 *v11; // rcx
  int v12; // r8d
  unsigned __int16 *v13; // rdx
  int v14; // edi
  WPP_TRACE_CONTROL_BLOCK *v15; // rcx
  unsigned __int16 v16; // dx
  int v17; // ebx
  __int64 v18; // rsi
  int v19; // eax
  __int64 result; // rax
  PVOID Pool2; // rax
  __int64 v22; // rbx
  __int64 *v23; // rax
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  v7 = a6;
  DestinationString = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !a6 || (v10 = a7) == 0LL || (v11 = *(unsigned __int16 **)(a3 + 32)) == 0LL )
  {
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v16 = 10;
    goto LABEL_44;
  }
  v12 = *v11;
  v13 = v11 + 1;
  if ( (_WORD)v12 == 1 )
  {
    if ( *v13 == 38 )
    {
      v14 = 0x80000000;
      goto LABEL_11;
    }
LABEL_36:
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
    {
      WPP_SF_Dd(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_cd13e9c6b2de33b347947e0cd4a148bd_Traceguids, v12, *v13);
    }
    return 3221225485LL;
  }
  if ( v12 != 2 || *v13 != 44 )
  {
    goto LABEL_36;
  }
  v14 = 0x80000000;
  if ( *((_DWORD *)v11 + 10) )
  {
    v14 = *((_DWORD *)v11 + 10);
  }
LABEL_11:
  RtlInitUnicodeString(&DestinationString, v11 + 2);
  if ( (unsigned __int16)(DestinationString.Length - 1) > 0x1Fu )
  {
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v16 = 12;
    goto LABEL_44;
  }
  if ( *(_DWORD *)(*(_QWORD *)(a3 + 16) + 4LL) != 1 )
  {
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v16 = 13;
LABEL_44:
    WPP_SF_(v15->Logger, v16, (__int64)&WPP_cd13e9c6b2de33b347947e0cd4a148bd_Traceguids);
    return 3221225485LL;
  }
  v17 = 0;
  RtlAcquireWriteLock((__int64)&EQoSPolicyOwnerCacheListLock, &LockHandle);
  a6 = (__int64 *)EQoSLookupPolicyOwner((_DWORD *)(*(_QWORD *)(a3 + 16) + 8LL));
  v18 = (__int64)a6;
  if ( !a6 )
  {
    v19 = EQoSCreatePolicyOwner(
            (__int128 *)(*(_QWORD *)(a3 + 16) + 8LL),
            (const void **)&DestinationString,
            v14,
            (__int64 *)&a6);
    v18 = (__int64)a6;
    v17 = v19;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v17 >= 0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'nUQE');
    v22 = (__int64)Pool2;
    if ( Pool2 )
    {
      memset(Pool2, 0, 0x58uLL);
      KeInitializeSpinLock((PKSPIN_LOCK)(v22 + 16));
      *(_DWORD *)(v22 + 24) = 0;
      *(_QWORD *)(v22 + 72) = a5;
      *(_QWORD *)(v22 + 80) = a1;
      *(_DWORD *)(v22 + 32) = 1;
      *(_QWORD *)(v22 + 64) = a4;
      *(_QWORD *)(v22 + 56) = v18;
      RtlAcquireWriteLock((__int64)&qword_1402309C0, &LockHandle);
      v23 = (__int64 *)qword_1402309D8;
      if ( *(__int64 **)qword_1402309D8 != &qword_1402309D0 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v22 = &qword_1402309D0;
      *(_QWORD *)(v22 + 8) = v23;
      *v23 = v22;
      qword_1402309D8 = v22;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( UQoSpWantsToBeNotifiedForPolicyChange(v22) )
      {
        _InterlockedIncrement(&UQoSClientsToNotifyForPolicyChange);
      }
      *v10 = &off_1401E0F40;
      result = 0LL;
      *v7 = v22;
    }
    else
    {
      EQoSDereferencePolicyOwner(v18);
      return 3221225626LL;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
    {
      WPP_SF_Zd(
        WPP_GLOBAL_Control->Logger,
        0xEu,
        (__int64)&WPP_cd13e9c6b2de33b347947e0cd4a148bd_Traceguids,
        &DestinationString.Length,
        v17);
    }
    return (unsigned int)v17;
  }
  return result;
}
