/*
 * XREFs of KiIntSteerConnect
 * Callers:
 *     KeConnectInterrupt
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     EtwRegister
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KiIntSteerChooseInitialTargetProcessors
 *     KiIntSteerLogState
 *     KiIntSteerSetDestination
 *     KiIntSteerUpdateDeviceInterruptMask
 *     memset_0
 */

__int64 __fastcall KiIntSteerConnect(__int64 a1, unsigned int a2, __int64 a3, _BYTE *a4, __int64 a5)
{
  bool v5; // zf
  char v9; // bp
  int v10; // r15d
  _QWORD *Pool2; // rax
  _QWORD *v12; // rdi
  unsigned int v13; // edx
  __int64 v14; // rax
  _QWORD *v15; // rcx
  __int64 *i; // rbx
  __int64 v17; // r9
  int v18; // ebp
  int v19; // edx
  __int64 v20; // rax
  __int16 v21; // cx
  __int64 **v22; // rax
  __int64 v23; // rcx
  __int64 **v24; // rax
  int v26; // ecx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rdx
  int v31; // [rsp+40h] [rbp-58h] BYREF
  __int128 v32; // [rsp+48h] [rbp-50h] BYREF
  int NewIrql; // [rsp+B0h] [rbp+18h] BYREF
  _BYTE *v34; // [rsp+B8h] [rbp+20h]

  v34 = a4;
  v5 = KiIntSteerEtwHandle == 0;
  v31 = 0;
  *a4 = 0;
  v32 = 0LL;
  if ( v5 )
  {
    EtwRegister(&INTSTEER_ETW_PROVIDER, KiIntSteerEventTraceControlCallback, 0LL, &KiIntSteerEtwHandle);
  }
  if ( !*(_DWORD *)a3 )
  {
    NewIrql = *(_DWORD *)(a3 + 56);
    if ( (unsigned __int8)guard_dispatch_icall_no_overrides(0LL) )
    {
      v9 = 0;
      if ( (int)guard_dispatch_icall_no_overrides(a3, &NewIrql) < 0 )
      {
LABEL_35:
        v27 = *(unsigned __int16 *)(a3 + 32);
        v28 = *(_QWORD *)(a3 + 24);
        if ( KiIntSteerAffinitizedInterrupts.Count <= (unsigned __int16)v27 )
        {
          if ( KiIntSteerAffinitizedInterrupts.Size <= (unsigned __int16)v27 )
          {
            return 0LL;
          }
          KiIntSteerAffinitizedInterrupts.Count = v27 + 1;
        }
        KiIntSteerAffinitizedInterrupts.Bitmap[v27] |= v28;
        return 0LL;
      }
    }
    else
    {
      v9 = 1;
    }
    v10 = NewIrql;
    goto LABEL_8;
  }
  if ( *(_DWORD *)a3 != 3 )
  {
    goto LABEL_35;
  }
  v9 = 1;
  v10 = -1;
LABEL_8:
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x98uLL, 'krTI');
  v12 = Pool2;
  if ( Pool2 )
  {
    Pool2[4] = a1;
    v13 = 0;
    *((_DWORD *)Pool2 + 6) = a2;
    Pool2[5] = 0LL;
    Pool2[6] = 0LL;
    *((_BYTE *)Pool2 + 56) = v9;
    *((_OWORD *)Pool2 + 4) = *(_OWORD *)a3;
    *((_OWORD *)Pool2 + 5) = *(_OWORD *)(a3 + 16);
    *((_OWORD *)Pool2 + 6) = *(_OWORD *)(a3 + 32);
    *((_OWORD *)Pool2 + 7) = *(_OWORD *)(a3 + 48);
    *((_OWORD *)Pool2 + 8) = *(_OWORD *)(a3 + 64);
    for ( Pool2[18] = *(_QWORD *)(a3 + 80); v13 < a2; v15[21] = v12 )
    {
      v14 = v13++;
      v15 = *(_QWORD **)(a1 + 8 * v14);
      v15[22] = 0LL;
      v15[24] = 0LL;
      v15[25] = 0LL;
      v15[27] = 0LL;
    }
    LOBYTE(NewIrql) = KeAcquireSpinLockRaiseToDpc(&KiIntTrackSpinlock);
    if ( *(_DWORD *)a3 )
    {
LABEL_12:
      i = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xE0uLL, 'krTI');
      if ( i )
      {
        v18 = KiIntSteerChooseInitialTargetProcessors(a1, a2, a3, v17, v9, (__int64)&v32, &v31);
        if ( v18 >= 0 )
        {
          memset_0(i, 0, 0xE0uLL);
          v19 = v31;
          v20 = v32;
          i[3] = (__int64)(i + 2);
          i[2] = (__int64)(i + 2);
          *((_DWORD *)i + 8) = v10;
          *((_BYTE *)i + 132) = 0;
          i[19] = 0LL;
          *((_WORD *)i + 72) = *(_WORD *)(a3 + 32);
          v21 = WORD4(v32);
          i[17] = 0LL;
          *((_DWORD *)i + 32) = v19;
          *((_WORD *)i + 84) = v21;
          i[20] = v20;
          *((_WORD *)i + 92) = v21;
          i[22] = v20;
          *(_OWORD *)(i + 5) = *(_OWORD *)a3;
          *(_OWORD *)(i + 7) = *(_OWORD *)(a3 + 16);
          *(_OWORD *)(i + 9) = *(_OWORD *)(a3 + 32);
          *(_OWORD *)(i + 11) = *(_OWORD *)(a3 + 48);
          *(_OWORD *)(i + 13) = *(_OWORD *)(a3 + 64);
          i[15] = *(_QWORD *)(a3 + 80);
          if ( v19 == 2 )
          {
            i[25] = *(_QWORD *)(*(_QWORD *)a1 + 272LL);
          }
          v22 = (__int64 **)qword_140F16068;
          if ( *(__int64 **)qword_140F16068 != &KiIntTrackRootList )
          {
LABEL_21:
            __fastfail(3u);
          }
          *i = (__int64)&KiIntTrackRootList;
          i[1] = (__int64)v22;
          *v22 = i;
          ++KiIntTrackRootCount;
          qword_140F16068 = (__int64)i;
          KiIntSteerUpdateDeviceInterruptMask((__int64)(i + 20), 0);
          if ( *((_DWORD *)i + 32) )
          {
            KiIntSteerSetDestination((__int64)i, (__int64)(i + 20));
            v23 = a5;
            *v34 = 1;
            *(_WORD *)(v23 + 8) = *((_WORD *)i + 84);
            *(_QWORD *)v23 = i[20];
          }
        }
        if ( !v18 )
        {
          goto LABEL_20;
        }
      }
      else
      {
        v18 = -1073741670;
      }
      ExFreePoolWithTag(v12, 'krTI');
LABEL_24:
      KeReleaseSpinLock(&KiIntTrackSpinlock, NewIrql);
      return (unsigned int)v18;
    }
    for ( i = (__int64 *)KiIntTrackRootList; ; i = (__int64 *)*i )
    {
      if ( i == &KiIntTrackRootList )
      {
        goto LABEL_12;
      }
      v26 = *((_DWORD *)i + 8);
      if ( v26 == v10 && v26 != -1 )
      {
        break;
      }
    }
    if ( *((_DWORD *)i + 32) != 2 )
    {
LABEL_33:
      v18 = 0;
LABEL_20:
      v12[2] = i;
      v24 = (__int64 **)i[3];
      if ( *v24 != i + 2 )
      {
        goto LABEL_21;
      }
      *v12 = i + 2;
      v12[1] = v24;
      *v24 = v12;
      i[3] = (__int64)v12;
      KiIntSteerLogState((__int64)v12, (const EVENT_DESCRIPTOR *)PPM_ETW_INTERRUPT_STEERING_STATE_CONNECT);
      goto LABEL_24;
    }
    *(_BYTE *)(i[25] + 16) = 0;
    *((_DWORD *)i + 32) = 0;
    *((_BYTE *)i + 132) = 0;
    v29 = *(unsigned __int16 *)(a3 + 32);
    v30 = *(_QWORD *)(a3 + 24);
    if ( KiIntSteerAffinitizedInterrupts.Count <= (unsigned __int16)v29 )
    {
      if ( KiIntSteerAffinitizedInterrupts.Size <= (unsigned __int16)v29 )
      {
        goto LABEL_33;
      }
      KiIntSteerAffinitizedInterrupts.Count = v29 + 1;
    }
    KiIntSteerAffinitizedInterrupts.Bitmap[v29] |= v30;
    goto LABEL_33;
  }
  return 3221225626LL;
}
