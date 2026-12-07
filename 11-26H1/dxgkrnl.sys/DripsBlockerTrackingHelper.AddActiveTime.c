/*
 * XREFs of ?AddActiveTime@DripsBlockerTrackingHelper@@IEAAXII@Z
 * Callers:
 *     ?EnableEntryAccounting@DripsBlockerTrackingHelper@@IEAAXII_N@Z
 *     ?ReleaseCoreResource@DXGADAPTER@@AEAAXPEBD@Z
 * Callees:
 *     ?EtwProfilerTypeName@DripsBlockerTrackingHelper@@KAPEAGW4_DXGKETW_PROFILER_TYPE@@PEAI@Z
 *     ?GetElapsed@TimeInterval@DripsBlockerTrackingHelper@@SA_K_K@Z
 *     McTemplateK0qqqszq_EtwWriteTransfer
 */

void __fastcall DripsBlockerTrackingHelper::AddActiveTime(
        DripsBlockerTrackingHelper *this,
        unsigned int a2,
        unsigned int a3)
{
  __int64 v5; // rsi
  char v6; // r15
  __int64 v7; // rdi
  unsigned __int64 Elapsed; // rax
  unsigned __int64 v9; // rbp
  int v10; // ecx
  __int64 v11; // rcx
  const wchar_t *v12; // r8
  int v13; // [rsp+88h] [rbp+10h] BYREF

  v5 = 4720LL * a2;
  v6 = a3;
  v7 = v5 + 72LL * a3;
  if ( *((_BYTE *)this + v7 + 112) )
  {
    Elapsed = DripsBlockerTrackingHelper::TimeInterval::GetElapsed(*(_QWORD *)((char *)this + v7 + 120));
    v9 = Elapsed;
    if ( *(int *)((char *)this + v5 + 108) > 0 )
    {
      *(_QWORD *)((char *)this + v7 + 136) += Elapsed;
    }
    else
    {
      *(_QWORD *)((char *)this + v7 + 128) += Elapsed;
    }
    if ( bTracingEnabled )
    {
      v10 = *(_DWORD *)((char *)this + v7 + 172);
      v13 = 0;
      v12 = DripsBlockerTrackingHelper::EtwProfilerTypeName(v10, &v13);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
      {
        McTemplateK0qqqszq_EtwWriteTransfer(
          v11,
          &DripsBlockerTracking_AddActiveTime,
          (__int64)v12,
          a2,
          v6,
          *(_DWORD *)((char *)this + v5 + 108),
          (const char *)this + (v5 | 8),
          v12,
          v9 / 0x2710);
      }
    }
  }
}
