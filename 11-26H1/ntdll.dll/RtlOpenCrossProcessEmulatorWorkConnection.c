/*
 * XREFs of RtlOpenCrossProcessEmulatorWorkConnection
 * Callers:
 *     <none>
 * Callees:
 *     NtClose
 *     NtQueryInformationProcess
 *     NtUnmapViewOfSection
 *     RtlIsCurrentProcess
 *     ZwDuplicateObject
 *     ZwMapViewOfSection
 *     ZwReadVirtualMemory
 */

char __fastcall RtlOpenCrossProcessEmulatorWorkConnection(HANDLE ProcessHandle, HANDLE *a2, PVOID *a3)
{
  NTSTATUS v6; // eax
  ULONG_PTR ViewSize; // [rsp+50h] [rbp-48h] BYREF
  __int128 Buffer; // [rsp+58h] [rbp-40h] BYREF
  HANDLE SourceHandle[2]; // [rsp+68h] [rbp-30h]
  __int64 v11; // [rsp+78h] [rbp-20h]
  HANDLE TargetHandle; // [rsp+A8h] [rbp+10h] BYREF
  PVOID BaseAddress; // [rsp+B0h] [rbp+18h] BYREF
  __int64 ProcessInformation; // [rsp+B8h] [rbp+20h] BYREF

  *a2 = 0LL;
  Buffer = 0LL;
  *a3 = 0LL;
  *(_OWORD *)SourceHandle = 0LL;
  v11 = 0LL;
  ViewSize = 0LL;
  TargetHandle = 0LL;
  BaseAddress = 0LL;
  LOBYTE(v6) = RtlIsCurrentProcess(ProcessHandle);
  if ( !(_BYTE)v6 )
  {
    ProcessInformation = 0LL;
    v6 = NtQueryInformationProcess(ProcessHandle, ProcessWow64Information, &ProcessInformation, 8u, 0LL);
    if ( v6 >= 0 )
    {
      if ( ProcessInformation )
      {
        v6 = ZwReadVirtualMemory(ProcessHandle, (PVOID)(ProcessInformation + 1168), &Buffer, 0x28uLL, 0LL);
        if ( v6 >= 0 && (BYTE4(Buffer) & 2) != 0 && SourceHandle[0] )
        {
          TargetHandle = 0LL;
          BaseAddress = 0LL;
          ViewSize = 0LL;
          v6 = ZwDuplicateObject(ProcessHandle, SourceHandle[0], (HANDLE)0xFFFFFFFFFFFFFFFFLL, &TargetHandle, 0, 0, 6u);
          if ( v6 < 0
            || (v6 = ZwMapViewOfSection(
                       TargetHandle,
                       (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                       &BaseAddress,
                       0LL,
                       0LL,
                       0LL,
                       &ViewSize,
                       ViewUnmap,
                       0x100000u,
                       4u),
                v6 < 0) )
          {
            if ( BaseAddress )
            {
              LOBYTE(v6) = NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
            }
            if ( TargetHandle )
            {
              LOBYTE(v6) = NtClose(TargetHandle);
            }
          }
          else
          {
            *a2 = TargetHandle;
            LOBYTE(v6) = (_BYTE)BaseAddress;
            *a3 = BaseAddress;
          }
        }
      }
    }
  }
  return v6;
}
