/*
 * XREFs of DispatchPdoSetPower @ 0x140007274
 * Callers:
 *     DispatchPdoPower @ 0x140004BA4 (DispatchPdoPower.c)
 * Callees:
 *     WPP_RECORDER_SF_qD @ 0x140001E10 (WPP_RECORDER_SF_qD.c)
 *     AllocateWorker @ 0x14000521C (AllocateWorker.c)
 *     SetPdoIdle @ 0x140007710 (SetPdoIdle.c)
 *     ParentSetD0 @ 0x140007938 (ParentSetD0.c)
 *     CompleteFunctionIdleIrp @ 0x140008164 (CompleteFunctionIdleIrp.c)
 *     WPP_RECORDER_SF_ @ 0x140008434 (WPP_RECORDER_SF_.c)
 *     ResumeIdleTimer @ 0x140008980 (ResumeIdleTimer.c)
 *     WPP_RECORDER_SF_qq @ 0x1400093E0 (WPP_RECORDER_SF_qq.c)
 *     LockSendSetFeatureControlRequestForFunctionSuspend @ 0x14000A070 (LockSendSetFeatureControlRequestForFunctionSuspend.c)
 *     WPP_RECORDER_SF_qL @ 0x14000A224 (WPP_RECORDER_SF_qL.c)
 *     CancelRemoteWakeNotificationIrp @ 0x14000A5D8 (CancelRemoteWakeNotificationIrp.c)
 *     WPP_RECORDER_SF_qqL @ 0x14000A8A0 (WPP_RECORDER_SF_qqL.c)
 *     CompletePdoWaitWakeIrp @ 0x14000DDA8 (CompletePdoWaitWakeIrp.c)
 */

__int64 __fastcall DispatchPdoSetPower(char *PeekContext, __int64 a2, int a3)
{
  __int64 v3; // rsi
  __int64 v5; // r15
  unsigned int v6; // r14d
  int v8; // ecx
  int v9; // edx
  int v10; // eax
  int v11; // edx
  unsigned int v12; // ebx
  _DEVICE_OBJECT **v13; // rcx
  _DEVICE_OBJECT *v14; // rcx
  int v16; // eax
  int v17; // eax
  char v18; // r12
  int v19; // r9d
  char v20; // al
  KIRQL v21; // al
  char *v22; // rdi
  __int64 v23; // r9
  int v24; // edx
  PIRP v25; // rax

  v3 = *(_QWORD *)(a2 + 184);
  v5 = *((_QWORD *)PeekContext + 29);
  v6 = 0;
  v8 = *(_DWORD *)(v3 + 16);
  if ( !v8 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qqL(*(_QWORD *)(v5 + 1368), a2, a3, 63);
    return 0;
  }
  if ( v8 != 1 )
    return *(unsigned int *)(a2 + 48);
  v9 = *(_DWORD *)(v3 + 24);
  if ( v9 == 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 4;
      WPP_RECORDER_SF_qq(
        *(_QWORD *)(v5 + 1368),
        v9,
        3,
        64,
        (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
        *((_QWORD *)PeekContext + 28),
        a2);
    }
    SetPdoIdle(v5, (_DWORD)PeekContext, 2, 0, 1);
    if ( *(_BYTE *)(v5 + 1362) )
    {
      v25 = IoCsqRemoveNextIrp((PIO_CSQ)(PeekContext + 32), PeekContext);
      if ( v25 )
        CancelRemoteWakeNotificationIrp(PeekContext, v25);
    }
    v10 = ParentSetD0(v5, 0, (_DWORD)PeekContext, a2, (__int64)DispatchPdoSetPower_SetParentD0Completion);
    v12 = v10;
    if ( v10 != 259 )
    {
      if ( v10 < 0 )
      {
        v13 = (_DEVICE_OBJECT **)(PeekContext + 224);
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_10;
        LOBYTE(v11) = 4;
        WPP_RECORDER_SF_qq(
          *(_QWORD *)(v5 + 1368),
          v11,
          3,
          65,
          (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
          *((_QWORD *)PeekContext + 28),
          a2);
      }
      v13 = (_DEVICE_OBJECT **)(PeekContext + 224);
LABEL_10:
      v14 = *v13;
      *((_DWORD *)PeekContext + 4) = 1;
      PoSetPowerState(v14, *(POWER_STATE_TYPE *)(v3 + 16), *(POWER_STATE *)(v3 + 24));
      CompleteFunctionIdleIrp(PeekContext);
      if ( !*(_BYTE *)(v5 + 1362) )
        return 0;
      v23 = 2LL;
LABEL_35:
      LockSendSetFeatureControlRequestForFunctionSuspend(v5, PeekContext, a2, v23);
      return 259;
    }
  }
  else if ( *(_DWORD *)(v3 + 24) == 2 || (unsigned int)(*(_DWORD *)(v3 + 24) - 3) <= 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qqL(*(_QWORD *)(v5 + 1368), v9, a3, 66);
    if ( *(_DWORD *)(v3 + 24) == 4 && !PeekContext[116] )
    {
      CompletePdoWaitWakeIrp(PeekContext);
      if ( !PeekContext[302] )
        CompleteFunctionIdleIrp(PeekContext);
    }
    v16 = *((_DWORD *)PeekContext + 4);
    *((_DWORD *)PeekContext + 28) = 1;
    if ( v16 != 1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v9) = 4;
        WPP_RECORDER_SF_qL(
          *(_QWORD *)(v5 + 1368),
          v9,
          3,
          67,
          (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
          *((_QWORD *)PeekContext + 28),
          v16);
      }
      return 0;
    }
    *((_DWORD *)PeekContext + 4) = *(_DWORD *)(v3 + 24);
    v17 = *(_DWORD *)(v3 + 32);
    if ( v17 == 2 || (unsigned int)(v17 - 3) <= 3 )
    {
      v18 = 1;
    }
    else
    {
      v18 = 0;
      if ( !PeekContext[300]
        && (int)AllocateWorker(v5, (__int64)SetSelectiveSuspendRegistryFlag, (__int64)PeekContext) < 0
        && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v24) = 4;
        WPP_RECORDER_SF_(*(_QWORD *)(v5 + 1368), v24, 3, 68, (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids);
        v18 = 0;
      }
    }
    v12 = 0;
    PoSetPowerState(*((PDEVICE_OBJECT *)PeekContext + 28), *(POWER_STATE_TYPE *)(v3 + 16), *(POWER_STATE *)(v3 + 24));
    if ( *(_BYTE *)(v5 + 1362) )
    {
      v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 400));
      v22 = (char *)*((_QWORD *)PeekContext + 12);
      KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 400), v21);
      *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
      LOBYTE(v6) = v22 != PeekContext + 96;
      v23 = v6;
      goto LABEL_35;
    }
    LOBYTE(v19) = 1;
    v20 = SetPdoIdle(v5, (_DWORD)PeekContext, 2, v19, 1);
    if ( !v18 && v20 )
      ResumeIdleTimer(v5);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 4;
      WPP_RECORDER_SF_qD(
        *(_QWORD *)(v5 + 1368),
        v9,
        3,
        69,
        (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
        *((_QWORD *)PeekContext + 28),
        *(_DWORD *)(v3 + 24));
    }
    return *(unsigned int *)(a2 + 48);
  }
  return v12;
}
