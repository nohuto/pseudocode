/*
 * XREFs of PsspCaptureHandleTrace
 * Callers:
 *     PsspCaptureProcessInformation
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtCreateSection
 *     NtQueryInformationProcess
 *     NtUnmapViewOfSection
 *     ZwMapViewOfSection
 */

int __fastcall PsspCaptureHandleTrace(__int64 a1, void *a2)
{
  int result; // eax
  unsigned __int64 v5; // rcx
  NTSTATUS v6; // edi
  ULONG ReturnLength; // [rsp+50h] [rbp-B0h] BYREF
  PVOID BaseAddress; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE SectionHandle; // [rsp+60h] [rbp-A0h] BYREF
  LARGE_INTEGER MaximumSize; // [rsp+68h] [rbp-98h] BYREF
  ULONG_PTR ViewSize[2]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE ProcessInformation[8]; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v13; // [rsp+88h] [rbp-78h]

  ReturnLength = 0;
  SectionHandle = 0LL;
  MaximumSize.QuadPart = 0LL;
  ViewSize[0] = 0LL;
  BaseAddress = 0LL;
  memset_thunk_772440563353939046(ProcessInformation, 0, 0xB0uLL);
  result = NtQueryInformationProcess(a2, ProcessHandleTracing, ProcessInformation, 0xB0u, &ReturnLength);
  if ( (int)(result + 0x80000000) < 0 || result == -1073741820 )
  {
    v5 = 160LL * v13;
    if ( v5 > 0xFFFFFFFF || (int)v5 + 176 < (unsigned int)v5 )
    {
      return -1073741675;
    }
    else
    {
      MaximumSize.QuadPart = (unsigned int)(v5 + 176);
      result = NtCreateSection(&SectionHandle, 0xF0007u, &stru_18017D1C0, &MaximumSize, 4u, 0x8000000u, 0LL);
      if ( result >= 0 )
      {
        BaseAddress = 0LL;
        ViewSize[0] = 0LL;
        v6 = ZwMapViewOfSection(
               SectionHandle,
               (HANDLE)0xFFFFFFFFFFFFFFFFLL,
               &BaseAddress,
               0LL,
               0LL,
               0LL,
               ViewSize,
               ViewShare,
               0,
               4u);
        if ( v6 >= 0 )
        {
          memset_thunk_772440563353939046(BaseAddress, 0, 0xB0uLL);
          if ( NtQueryInformationProcess(a2, ProcessHandleTracing, BaseAddress, MaximumSize.LowPart, &ReturnLength) >= 0 )
          {
            NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
            *(_DWORD *)(a1 + 936) = ReturnLength;
            *(_QWORD *)(a1 + 944) = SectionHandle;
            *(_QWORD *)(a1 + 952) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            return 0;
          }
          else
          {
            NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
            return NtClose(SectionHandle);
          }
        }
        else
        {
          NtClose(SectionHandle);
          return v6;
        }
      }
    }
  }
  return result;
}
