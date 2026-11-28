/*
 * XREFs of DispatchFdoSetPower @ 0x140004590
 * Callers:
 *     DispatchFdoPower @ 0x140004D34 (DispatchFdoPower.c)
 * Callees:
 *     SetCompletionRoutine @ 0x140004A0C (SetCompletionRoutine.c)
 *     DisableIdleTimer @ 0x140007B50 (DisableIdleTimer.c)
 *     CancelFdoIdleIrp @ 0x140007F40 (CancelFdoIdleIrp.c)
 *     WPP_RECORDER_SF_qq @ 0x1400093E0 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_qqL @ 0x14000A8A0 (WPP_RECORDER_SF_qqL.c)
 */

__int64 __fastcall DispatchFdoSetPower(__int64 a1, _IRP *a2, int a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  unsigned int v5; // ebp
  unsigned int Options; // ecx
  unsigned int LowPart; // edx
  _IO_STACK_LOCATION *v9; // rax
  KIRQL v11; // al
  unsigned int v12; // ecx
  char v13; // r14
  __int64 v14; // rdx
  _IO_STACK_LOCATION *v15; // rax

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = 0;
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( Options )
  {
    if ( Options == 1 )
    {
      LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
      if ( LowPart == 1 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(LowPart) = 2;
          WPP_RECORDER_SF_qq(
            *(_QWORD *)(a1 + 1368),
            LowPart,
            3,
            49,
            (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
            *(_QWORD *)(a1 + 32),
            (char)a2);
        }
      }
      else
      {
        switch ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart )
        {
          case 2u:
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(LowPart) = 2;
              WPP_RECORDER_SF_qq(
                *(_QWORD *)(a1 + 1368),
                LowPart,
                3,
                50,
                (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
                *(_QWORD *)(a1 + 32),
                (char)a2);
            }
            PoSetPowerState(
              *(PDEVICE_OBJECT *)(a1 + 32),
              CurrentStackLocation->Parameters.Power.Type,
              CurrentStackLocation->Parameters.Power.State);
            *(_DWORD *)(a1 + 4) = 2;
            break;
          case 3u:
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(LowPart) = 2;
              WPP_RECORDER_SF_qq(
                *(_QWORD *)(a1 + 1368),
                LowPart,
                3,
                51,
                (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
                *(_QWORD *)(a1 + 32),
                (char)a2);
            }
            PoSetPowerState(
              *(PDEVICE_OBJECT *)(a1 + 32),
              CurrentStackLocation->Parameters.Power.Type,
              CurrentStackLocation->Parameters.Power.State);
            *(_DWORD *)(a1 + 4) = 3;
            break;
          case 4u:
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(LowPart) = 2;
              WPP_RECORDER_SF_qq(
                *(_QWORD *)(a1 + 1368),
                LowPart,
                3,
                52,
                (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
                *(_QWORD *)(a1 + 32),
                (char)a2);
            }
            PoSetPowerState(
              *(PDEVICE_OBJECT *)(a1 + 32),
              CurrentStackLocation->Parameters.Power.Type,
              CurrentStackLocation->Parameters.Power.State);
            *(_DWORD *)(a1 + 4) = 4;
            break;
          default:
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              WPP_RECORDER_SF_qqL(*(_QWORD *)(a1 + 1368), LowPart, a3, 53);
            *(_DWORD *)(a1 + 4) = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
            break;
        }
        *(_DWORD *)(a1 + 576) = 1;
      }
      v9 = a2->Tail.Overlay.CurrentStackLocation;
      *(_OWORD *)&v9[-1].MajorFunction = *(_OWORD *)&v9->MajorFunction;
      *(_OWORD *)&v9[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v9->Parameters.NotifyDirectoryEx.CompletionFilter;
      *(_OWORD *)(&v9[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v9->Parameters.SetQuota + 6);
      v9[-1].FileObject = v9->FileObject;
      v9[-1].Control = 0;
      SetCompletionRoutine(*(_QWORD *)(a1 + 1368), *(_QWORD *)(a1 + 32), a2, &CompletionFdoDeviceSetPower, a1);
      return (unsigned int)PoCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), a2);
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qqL(*(_QWORD *)(a1 + 1368), (_DWORD)a2, a3, 48);
    if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 1 )
    {
      v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 344));
      v12 = *(_DWORD *)(a1 + 1228);
      if ( (v12 & 4) != 0 )
      {
        v12 = v12 & 0xFFFFFFFA | 1;
        *(_DWORD *)(a1 + 1228) = v12;
      }
      if ( (v12 & 1) != 0 )
      {
        v13 = 0;
      }
      else
      {
        v13 = 1;
        *(_DWORD *)(a1 + 1228) = v12 | 1;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 344), v11);
      if ( v13 )
        DisableIdleTimer(a1, v14, 1347637332LL);
      LOBYTE(v14) = 1;
      CancelFdoIdleIrp(a1, v14);
    }
    *(_DWORD *)(a1 + 8) = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    v15 = a2->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&v15[-1].MajorFunction = *(_OWORD *)&v15->MajorFunction;
    *(_OWORD *)&v15[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v15->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&v15[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v15->Parameters.SetQuota + 6);
    v15[-1].FileObject = v15->FileObject;
    v15[-1].Control = 0;
    SetCompletionRoutine(*(_QWORD *)(a1 + 1368), *(_QWORD *)(a1 + 32), a2, &CompletionFdoSystemSetPower, a1);
    a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    PoCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), a2);
    return 259;
  }
  return v5;
}
