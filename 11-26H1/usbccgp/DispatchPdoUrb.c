/*
 * XREFs of DispatchPdoUrb @ 0x1400038C0
 * Callers:
 *     DispatchPdoInternalDeviceControl @ 0x1400033F0 (DispatchPdoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_qD @ 0x140001E10 (WPP_RECORDER_SF_qD.c)
 *     GetEndpointPriority @ 0x14000206C (GetEndpointPriority.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x140002290 (DispatchPdoUrbSelectConfiguration.c)
 *     DispatchPdoUrbGetDescriptorFromDevice @ 0x140002C74 (DispatchPdoUrbGetDescriptorFromDevice.c)
 *     UsbcCompleteIrp @ 0x1400041D0 (UsbcCompleteIrp.c)
 *     SetCompletionRoutine @ 0x140004A0C (SetCompletionRoutine.c)
 *     WPP_RECORDER_SF_ @ 0x140008434 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x140008EEC (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qq @ 0x1400093E0 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_D @ 0x14000BC2C (WPP_RECORDER_SF_D_ea_14000BC2C.c)
 */

__int64 __fastcall DispatchPdoUrb(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rsi
  __int64 v3; // rbx
  _IO_SECURITY_CONTEXT *SecurityContext; // r15
  int v6; // r12d
  int v7; // eax
  __int64 Pool2; // rax
  int v9; // edx
  _QWORD *v10; // rax
  _QWORD *v11; // rdx
  signed __int32 v12; // edi
  int v13; // edx
  _DEVICE_OBJECT *v14; // rcx
  unsigned __int32 v15; // r14d
  _QWORD *i; // rax
  _QWORD *v17; // rcx
  _QWORD *v18; // rdx
  _QWORD *v19; // rdx
  _QWORD *j; // rax
  signed __int32 v21; // edi
  _QWORD *v22; // r8
  _QWORD *v23; // rdx
  _QWORD *m; // rax
  _QWORD *v26; // rcx
  _QWORD *v27; // rdx
  _ACCESS_STATE **p_AccessState; // r12
  char *v30; // r15
  __int64 v31; // rcx
  char v32; // r8
  __int64 *v33; // r15
  __int64 v34; // rax
  __int64 v35; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 v37; // rdx
  _DEVICE_OBJECT *v38; // rdi
  __int64 v39; // rdx
  _QWORD *k; // rax
  _QWORD *v41; // rcx
  _QWORD *v42; // rdx
  int v43; // edx
  unsigned int v44; // edi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-20h] BYREF
  int v46; // [rsp+90h] [rbp+30h] BYREF

  v2 = a2;
  v3 = *(_QWORD *)(a1 + 232);
  SecurityContext = a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
  if ( SecurityContext )
  {
    v6 = WORD1(SecurityContext->SecurityQos);
    if ( *(_BYTE *)(a1 + 404) == 1 && *(_BYTE *)(a1 + 405) == 1 && (unsigned __int16)(v6 - 53) > 1u )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(a2) = 3;
        WPP_RECORDER_SF_q(
          *(_QWORD *)(a1 + 392),
          (_DWORD)a2,
          8,
          33,
          (__int64)&WPP_5f3fca5046be3c4b9971a87d6c15ecbd_Traceguids,
          *(_QWORD *)(a1 + 224));
      }
      HIDWORD(SecurityContext->SecurityQos) = -1073741807;
      UsbcCompleteIrp(v3, 3221225473LL, v2);
      return 3221225473LL;
    }
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 256), &LockHandle);
    v7 = *(_DWORD *)(v3 + 12);
    if ( v7 == 5 || v7 == 6 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v44 = -1073741436;
    }
    else
    {
      Pool2 = ExAllocatePool2(64LL, 40LL, 1130525525LL);
      if ( Pool2 )
      {
        *(_DWORD *)Pool2 = 1801678668;
        *(_DWORD *)(Pool2 + 24) = 1347768898;
        *(_QWORD *)(Pool2 + 32) = v2;
        v10 = (_QWORD *)(Pool2 + 8);
        v11 = *(_QWORD **)(v3 + 272);
        if ( *v11 != v3 + 264 )
          goto LABEL_96;
        *v10 = v3 + 264;
        v10[1] = v11;
        *v11 = v10;
        *(_QWORD *)(v3 + 272) = v10;
LABEL_8:
        v12 = 1;
        if ( _InterlockedIncrement((volatile signed __int32 *)(v3 + 280)) == 1 )
          KeResetEvent((PRKEVENT)(v3 + 288));
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( v6 )
        {
          if ( v6 == 1 )
            goto LABEL_54;
          if ( v6 != 11 )
          {
            if ( v6 != 59 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                && LOWORD(WPP_GLOBAL_Control->DeviceType) )
              {
                LOBYTE(v13) = 5;
                WPP_RECORDER_SF_D(
                  *(_QWORD *)(a1 + 392),
                  v13,
                  4,
                  38,
                  (__int64)&WPP_5f3fca5046be3c4b9971a87d6c15ecbd_Traceguids,
                  v6);
              }
              v14 = *(_DEVICE_OBJECT **)(v3 + 40);
              ++v2->CurrentLocation;
              ++v2->Tail.Overlay.CurrentStackLocation;
              v15 = IofCallDriver(v14, v2);
              memset(&LockHandle, 0, sizeof(LockHandle));
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 248), &LockHandle);
              for ( i = *(_QWORD **)(v3 + 232); i != (_QWORD *)(v3 + 232); i = (_QWORD *)*i )
              {
                v17 = (_QWORD *)*i;
                if ( (_IRP *)i[3] == v2 )
                {
                  if ( (_QWORD *)v17[1] != i )
                    goto LABEL_96;
                  v18 = (_QWORD *)i[1];
                  if ( (_QWORD *)*v18 != i )
                    goto LABEL_96;
                  *v18 = v17;
                  v17[1] = v18;
                  ExFreePoolWithTag(i - 1, 0x43627355u);
                  break;
                }
              }
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v3 + 200), v2, 0x20u);
              memset(&LockHandle, 0, sizeof(LockHandle));
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 256), &LockHandle);
              v19 = (_QWORD *)(v3 + 264);
              for ( j = *(_QWORD **)(v3 + 264); j != v19; j = (_QWORD *)*j )
              {
                if ( (_IRP *)j[3] == v2 )
                {
                  v21 = _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 280), 0xFFFFFFFF);
                  v22 = (_QWORD *)*j;
                  v12 = v21 - 1;
                  if ( *(_QWORD **)(*j + 8LL) == j )
                  {
                    v23 = (_QWORD *)j[1];
                    if ( (_QWORD *)*v23 == j )
                    {
                      *v23 = v22;
                      v22[1] = v23;
                      ExFreePoolWithTag(j - 1, 0x43627355u);
LABEL_29:
                      KeReleaseInStackQueuedSpinLock(&LockHandle);
                      if ( !v12 )
                        KeSetEvent((PRKEVENT)(v3 + 288), 0, 0);
                      return v15;
                    }
                  }
LABEL_96:
                  __fastfail(3u);
                }
              }
              if ( *(_BYTE *)(v3 + 1376) == 1 )
              {
                v12 = _InterlockedDecrement((volatile signed __int32 *)(v3 + 280));
                goto LABEL_29;
              }
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                goto LABEL_29;
              LOBYTE(v19) = 3;
              WPP_RECORDER_SF_(
                g_RecorderLog,
                (_DWORD)v19,
                8,
                59,
                (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids);
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              return v15;
            }
LABEL_54:
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v13) = 4;
              WPP_RECORDER_SF_qq(
                *(_QWORD *)(a1 + 392),
                v13,
                1,
                37,
                (__int64)&WPP_5f3fca5046be3c4b9971a87d6c15ecbd_Traceguids,
                *(_QWORD *)(a1 + 224),
                (char)SecurityContext);
            }
            if ( v6 == 1 )
            {
              p_AccessState = &SecurityContext[1].AccessState;
              v30 = (char *)&SecurityContext[1].AccessState + 2;
            }
            else
            {
              p_AccessState = (_ACCESS_STATE **)&SecurityContext[2];
              v30 = (char *)&SecurityContext[2].SecurityQos + 2;
            }
            v31 = 0LL;
            v32 = *v30;
            while ( 1 )
            {
              if ( (unsigned int)v31 >= *(_DWORD *)(a1 + 12) )
                goto LABEL_63;
              v33 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)(a1 + 240) + 8LL) + 8 * v31);
              v34 = v33[1];
              if ( *(_BYTE *)(v34 + 2) == v32 )
                break;
              v31 = (unsigned int)(v31 + 1);
            }
            v35 = 0LL;
            if ( *(_DWORD *)(v34 + 16) )
            {
              do
              {
                v39 = *v33;
                v46 = 0;
                if ( (int)GetEndpointPriority(a1, v39, (unsigned int)v35, &v46) >= 0 )
                {
                  switch ( v46 )
                  {
                    case 1:
                      HIDWORD(p_AccessState[3 * v35 + 5]) |= 0x10u;
                      break;
                    case 2:
                      HIDWORD(p_AccessState[3 * v35 + 5]) |= 0x20u;
                      break;
                    case 3:
                      HIDWORD(p_AccessState[3 * v35 + 5]) |= 0x30u;
                      break;
                  }
                }
                v35 = (unsigned int)(v35 + 1);
              }
              while ( (unsigned int)v35 < *(_DWORD *)(v33[1] + 16) );
            }
LABEL_63:
            CurrentStackLocation = v2->Tail.Overlay.CurrentStackLocation;
            v37 = *(_QWORD *)(a1 + 224);
            v38 = *(_DEVICE_OBJECT **)(v3 + 40);
            *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
            *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
            *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                                       + 6);
            CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
            CurrentStackLocation[-1].Control = 0;
            SetCompletionRoutine(*(_QWORD *)(v3 + 1368), v37, v2, CompletionPdoSelectInterface, a1);
            return (unsigned __int32)IofCallDriver(v38, v2);
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            LOBYTE(v13) = 5;
            WPP_RECORDER_SF_qq(
              *(_QWORD *)(a1 + 392),
              v13,
              1,
              36,
              (__int64)&WPP_5f3fca5046be3c4b9971a87d6c15ecbd_Traceguids,
              *(_QWORD *)(a1 + 224),
              (char)SecurityContext);
          }
          return (unsigned __int32)DispatchPdoUrbGetDescriptorFromDevice(a1, (__int64)v2);
        }
        else
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v13) = 4;
            WPP_RECORDER_SF_qq(
              *(_QWORD *)(a1 + 392),
              v13,
              1,
              35,
              (__int64)&WPP_5f3fca5046be3c4b9971a87d6c15ecbd_Traceguids,
              *(_QWORD *)(a1 + 224),
              (char)SecurityContext);
          }
          return (unsigned __int32)DispatchPdoUrbSelectConfiguration(a1, (__int64)v2);
        }
      }
      if ( *(_BYTE *)(v3 + 1376) )
        goto LABEL_8;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v9) = 2;
        WPP_RECORDER_SF_(g_RecorderLog, v9, 8, 58, (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v44 = -1073741670;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v43) = 2;
      WPP_RECORDER_SF_qD(
        *(_QWORD *)(a1 + 392),
        v43,
        8,
        34,
        (__int64)&WPP_5f3fca5046be3c4b9971a87d6c15ecbd_Traceguids,
        *(_QWORD *)(a1 + 224),
        *(_DWORD *)(v3 + 12));
    }
    v2->IoStatus.Status = v44;
    IofCompleteRequest(v2, 0);
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 248), &LockHandle);
    for ( k = *(_QWORD **)(v3 + 232); k != (_QWORD *)(v3 + 232); k = (_QWORD *)*k )
    {
      v41 = (_QWORD *)*k;
      if ( (_IRP *)k[3] == v2 )
      {
        if ( (_QWORD *)v41[1] != k )
          goto LABEL_96;
        v42 = (_QWORD *)k[1];
        if ( (_QWORD *)*v42 != k )
          goto LABEL_96;
        *v42 = v41;
        v41[1] = v42;
        ExFreePoolWithTag(k - 1, 0x43627355u);
        break;
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v3 + 200), v2, 0x20u);
    return v44;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 392),
        (_DWORD)a2,
        8,
        32,
        (__int64)&WPP_5f3fca5046be3c4b9971a87d6c15ecbd_Traceguids,
        *(_QWORD *)(a1 + 224));
    }
    v2->IoStatus.Status = -1073741811;
    IofCompleteRequest(v2, 0);
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 248), &LockHandle);
    for ( m = *(_QWORD **)(v3 + 232); m != (_QWORD *)(v3 + 232); m = (_QWORD *)*m )
    {
      v26 = (_QWORD *)*m;
      if ( (_IRP *)m[3] == v2 )
      {
        if ( (_QWORD *)v26[1] != m )
          goto LABEL_96;
        v27 = (_QWORD *)m[1];
        if ( (_QWORD *)*v27 != m )
          goto LABEL_96;
        *v27 = v26;
        v26[1] = v27;
        ExFreePoolWithTag(m - 1, 0x43627355u);
        break;
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v3 + 200), v2, 0x20u);
    return 3221225485LL;
  }
}
