/*
 * XREFs of NtDxgkAcquireExclusiveEngineAccess
 * Callers:
 *     <none>
 * Callees:
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     DxgpAcquireExclusiveEngineAccessImpl
 *     Feature_ExclusiveEngineAccess__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall NtDxgkAcquireExclusiveEngineAccess(volatile void *Destination)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v5; // rdx
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // [rsp+50h] [rbp-38h] BYREF
  __int64 v12; // [rsp+58h] [rbp-30h]
  char v13; // [rsp+60h] [rbp-28h]
  __int128 Destinationa; // [rsp+68h] [rbp-20h] BYREF
  __int64 v15; // [rsp+78h] [rbp-10h]

  if ( !(unsigned int)Feature_ExclusiveEngineAccess__private_IsEnabledDeviceUsageNoInline() )
  {
    return 3221225659LL;
  }
  v11 = -1;
  v12 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v13 = 1;
    v11 = 2233;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v2, &EventProfilerEnter, v3, 2233);
    }
  }
  else
  {
    v13 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v11, 2233);
  Destinationa = 0LL;
  v15 = 0LL;
  RtlCopyFromUser(&Destinationa, Destination, 0x18uLL);
  v6 = DxgpAcquireExclusiveEngineAccessImpl((unsigned int *)&Destinationa, v5);
  if ( v6 < 0 )
  {
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v11);
    if ( v13 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v11);
    }
    return (unsigned int)v6;
  }
  else
  {
    RtlCopyToUser(Destination, &Destinationa, 0x18uLL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v11);
    if ( v13 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v11);
      }
    }
    return 0LL;
  }
}
