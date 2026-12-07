/*
 * XREFs of RaidUnitPendingDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     DbgLogRequest
 *     McTemplateK0zqjujssstq_EtwWriteTransfer
 *     McTemplateK0zqjuuujsssq_EtwWriteTransfer
 *     RaidAdapterResetBus
 *     RaidUnitAbortHierarchicalResetWorkItem
 *     RaidUnitRequestTimeout
 *     RaUnitRequestPowerDown
 *     RaUnitRequestPowerUp
 *     StorpTelemetryMarkUnitUnresponsive
 *     StorTickEventQueue
 *     WPP_SF_q
 */

void __fastcall RaidUnitPendingDpcRoutine(
        _KDPC *Dpc,
        _QWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  __int64 v4; // rsi
  _DWORD *v5; // rdx
  char v6; // al
  bool v7; // bp
  unsigned int v8; // edi
  bool v9; // r14
  int v10; // edx
  unsigned int v11; // ecx
  int v12; // edx
  unsigned int v13; // ecx
  __int64 v14; // r8
  unsigned int v15; // ecx
  unsigned int v16; // eax
  __int64 v17; // rdx
  int v18; // edi
  KSPIN_LOCK *v19; // [rsp+70h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-30h] BYREF
  __int64 v21; // [rsp+B8h] [rbp+10h] BYREF

  v4 = DeferredContext[8];
  v5 = *(_DWORD **)(v4 + 560);
  if ( v5 )
  {
    if ( *(int *)(v4 + 1904) > 0 )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      v7 = 0;
      v8 = v5[1];
      v9 = 0;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 1920), &LockHandle);
      v10 = *(_DWORD *)(v4 + 1904);
      if ( v10 > 0 )
      {
        v11 = 0;
        if ( v10 >= v8 )
        {
          v11 = v10 - v8;
        }
        *(_DWORD *)(v4 + 1904) = v11;
        v7 = v11 == 0;
      }
      v12 = *(_DWORD *)(v4 + 1908);
      if ( v12 > 0 && !v7 )
      {
        v13 = 0;
        if ( v12 >= v8 )
        {
          v13 = v12 - v8;
        }
        *(_DWORD *)(v4 + 1908) = v13;
        v9 = v13 == 0;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( *(_BYTE *)(v4 + 3368) )
      {
        if ( (*(_BYTE *)(v4 + 506) & 2) == 0 )
        {
          v15 = *(_DWORD *)(v4 + 3376);
          if ( v15 != -1 )
          {
            v16 = *(_DWORD *)(v4 + 1392);
            if ( v16 < 0x1E )
            {
              v16 = 30;
            }
            v17 = 4 * v16 - *(_DWORD *)(v4 + 1904) + 42;
            if ( !v15 || v15 < (unsigned int)v17 )
            {
              v18 = *(_DWORD *)(v4 + 104);
              LODWORD(v21) = v18;
              StorpTelemetryMarkUnitUnresponsive(v4, v17, v14);
              *(_BYTE *)(v4 + 506) |= 2u;
              if ( (byte_1401784B4 & 2) != 0 )
              {
                McTemplateK0zqjuuujsssq_EtwWriteTransfer(
                  v4 + 177,
                  &EventUnitUnresponsive,
                  v4 + 2104,
                  *(const wchar_t **)(*(_QWORD *)(v4 + 24) + 4784LL),
                  *(_DWORD *)(*(_QWORD *)(v4 + 24) + 56LL),
                  *(_QWORD *)(v4 + 24) + 5128LL,
                  v18,
                  SBYTE1(v21),
                  SBYTE2(v21),
                  v4 + 2104,
                  (const char *)(v4 + 168),
                  (const char *)(v4 + 177),
                  (const char *)(v4 + 242),
                  1);
              }
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
                && WPP_GLOBAL_Control->Level >= 2u )
              {
                WPP_SF_q(
                  WPP_GLOBAL_Control->Logger,
                  0x3Fu,
                  (__int64)&WPP_6c28a43d3f4539cc9b7b52d14e2e6a7e_Traceguids,
                  v4);
              }
            }
          }
        }
      }
      if ( v7 )
      {
        if ( (qword_140177448 & 0x400) != 0 )
        {
          DbgLogRequest(*(_QWORD *)(v4 + 24), 10, v4, 0LL, 0LL, 0LL, 0LL);
        }
        RaidUnitAbortHierarchicalResetWorkItem(v4);
      }
      else if ( v9 )
      {
        if ( (byte_1401784B4 & 1) != 0 )
        {
          McTemplateK0zqjujssstq_EtwWriteTransfer(
            v4 + 177,
            v4 + 168,
            v4 + 2104,
            *(const wchar_t **)(*(_QWORD *)(v4 + 24) + 4784LL),
            *(_DWORD *)(*(_QWORD *)(v4 + 24) + 56LL),
            *(_QWORD *)(v4 + 24) + 5128LL,
            *(_BYTE *)(v4 + 104),
            v4 + 2104,
            (const char *)(v4 + 168),
            (const char *)(v4 + 177),
            (const char *)(v4 + 242),
            *(_BYTE *)(v4 + 506) & 1,
            3);
        }
        RaidAdapterResetBus(*(_QWORD *)(v4 + 24), *(_BYTE *)(v4 + 104));
      }
    }
    else
    {
      v19 = 0LL;
      v21 = 0LL;
      if ( (int)StorTickEventQueue(v4, v5, &v19, &v21) < 0 )
      {
        if ( (qword_140177448 & 0x400) != 0 )
        {
          DbgLogRequest(*(_QWORD *)(v4 + 24), 9, v4, (__int64)v19, v21, 0LL, 0LL);
        }
        RaidUnitRequestTimeout(v4);
      }
      else
      {
        if ( FeatureFixKcsanRacyAccessV2 )
        {
          v6 = (*(_DWORD *)(v4 + 504) & 0x8000) != 0;
        }
        else
        {
          v6 = *(_BYTE *)(v4 + 505) >> 7;
        }
        if ( (v6 || *(_QWORD *)(*(_QWORD *)(v4 + 24) + 5024LL)) && (*(_DWORD *)(v4 + 512) & 4) == 0 )
        {
          memset(&LockHandle, 0, sizeof(LockHandle));
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 48), &LockHandle);
          if ( (((*(_BYTE *)(v4 + 512) & 4) == 0) & (unsigned __int8)~(*(_BYTE *)(v4 + 505) >> 5)) != 0 )
          {
            KeCancelTimer((PKTIMER)(v4 + 1056));
            _interlockedbittestandset((volatile signed __int32 *)(v4 + 504), 0xDu);
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
        if ( _InterlockedExchange((volatile __int32 *)(v4 + 1888), 0) )
        {
          RaUnitRequestPowerUp(v4);
        }
        else if ( _InterlockedExchange((volatile __int32 *)(v4 + 1892), 0) )
        {
          RaUnitRequestPowerDown(v4);
        }
      }
    }
  }
}
