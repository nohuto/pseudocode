/*
 * XREFs of PssNtCaptureSnapshot
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     PssNtFreeSnapshot
 *     PsspCaptureAuxiliaryPages
 *     PsspCaptureHandleInformation
 *     PsspCaptureIptTrace
 *     PsspCaptureProcessInformation
 *     PsspCaptureThreadInformation
 *     PsspCaptureVaSpaceInformation
 *     PsspSampleCounters
 *     RtlQueryPerformanceCounter
 *     ZwAllocateVirtualMemory
 *     ZwCreateProcessEx
 *     ZwQueryInformationThread
 */

NTSTATUS PssNtCaptureSnapshot(
        PHANDLE SnapshotHandle,
        HANDLE ProcessHandle,
        PSSNT_CAPTURE_FLAGS CaptureFlags,
        ULONG ThreadContextFlags)
{
  __int32 v6; // r13d
  __int64 QpcFrequency; // rdi
  LARGE_INTEGER v8; // rbx
  LARGE_INTEGER v9; // rsi
  __int32 v10; // r15d
  HANDLE v11; // rcx
  int v12; // ecx
  HANDLE v13; // rdx
  NTSTATUS v14; // r13d
  NTSTATUS result; // eax
  NTSTATUS v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rcx
  ULONG v19; // eax
  __int64 v20; // rcx
  HANDLE SnapshotHandlea; // [rsp+50h] [rbp-69h] BYREF
  int v22; // [rsp+58h] [rbp-61h]
  LARGE_INTEGER PerformanceCounter; // [rsp+60h] [rbp-59h] BYREF
  int i; // [rsp+68h] [rbp-51h]
  LARGE_INTEGER v25; // [rsp+70h] [rbp-49h] BYREF
  HANDLE ParentProcess; // [rsp+78h] [rbp-41h]
  LARGE_INTEGER v27; // [rsp+80h] [rbp-39h] BYREF
  int v28; // [rsp+88h] [rbp-31h]
  ULONG v29; // [rsp+8Ch] [rbp-2Dh]
  ULONG_PTR RegionSize; // [rsp+90h] [rbp-29h] BYREF
  HANDLE ProcessHandlea; // [rsp+98h] [rbp-21h] BYREF
  __int64 v32; // [rsp+A0h] [rbp-19h] BYREF
  __int128 v33; // [rsp+A8h] [rbp-11h] BYREF
  __int128 ThreadInformation; // [rsp+B8h] [rbp-1h] BYREF

  v29 = ThreadContextFlags;
  ParentProcess = ProcessHandle;
  SnapshotHandlea = 0LL;
  RegionSize = 0LL;
  PerformanceCounter.QuadPart = 0LL;
  *(_QWORD *)&v33 = 0LL;
  ProcessHandlea = 0LL;
  if ( (CaptureFlags & 0x3FF8000) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v6 = CaptureFlags & 0x1C000000;
  if ( (CaptureFlags & 0x1C000000) == 0x4000000 )
  {
    return STATUS_INVALID_PARAMETER_MIX;
  }
  v25.QuadPart = 0LL;
  v27.QuadPart = 0LL;
  QpcFrequency = 0LL;
  *(_QWORD *)&ThreadInformation = 0LL;
  v8.QuadPart = 0LL;
  v32 = 0LL;
  v9.QuadPart = 0LL;
  v10 = CaptureFlags & 0x40000000;
  if ( (CaptureFlags & 0x40000000) != 0 )
  {
    QpcFrequency = SharedUserData.QpcFrequency;
    PsspSampleCounters(&v27, &v32);
    v9 = v27;
  }
  v11 = *SnapshotHandle;
  SnapshotHandlea = v11;
  i = 0;
  if ( !v11 )
  {
    RegionSize = 1144LL;
    result = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &SnapshotHandlea, 0LL, &RegionSize, 0x1000u, 4u);
    if ( result < 0 )
    {
      return result;
    }
    v11 = SnapshotHandlea;
    *SnapshotHandle = SnapshotHandlea;
    i = 1;
  }
  memset_thunk_772440563353939046(v11, 0, 0x478uLL);
  v12 = i;
  v13 = ParentProcess;
  *(_DWORD *)SnapshotHandlea = 1146311504;
  *((_DWORD *)SnapshotHandlea + 1) = v12;
  *((_DWORD *)SnapshotHandlea + 2) = CaptureFlags;
  v22 = PsspCaptureProcessInformation(SnapshotHandlea, v13, CaptureFlags);
  if ( v22 < 0 )
  {
    goto LABEL_17;
  }
  if ( (CaptureFlags & 2) != 0 )
  {
    if ( v10 )
    {
      PsspSampleCounters(&v25, &ThreadInformation);
      v8 = v25;
    }
    v27.QuadPart = 2147352576LL;
    v22 = PsspCaptureAuxiliaryPages((__int64)SnapshotHandlea, ParentProcess, CaptureFlags, (PVOID *)&v27);
    if ( v22 < 0 )
    {
      goto LABEL_17;
    }
    if ( v10 )
    {
      PsspSampleCounters(&PerformanceCounter, &v33);
      *((_QWORD *)SnapshotHandlea + 135) = v33 - ThreadInformation;
      *((_QWORD *)SnapshotHandlea + 136) = 1000000 * (PerformanceCounter.QuadPart - v8.QuadPart) / QpcFrequency;
    }
  }
  if ( (CaptureFlags & 0x800) == 0 )
  {
    goto LABEL_9;
  }
  if ( v10 )
  {
    PsspSampleCounters(&v25, &ThreadInformation);
    v8 = v25;
  }
  v22 = PsspCaptureVaSpaceInformation((__int64)SnapshotHandlea, ParentProcess, CaptureFlags);
  if ( v22 < 0 )
  {
LABEL_17:
    PssNtFreeSnapshot(SnapshotHandlea);
    *SnapshotHandle = 0LL;
    return v22;
  }
  if ( v10 )
  {
    v33 = 0LL;
    RtlQueryPerformanceCounter(&PerformanceCounter);
    if ( ZwQueryInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadCycleTime, &v33, 0x10u, 0LL) < 0 )
    {
      *(_QWORD *)&v33 = 0LL;
      v18 = 0LL;
    }
    else
    {
      v18 = v33;
    }
    *((_QWORD *)SnapshotHandlea + 133) = v18 - ThreadInformation;
    *((_QWORD *)SnapshotHandlea + 134) = 1000000 * (PerformanceCounter.QuadPart - v8.QuadPart) / QpcFrequency;
  }
LABEL_9:
  if ( (CaptureFlags & 1) != 0 )
  {
    if ( v10 )
    {
      PsspSampleCounters(&v25, &ThreadInformation);
      v8 = v25;
    }
    v19 = (CaptureFlags >> 31) & 0x1000;
    for ( i = v19; ; v19 = i )
    {
      v28 = v6 & 0x10000000;
      v27.LowPart = v6 & 0x8000000;
      if ( (v6 & 0x10000000) != 0 )
      {
        v19 |= 0x400u;
      }
      else if ( (v6 & 0x8000000) != 0 )
      {
        v19 |= 1u;
      }
      v22 = ZwCreateProcessEx(&ProcessHandlea, 0x1418u, 0LL, ParentProcess, v19, 0LL, 0LL, 0LL, 0);
      if ( v22 >= 0 )
      {
        break;
      }
      if ( (v6 & 0x4000000) == 0 )
      {
        goto LABEL_17;
      }
      if ( v28 )
      {
        v6 &= ~0x10000000u;
      }
      else
      {
        if ( !v27.LowPart )
        {
          goto LABEL_17;
        }
        v6 &= ~0x8000000u;
      }
    }
    *((_QWORD *)SnapshotHandlea + 110) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    *((_QWORD *)SnapshotHandlea + 109) = ProcessHandlea;
    if ( v10 )
    {
      v33 = 0LL;
      RtlQueryPerformanceCounter(&PerformanceCounter);
      if ( ZwQueryInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadCycleTime, &v33, 0x10u, 0LL) < 0 )
      {
        *(_QWORD *)&v33 = 0LL;
        v20 = 0LL;
      }
      else
      {
        v20 = v33;
      }
      *((_QWORD *)SnapshotHandlea + 131) = v20 - ThreadInformation;
      *((_QWORD *)SnapshotHandlea + 132) = 1000000 * (PerformanceCounter.QuadPart - v8.QuadPart) / QpcFrequency;
    }
  }
  if ( (CaptureFlags & 4) != 0 )
  {
    if ( v10 )
    {
      PsspSampleCounters(&v25, &ThreadInformation);
      v8 = v25;
    }
    v14 = PsspCaptureHandleInformation((__int64)SnapshotHandlea, ParentProcess, CaptureFlags);
    if ( v14 < 0 )
    {
      goto LABEL_14;
    }
    if ( v10 )
    {
      PsspSampleCounters(&PerformanceCounter, &v33);
      *((_QWORD *)SnapshotHandlea + 137) = v33 - ThreadInformation;
      *((_QWORD *)SnapshotHandlea + 138) = 1000000 * (PerformanceCounter.QuadPart - v8.QuadPart) / QpcFrequency;
    }
  }
  if ( (CaptureFlags & 0x80u) != 0 )
  {
    if ( v10 )
    {
      PsspSampleCounters(&v25, &ThreadInformation);
      v8 = v25;
    }
    v14 = PsspCaptureThreadInformation((__int64)SnapshotHandlea, ParentProcess, CaptureFlags, v29);
    if ( v14 < 0 )
    {
LABEL_14:
      PssNtFreeSnapshot(SnapshotHandlea);
      result = v14;
      *SnapshotHandle = 0LL;
      return result;
    }
    if ( !v10 )
    {
      goto LABEL_25;
    }
    PsspSampleCounters(&PerformanceCounter, &v33);
    *((_QWORD *)SnapshotHandlea + 139) = v33 - ThreadInformation;
    *((_QWORD *)SnapshotHandlea + 140) = 1000000 * (PerformanceCounter.QuadPart - v8.QuadPart) / QpcFrequency;
    goto LABEL_22;
  }
  if ( v10 )
  {
LABEL_22:
    ThreadInformation = 0LL;
    RtlQueryPerformanceCounter(&PerformanceCounter);
    v16 = ZwQueryInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadCycleTime, &ThreadInformation, 0x10u, 0LL);
    v17 = 0LL;
    if ( v16 >= 0 )
    {
      v17 = ThreadInformation;
    }
    *((_QWORD *)SnapshotHandlea + 129) = v17 - v32;
    *((_QWORD *)SnapshotHandlea + 130) = 1000000 * (PerformanceCounter.QuadPart - v9.QuadPart) / QpcFrequency;
  }
LABEL_25:
  if ( (CaptureFlags & 0x2000) != 0 )
  {
    PsspCaptureIptTrace((__int64)SnapshotHandlea, (__int64)ParentProcess);
  }
  return 0;
}
