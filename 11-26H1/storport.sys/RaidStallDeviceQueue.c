/*
 * XREFs of RaidStallDeviceQueue
 * Callers:
 *     RaidUnitProcessBusyRequest
 * Callees:
 *     __security_check_cookie
 *     DbgLogRequest
 *     Feature_Servicing_perLunLockingEnable__private_IsEnabledDeviceUsageNoInline
 *     RaCallMiniportUnitControl
 *     RaidIsUnitControlSupported
 *     RaidPauseDeviceQueue
 *     RaidSetUnitPauseTimer
 *     RiDisableDeviceQueueFastPath
 *     RiIsDeviceQueueBusy
 *     WPP_SF_d
 *     WPP_SF_DD
 */

void __fastcall RaidStallDeviceQueue(__int64 a1, int a2, unsigned int a3, __int64 a4)
{
  LONG *v8; // r12
  KIRQL v9; // r9
  int v10; // eax
  __int64 v11; // rax
  unsigned __int8 v12; // cl
  int v13; // r13d
  KIRQL v14; // si
  __int16 v15; // cx
  _DWORD *v16; // rcx
  __int64 v17; // rcx
  unsigned int v18; // r9d
  __int64 v19; // [rsp+20h] [rbp-49h]
  KIRQL OldIrql; // [rsp+40h] [rbp-29h]
  _OWORD v21[2]; // [rsp+48h] [rbp-21h] BYREF
  __int128 v22; // [rsp+68h] [rbp-1h]
  __int64 v23; // [rsp+78h] [rbp+Fh]
  __int64 retaddr; // [rsp+C8h] [rbp+5Fh]

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_DD(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_555e928fb5fe3f9f71a6ccaf46f4dfa3_Traceguids, a2, a3);
  }
  if ( a2 && a3 )
  {
    v8 = (LONG *)(a1 + 72);
    v9 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
    OldIrql = v9;
    if ( *(int *)(a1 + 24) > 0 || (LOBYTE(v10) = RiIsDeviceQueueBusy(a1), v10 == 1) )
    {
      ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72), v9);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        LODWORD(v19) = a3;
        WPP_SF_DD(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_555e928fb5fe3f9f71a6ccaf46f4dfa3_Traceguids, a2, v19);
      }
    }
    else
    {
      if ( a2 == 1 )
      {
        v11 = *(_QWORD *)(a4 + 24);
        if ( v11 )
        {
          v12 = *(_BYTE *)(v11 + 56);
        }
        else
        {
          v12 = -1;
        }
        v13 = (unsigned __int8)BYTE2(*(_DWORD *)(a4 + 104)) | (((unsigned __int8)BYTE1(*(_DWORD *)(a4 + 104)) | (((unsigned __int8)*(_DWORD *)(a4 + 104) | (v12 << 8)) << 8)) << 8);
        RaidPauseDeviceQueue(a1);
        memset(v21, 0, sizeof(v21));
        v23 = 0LL;
        v22 = 0LL;
        if ( *(_QWORD *)(a4 + 32) && RaidIsUnitControlSupported(a4, 31) )
        {
          v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a4 + 32) + 24LL));
          ++*(_DWORD *)(*(_QWORD *)(a4 + 32) + 84LL);
          *(_QWORD *)&v21[0] = 0x3800000038LL;
          DWORD2(v21[0]) = 2;
          if ( (unsigned int)Feature_Servicing_perLunLockingEnable__private_IsEnabledDeviceUsageNoInline() )
          {
            HIDWORD(v22) = 4;
            WORD4(v22) = 1;
            v15 = *(_WORD *)(*(_QWORD *)(a4 + 24) + 56LL);
            LOWORD(v23) = *(_WORD *)(a4 + 104);
            BYTE2(v23) = *(_BYTE *)(a4 + 106);
            WORD5(v22) = v15;
          }
          v16 = *(_DWORD **)(a4 + 24);
          if ( *v16 == 1094997074 )
          {
            v17 = (__int64)(v16 + 94);
          }
          else if ( *v16 == 1314275652 )
          {
            v17 = (__int64)(v16 + 42);
          }
          else
          {
            v17 = 0LL;
          }
          RaCallMiniportUnitControl(v17, 31LL, (__int64)v21);
          KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a4 + 32) + 24LL), v14);
        }
        if ( (qword_140177448 & 0x200) != 0 )
        {
          DbgLogRequest(*(_QWORD *)(a4 + 24), 4, retaddr, v13, *(int *)(a4 + 744), 0LL, 0LL);
        }
      }
      else if ( a2 == 2 )
      {
        RiDisableDeviceQueueFastPath((_EX_RUNDOWN_REF *)a1, 1);
        if ( (((__int64)*(unsigned int *)(a1 + 88) >> 2) & 0x3FFFFFFF) != 0 )
        {
          v18 = (unsigned __int64)(a3 * (((__int64)*(unsigned int *)(a1 + 88) >> 2) & 0x3FFFFFFF)) / 0x64;
          if ( !v18 )
          {
            v18 = 1;
          }
          *(_DWORD *)(a1 + 28) = v18;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
            && WPP_GLOBAL_Control->Level >= 3u )
          {
            WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)&WPP_555e928fb5fe3f9f71a6ccaf46f4dfa3_Traceguids, v18);
          }
        }
      }
      ExReleaseSpinLockExclusive(v8, OldIrql);
      if ( a2 == 1 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
          && WPP_GLOBAL_Control->Level >= 3u )
        {
          WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xEu, (__int64)&WPP_555e928fb5fe3f9f71a6ccaf46f4dfa3_Traceguids, a3);
        }
        RaidSetUnitPauseTimer(a4, a3);
      }
    }
  }
}
