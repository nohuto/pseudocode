/*
 * XREFs of ?EnableClockCalibration@ADAPTER_RENDER@@QEAAXE@Z
 * Callers:
 *     ?AcquireCoreSync@DXGADAPTER@@QEAAXW4DXGADAPTERCORESYNC_LEVEL@@@Z
 *     ?EnableClockCalibration@DXGGLOBAL@@QEAAXE@Z
 *     ?ReleaseCoreSync@DXGADAPTER@@QEAAXW4DXGADAPTERCORESYNC_LEVEL@@@Z
 *     ?Stop@ADAPTER_RENDER@@QEAAXEE@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?IsClockCalibrationSupported@ADAPTER_RENDER@@QEBAEXZ
 */

void __fastcall ADAPTER_RENDER::EnableClockCalibration(ADAPTER_RENDER *this, char a2)
{
  __int64 v4; // rcx
  unsigned __int64 *v5; // rdi
  char v6; // al
  _BYTE v7[40]; // [rsp+20h] [rbp-28h] BYREF

  if ( ADAPTER_RENDER::IsClockCalibrationSupported(this) )
  {
    v5 = (unsigned __int64 *)(v4 + 1168);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v5, 0);
    *((_QWORD *)this + 147) = KeGetCurrentThread();
    v6 = *((_BYTE *)this + 1026);
    if ( a2 )
    {
      if ( !v6
        && (qword_1401684C0 & 0x461C8ED7) != 0
        && (qword_1401684C8 & 0xFFFFFFFFB9E37128uLL) == 0
        && (qword_1401684C0 & 0x4000) != 0 )
      {
        DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
          (DXGAUTOPUSHLOCKSHARED *)v7,
          (struct _KTHREAD **)(*((_QWORD *)this + 2) + 104LL));
        if ( !*(_DWORD *)(*((_QWORD *)this + 2) + 160LL) )
        {
          KeSetTimerEx(
            (PKTIMER)((char *)this + 1040),
            *(LARGE_INTEGER *)((char *)this + 1032),
            50,
            (PKDPC)((char *)this + 1104));
          *((_BYTE *)this + 1026) = 1;
        }
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v7);
      }
    }
    else if ( v6 )
    {
      KeCancelTimer((PKTIMER)((char *)this + 1040));
      KeFlushQueuedDpcs();
      *((_BYTE *)this + 1026) = 0;
    }
    *((_QWORD *)this + 147) = 0LL;
    ExReleasePushLockExclusiveEx(v5, 0);
    KeLeaveCriticalRegion();
  }
}
