/*
 * XREFs of IppNotifyAddressChangeAtPassive @ 0x1C00827D0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     IppDereferenceNsiClientContext @ 0x1C005C23C (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x1C005C258 (RoReferenceEx.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     RtlAcquireReadLock @ 0x1C006F054 (RtlAcquireReadLock.c)
 *     IppScheduleWolWorkItem @ 0x1C0080F24 (IppScheduleWolWorkItem.c)
 *     IppGetScopeId @ 0x1C0082EF4 (IppGetScopeId.c)
 *     IppGetEffectiveDadState @ 0x1C0082F58 (IppGetEffectiveDadState.c)
 *     IppUpdateFlAddressList @ 0x1C0082F70 (IppUpdateFlAddressList.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C00A33E0 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

void __fastcall IppNotifyAddressChangeAtPassive(_QWORD *P)
{
  __int64 v1; // rdi
  bool v3; // r14
  bool v4; // si
  int **v5; // r8
  __int64 v6; // r15
  __int64 v7; // r12
  __int64 v8; // r8
  int ScopeId; // ebx
  int v10; // ecx
  __int16 v11; // ax
  __int64 v12; // rdx
  int v13; // ebx
  _QWORD *v14; // rax
  bool i; // zf
  _QWORD *v16; // rbx
  __int64 v17; // r8
  unsigned __int64 v18; // rdx
  signed __int32 v19; // eax
  void (__fastcall *v20)(_QWORD *); // rax
  int **v21; // rbx
  char v22; // bl
  void (__fastcall *v23)(_QWORD *); // rax
  void (__fastcall *v24)(_QWORD *); // rax
  int v25; // ecx
  int v26; // ecx
  KIRQL NewIrql[8]; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD *v28; // [rsp+30h] [rbp-D8h]
  int v29; // [rsp+38h] [rbp-D0h]
  unsigned int Size; // [rsp+3Ch] [rbp-CCh]
  int Size_4; // [rsp+40h] [rbp-C8h]
  int EffectiveDadState; // [rsp+44h] [rbp-C4h] BYREF
  int **v33; // [rsp+48h] [rbp-C0h]
  _QWORD v34[2]; // [rsp+50h] [rbp-B8h] BYREF
  int v35; // [rsp+60h] [rbp-A8h]
  int v36; // [rsp+64h] [rbp-A4h]
  _QWORD v37[7]; // [rsp+68h] [rbp-A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v38; // [rsp+A0h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-50h] BYREF
  int v40; // [rsp+D0h] [rbp-38h] BYREF
  int *v41; // [rsp+D8h] [rbp-30h]
  _QWORD v42[2]; // [rsp+E0h] [rbp-28h] BYREF
  int *v43; // [rsp+F0h] [rbp-18h] BYREF
  _QWORD v44[2]; // [rsp+F8h] [rbp-10h] BYREF

  v1 = P[2];
  v44[0] = 0LL;
  v44[1] = 0LL;
  v43 = 0LL;
  v3 = 0;
  v40 = 0;
  v4 = 0;
  v41 = 0LL;
  v42[0] = 0LL;
  v42[1] = 0LL;
  v5 = *(int ***)(v1 + 8);
  LOBYTE(v29) = 0;
  v33 = v5;
  v6 = *((_QWORD *)*v5 + 15);
  Size_4 = **v5;
  v7 = *(_QWORD *)(v6 + 20360);
  Size = *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL);
  EffectiveDadState = IppGetEffectiveDadState(v1);
  ScopeId = IppGetScopeId(v8, **(_QWORD **)(v1 + 16));
  if ( RoReferenceEx((volatile signed __int32 *)(v6 + 20368)) )
  {
    if ( Size_4 == 1 && RoReferenceEx((volatile signed __int32 *)(v7 + 80)) )
    {
      memset(v37, 0, sizeof(v37));
      v37[0] = *(_QWORD *)v7;
      LOWORD(v37[1]) = 10;
      HIDWORD(v37[1]) = *((_DWORD *)P + 6);
      v37[2] = &v43;
      v43 = v33[2];
      memmove(v44, **(const void ***)(v1 + 16), Size);
      v10 = 24;
      i = *(_WORD *)(*(_QWORD *)(v6 + 16) + 4LL) == 2;
      LODWORD(v37[4]) = 1;
      if ( i )
        v10 = 16;
      v37[5] = &EffectiveDadState;
      v37[6] = 0x400000004LL;
      LODWORD(v37[3]) = v10;
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v7 + 8) + 8LL))(v37);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 80), 0xFFFFFFFE) == 3 )
        KeSetEvent((PRKEVENT)(v7 + 88), 0, 0);
    }
    if ( RoReferenceEx((volatile signed __int32 *)(v7 + 368)) )
    {
      memset(v37, 0, sizeof(v37));
      v37[0] = *(_QWORD *)v7;
      LOWORD(v37[1]) = 33;
      HIDWORD(v37[1]) = *((_DWORD *)P + 6);
      v37[2] = &v40;
      v40 = Size_4;
      v41 = v33[2];
      memmove(v42, **(const void ***)(v1 + 16), Size);
      v25 = 32;
      if ( *(_WORD *)(*(_QWORD *)(v6 + 16) + 4LL) == 2 )
        v25 = 24;
      LODWORD(v37[3]) = v25;
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v7 + 8) + 8LL))(v37);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 368), 0xFFFFFFFE) == 3 )
        KeSetEvent((PRKEVENT)(v7 + 376), 0, 0);
    }
    IppDereferenceNsiClientContext(v6);
  }
  if ( *(_DWORD *)(v1 + 104) == 4 && *((_DWORD *)v33 + 8) )
  {
    v3 = (*(_WORD *)(v1 + 56) & 2) == 0;
    v11 = *(_WORD *)(v1 + 56) | 2;
  }
  else
  {
    v4 = (*(_WORD *)(v1 + 56) & 2) != 0;
    v11 = *(_WORD *)(v1 + 56) & 0xFFFD;
  }
  v12 = *(_QWORD *)(v1 + 16);
  *(_WORD *)(v1 + 56) = v11;
  v13 = ScopeId & 0xFFFFFFF;
  if ( v13 != (*(_DWORD *)(v12 + 8) & 0xFFFFFFF) )
  {
    v4 = 1;
    v3 = 1;
    *(_DWORD *)(v12 + 8) = v13 | *(_DWORD *)(v12 + 8) & 0xF0000000;
  }
  RtlAcquireReadLock((volatile signed __int32 *)(v6 + 456), NewIrql);
  v14 = *(_QWORD **)(v6 + 472);
  for ( i = v14 == (_QWORD *)(v6 + 472); ; i = *v28 == v6 + 472 )
  {
    v28 = v14;
    if ( i )
      break;
    v16 = v14 - 2;
    v17 = *(v14 - 2);
    v18 = (unsigned __int64)*(unsigned __int16 *)(v14[3] + 4LL) << 6;
    while ( 1 )
    {
      v19 = *(_DWORD *)(v18 + v17 + 540);
      if ( (v19 & 1) != 0 )
        break;
      if ( v19 == _InterlockedCompareExchange((volatile signed __int32 *)(v18 + v17 + 540), v19 + 2, v19) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v6 + 464));
        KeLowerIrql(NewIrql[0]);
        v34[0] = v16[4];
        v35 = EffectiveDadState;
        v34[1] = v1;
        v36 = 255;
        if ( v4 )
        {
          v24 = *(void (__fastcall **)(_QWORD *))(v16[5] + 80LL);
          if ( v24 )
            v24(v34);
        }
        if ( v3 )
        {
          v23 = *(void (__fastcall **)(_QWORD *))(v16[5] + 72LL);
          if ( v23 )
            v23(v34);
        }
        v36 = *((_DWORD *)P + 6);
        v20 = *(void (__fastcall **)(_QWORD *))(v16[5] + 88LL);
        if ( v20 )
          v20(v34);
        NewIrql[0] = KfRaiseIrql(2u);
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 464));
        if ( !KeTestSpinLock((PKSPIN_LOCK)(v6 + 456)) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v6 + 464));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 456), &v38);
          _InterlockedIncrement((volatile signed __int32 *)(v6 + 464));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v38);
        }
        if ( _InterlockedExchangeAdd(
               (volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(v16[5] + 4LL) << 6) + *v16 + 540),
               0xFFFFFFFE) == 3 )
        {
          if ( KeGetCurrentIrql() )
            IoQueueWorkItem((PIO_WORKITEM)v16[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, v16);
          else
            IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, v16);
        }
        break;
      }
    }
    v14 = (_QWORD *)*v28;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v6 + 464));
  KeLowerIrql(NewIrql[0]);
  if ( (v3 ^ v4) == 1 )
    IppUpdateFlAddressList(*(_QWORD *)(v1 + 8));
  if ( (P[3] & 0xFFFFFFFD) == 0 )
  {
    v21 = v33;
    RtlAcquireWriteLock((__int64)(v33 + 47), &LockHandle);
    if ( (*((_BYTE *)v21 + 412) & 4) == 0 || *((_DWORD *)P + 6) || (v26 = *(_DWORD *)(v1 + 104), v26 < 3) )
    {
      v22 = v29;
    }
    else
    {
      v22 = 8;
      if ( v26 == 3 )
        v22 = 40;
      IppScheduleWolWorkItem(0LL, v1, v22);
    }
    if ( (*(_BYTE *)(v1 + 56) & 0x20) != 0 && *((_DWORD *)P + 6) == 2
      || !*((_DWORD *)P + 6) && *(_DWORD *)(v1 + 104) == 2 )
    {
      IppScheduleWolWorkItem(0LL, v1, v22 | 0x10);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  IppDereferenceLocalAddress(v1);
  ExFreePoolWithTag(P, 0x676E7049u);
}
