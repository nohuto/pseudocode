/*
 * XREFs of ?SignalVSyncEvent@BLTQUEUE@@AEAAXXZ
 * Callers:
 *     ?ProcessBltQueue@BLTQUEUE@@AEAAJW4_QUEUEEVENT@1@PEAU__BLTWAITINFO@1@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??0DXGAUTOSPINLOCK@@QEAA@QEAVDXGSPINLOCK@@E@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGAUTOSPINLOCK@@QEAA@XZ
 *     ?Acquire@DXGAUTOSPINLOCK@@QEAAXXZ
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?LogVsyncInterval@BLTQUEUE@@AEAAXT_LARGE_INTEGER@@0@Z
 *     ?NumberOfVSyncWaiter@DXGADAPTER@@QEAAKI@Z
 *     ?QuantizeVSync@BLTQUEUE@@QEAAXKPEA_J0@Z
 *     ?TriggerRemoteVsync@HOSTVMMONITORMAPPING@@QEAAXU_LUID@@IJ_K@Z
 *     _guard_dispatch_icall
 *     Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qqqqq_EtwWriteTransfer
 *     McTemplateK0xqqiqqq_EtwWriteTransfer
 */

void __fastcall BLTQUEUE::SignalVSyncEvent(BLTQUEUE *this)
{
  LARGE_INTEGER *v2; // rsi
  __int64 v3; // rbx
  bool v4; // zf
  unsigned int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // r8
  struct DXGGLOBAL *Global; // rax
  unsigned int v9; // r9d
  bool v10; // cc
  LARGE_INTEGER v11; // rbx
  struct DXGGLOBAL *v12; // rax
  int v13; // ebx
  LARGE_INTEGER PerformanceCounter; // rax
  char v15[8]; // [rsp+20h] [rbp-39h]
  __int64 v16; // [rsp+28h] [rbp-31h]
  __int64 v17; // [rsp+38h] [rbp-21h]
  unsigned int v18; // [rsp+40h] [rbp-19h]
  _BYTE v19[24]; // [rsp+50h] [rbp-9h] BYREF
  _BYTE v20[56]; // [rsp+68h] [rbp+Fh] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+C0h] [rbp+67h] BYREF
  __int64 QuadPart; // [rsp+C8h] [rbp+6Fh] BYREF

  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v19, (struct _KTHREAD **)this + 53, 0);
  DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v19);
  v2 = (LARGE_INTEGER *)((char *)this + 488);
  if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
  {
    DXGAUTOSPINLOCK::DXGAUTOSPINLOCK((DXGAUTOSPINLOCK *)v20, (KSPIN_LOCK *)this + 57, 1);
    PerformanceFrequency.QuadPart = 0LL;
    QuadPart = KeQueryPerformanceCounter(&PerformanceFrequency).QuadPart;
    v3 = QuadPart;
    BLTQUEUE::LogVsyncInterval(this, (union _LARGE_INTEGER)QuadPart, PerformanceFrequency);
    v4 = *((_DWORD *)this + 34) == 1;
    v2->QuadPart = v3;
    if ( !v4 )
    {
      DXGAUTOSPINLOCK::~DXGAUTOSPINLOCK((DXGAUTOSPINLOCK *)v20);
      BLTQUEUE::QuantizeVSync(this, 0, (__int64 *)&PerformanceFrequency, &QuadPart);
      DXGAUTOSPINLOCK::Acquire((DXGAUTOSPINLOCK *)v20);
    }
    v5 = *((_DWORD *)this + 118);
    DXGAUTOSPINLOCK::~DXGAUTOSPINLOCK((DXGAUTOSPINLOCK *)v20);
    if ( *((_DWORD *)this + 34) != 1 )
    {
      if ( *((_DWORD *)this + 103) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0qqqqq_EtwWriteTransfer(
            v6,
            &EventDWMVsyncSignal,
            v7,
            *((_DWORD *)this + 102),
            v5,
            0,
            *((_DWORD *)this + 103),
            *((_DWORD *)this + 34));
        }
        KePulseEvent(*((PRKEVENT *)this + 49), 0, 0);
        if ( *(_QWORD *)this )
        {
          Global = DXGGLOBAL::GetGlobal();
          HOSTVMMONITORMAPPING::TriggerRemoteVsync(
            (KSPIN_LOCK *)Global + 38168,
            *(struct _LUID *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 88LL) + 16LL) + 412LL),
            *((_DWORD *)this + 65),
            0,
            0LL);
        }
      }
      if ( *((_QWORD *)this + 50) )
      {
        v9 = *((_DWORD *)this + 102);
        v10 = v9 <= v5;
        goto LABEL_22;
      }
    }
  }
  else
  {
    PerformanceFrequency.QuadPart = 0LL;
    v11 = KeQueryPerformanceCounter(&PerformanceFrequency);
    BLTQUEUE::LogVsyncInterval(this, v11, PerformanceFrequency);
    v4 = *((_DWORD *)this + 34) == 1;
    *v2 = v11;
    if ( !v4 )
    {
      BLTQUEUE::QuantizeVSync(this, 0, (__int64 *)&PerformanceFrequency, (__int64 *)this + 61);
      if ( *((_DWORD *)this + 103) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0qqqqq_EtwWriteTransfer(
            *((unsigned int *)this + 118),
            &EventDWMVsyncSignal,
            v7,
            *((_DWORD *)this + 102),
            *((_DWORD *)this + 118),
            0,
            *((_DWORD *)this + 103),
            *((_DWORD *)this + 34));
        }
        KePulseEvent(*((PRKEVENT *)this + 49), 0, 0);
        if ( *(_QWORD *)this )
        {
          v12 = DXGGLOBAL::GetGlobal();
          HOSTVMMONITORMAPPING::TriggerRemoteVsync(
            (KSPIN_LOCK *)v12 + 38168,
            *(struct _LUID *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 88LL) + 16LL) + 412LL),
            *((_DWORD *)this + 65),
            0,
            0LL);
        }
      }
      if ( *((_QWORD *)this + 50) )
      {
        v9 = *((_DWORD *)this + 102);
        v10 = v9 <= *((_DWORD *)this + 118);
LABEL_22:
        if ( v10 )
        {
          if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v6, &EventBltQueueSignalPrivateDwmVSync, v7, v9);
          }
          KeSetEvent(*((PRKEVENT *)this + 50), 0, 0);
        }
      }
    }
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v19);
  if ( *((_DWORD *)this + 34) != 2 && (*((_DWORD *)this + 268) & 2) != 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 16) + 48LL))(*((_QWORD *)this + 16));
  }
  v13 = *((_DWORD *)this + 103);
  if ( *(_QWORD *)this )
  {
    *((_DWORD *)this + 103) = *((_DWORD *)this + 756)
                            + DXGADAPTER::NumberOfVSyncWaiter(
                                *(DXGADAPTER **)(*(_QWORD *)(*(_QWORD *)this + 88LL) + 16LL),
                                *((_DWORD *)this + 64));
  }
  else
  {
    *((_DWORD *)this + 103) = 0;
  }
  if ( bTracingEnabled )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
      {
        v18 = *((_DWORD *)this + 103);
        LODWORD(v17) = v13;
        LODWORD(v16) = *((_DWORD *)this + 64);
        *(_DWORD *)v15 = *((_DWORD *)this + 65);
        McTemplateK0xqqiqqq_EtwWriteTransfer(
          v18,
          (unsigned int)v16,
          *(unsigned int *)v15,
          *((_QWORD *)this + 31),
          *(_QWORD *)v15,
          v16,
          PerformanceCounter.QuadPart,
          v17,
          v18,
          *((_DWORD *)this + 104));
      }
    }
  }
}
