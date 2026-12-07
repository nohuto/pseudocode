/*
 * XREFs of ?AddD0LagTimeToLastActiveEntry@DripsBlockerTrackingHelper@@IEAAXXZ
 * Callers:
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?EngageDFx@DripsBlockerTrackingHelper@@QEAAX_N@Z
 *     ?ReportDevicePowerState@DXGGLOBAL@@QEAAXPEAU_DEVICE_OBJECT@@W4_DEVICE_POWER_STATE@@@Z
 *     ?SetPDCIdleResiliencyEngaged@DXGGLOBAL@@QEAAXH@Z
 * Callees:
 *     ?EtwProfilerTypeName@DripsBlockerTrackingHelper@@KAPEAGW4_DXGKETW_PROFILER_TYPE@@PEAI@Z
 *     ?GetElapsed@TimeInterval@DripsBlockerTrackingHelper@@SA_K_K@Z
 *     McTemplateK0qqqszq_EtwWriteTransfer
 */

void __fastcall DripsBlockerTrackingHelper::AddD0LagTimeToLastActiveEntry(DripsBlockerTrackingHelper *this)
{
  unsigned __int64 Elapsed; // rax
  unsigned __int64 v3; // rdi
  char *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax
  const wchar_t *v7; // r8
  int v8; // [rsp+60h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 302152) )
  {
    Elapsed = DripsBlockerTrackingHelper::TimeInterval::GetElapsed(*((_QWORD *)this + 37767));
    v3 = Elapsed;
    v4 = (char *)this + 4720 * *((unsigned int *)this + 75536);
    if ( *((_BYTE *)this + 302153) )
    {
      *(_QWORD *)&v4[72 * *((unsigned int *)this + 75537) + 160] += Elapsed;
    }
    else
    {
      *(_QWORD *)&v4[72 * *((unsigned int *)this + 75537) + 152] += Elapsed;
    }
    if ( bTracingEnabled )
    {
      v5 = 4720LL * *((unsigned int *)this + 75536);
      v6 = *((unsigned int *)this + 75537);
      v8 = 0;
      v7 = DripsBlockerTrackingHelper::EtwProfilerTypeName(*(_DWORD *)((char *)this + 72 * v6 + v5 + 172), &v8);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
      {
        McTemplateK0qqqszq_EtwWriteTransfer(
          (__int64)this + ((4720LL * *((unsigned int *)this + 75536)) | 8),
          &DripsBlockerTracking_AddD0LagTime,
          (__int64)v7,
          *((_DWORD *)this + 75536),
          *((_DWORD *)this + 75537),
          *((_BYTE *)this + 302153),
          (const char *)this + ((4720LL * *((unsigned int *)this + 75536)) | 8),
          v7,
          v3 / 0x2710);
      }
    }
    *((_BYTE *)this + 302152) = 0;
  }
}
