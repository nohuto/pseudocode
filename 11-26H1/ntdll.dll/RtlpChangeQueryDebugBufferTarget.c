/*
 * XREFs of RtlpChangeQueryDebugBufferTarget
 * Callers:
 *     RtlDestroyQueryDebugBuffer
 *     RtlQueryProcessDebugInformation
 *     RtlSetProcessDebugInformation
 * Callees:
 *     NtClose
 *     NtOpenProcess
 *     NtUnmapViewOfSection
 *     ZwMapViewOfSection
 */

NTSTATUS __fastcall RtlpChangeQueryDebugBufferTarget(PRTL_DEBUG_INFORMATION a1, void *a2, int a3, HANDLE *a4)
{
  HANDLE TargetProcessId; // rax
  SIZE_T v5; // rdi
  __int64 v10; // rcx
  HANDLE v11; // rdx
  PVOID *p_ViewBaseTarget; // rsi
  NTSTATUS result; // eax
  NTSTATUS v14; // eax
  NTSTATUS v15; // esi
  int v16; // r14d
  HANDLE v17; // rdx
  HANDLE ProcessHandle; // [rsp+50h] [rbp-59h] BYREF
  ULONG_PTR ViewSize; // [rsp+58h] [rbp-51h] BYREF
  LARGE_INTEGER SectionOffset; // [rsp+60h] [rbp-49h] BYREF
  _CLIENT_ID ClientId; // [rsp+68h] [rbp-41h] BYREF
  _CLIENT_ID v22; // [rsp+78h] [rbp-31h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-21h] BYREF
  HANDLE Handle; // [rsp+110h] [rbp+67h] BYREF

  TargetProcessId = a1->TargetProcessId;
  v5 = a1->ViewSize;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ProcessHandle = 0LL;
  Handle = 0LL;
  SectionOffset.QuadPart = 0LL;
  ViewSize = 0LL;
  memset(&ObjectAttributes.RootDirectory, 0, 40);
  ClientId = 0LL;
  v22 = 0LL;
  if ( TargetProcessId )
  {
    ClientId.UniqueProcess = TargetProcessId;
    ClientId.UniqueThread = 0LL;
    result = NtOpenProcess(&ProcessHandle, PROCESS_ALL_ACCESS, &ObjectAttributes, &ClientId);
    if ( result < 0 )
    {
      return result;
    }
    v10 = (__int64)ProcessHandle;
  }
  else
  {
    v10 = -1LL;
    ProcessHandle = (HANDLE)-1LL;
  }
  if ( a2 )
  {
    v22.UniqueProcess = a2;
    v22.UniqueThread = 0LL;
    v14 = NtOpenProcess(&Handle, PROCESS_ALL_ACCESS, &ObjectAttributes, &v22);
    v10 = (__int64)ProcessHandle;
    v15 = v14;
    if ( v14 < 0 )
    {
      if ( ProcessHandle != (HANDLE)-1LL )
      {
        NtClose(ProcessHandle);
      }
      return v15;
    }
    v11 = Handle;
  }
  else
  {
    v11 = 0LL;
    Handle = 0LL;
  }
  p_ViewBaseTarget = &a1->ViewBaseTarget;
  if ( v10 == -1 )
  {
    *p_ViewBaseTarget = (char *)a1->ViewBaseClient + a1->ViewSize;
  }
  else
  {
    if ( *p_ViewBaseTarget )
    {
      NtUnmapViewOfSection((HANDLE)v10, *p_ViewBaseTarget);
      v10 = (__int64)ProcessHandle;
      *p_ViewBaseTarget = 0LL;
    }
    NtClose((HANDLE)v10);
    v11 = Handle;
  }
  ViewSize = a1->ViewSize;
  SectionOffset.QuadPart = ViewSize;
  if ( v11 )
  {
    v16 = ZwMapViewOfSection(
            a1->SectionHandleClient,
            v11,
            &a1->ViewBaseTarget,
            0LL,
            0LL,
            &SectionOffset,
            &ViewSize,
            ViewUnmap,
            0,
            4u);
    if ( v16 == -1073741800 )
    {
      v17 = Handle;
      *p_ViewBaseTarget = 0LL;
      v16 = ZwMapViewOfSection(
              a1->SectionHandleClient,
              v17,
              &a1->ViewBaseTarget,
              0LL,
              0LL,
              &SectionOffset,
              &ViewSize,
              ViewUnmap,
              0,
              4u);
    }
    if ( v16 < 0 )
    {
      NtClose(Handle);
      return v16;
    }
    if ( a4 )
    {
      *a4 = Handle;
    }
    else
    {
      NtClose(Handle);
    }
  }
  a1->TargetProcessId = a2;
  a1->ViewBaseDelta = (char *)a1 - (_BYTE *)*p_ViewBaseTarget;
  if ( a3 == 1 )
  {
    *(_DWORD *)((char *)&a1->SectionHandleClient + v5) = 0;
    *(_DWORD *)((char *)&a1->SectionHandleClient + v5 + 4) = *(_DWORD *)p_ViewBaseTarget;
    *(_DWORD *)((char *)&a1->ViewBaseClient + v5) = *(_DWORD *)p_ViewBaseTarget;
    *(_DWORD *)((char *)&a1->ViewBaseClient + v5 + 4) = a1->ViewBaseDelta;
    *(_DWORD *)((char *)&a1->ViewBaseTarget + v5) = a1->EventPairClient;
    *(_DWORD *)((char *)&a1->ViewBaseTarget + v5 + 4) = a1->EventPairTarget;
    *(_DWORD *)((char *)&a1->ViewBaseDelta + v5) = a1->TargetProcessId;
    *(_DWORD *)((char *)&a1->ViewBaseDelta + v5 + 4) = a1->TargetThreadHandle;
    *(_DWORD *)((char *)&a1->EventPairClient + v5) = a1->Flags;
    *(_DWORD *)((char *)&a1->EventPairClient + v5 + 4) = a1->OffsetFree;
    *(_DWORD *)((char *)&a1->EventPairTarget + v5) = a1->CommitSize;
    *(_DWORD *)((char *)&a1->EventPairTarget + v5 + 4) = a1->ViewSize;
    *(_DWORD *)((char *)&a1->CommitSize + v5) = a1->CriticalSectionHandle;
  }
  else
  {
    *(_OWORD *)((char *)&a1->SectionHandleClient + v5) = *(_OWORD *)&a1->SectionHandleClient;
    *(_OWORD *)((char *)&a1->ViewBaseTarget + v5) = *(_OWORD *)&a1->ViewBaseTarget;
    *(_OWORD *)((char *)&a1->EventPairClient + v5) = *(_OWORD *)&a1->EventPairClient;
    *(_OWORD *)((char *)&a1->TargetProcessId + v5) = *(_OWORD *)&a1->TargetProcessId;
    *(_OWORD *)((char *)&a1->Flags + v5) = *(_OWORD *)&a1->Flags;
    *(_OWORD *)((char *)&a1->CommitSize + v5) = *(_OWORD *)&a1->CommitSize;
    *(_OWORD *)((char *)&a1->Modules + v5) = *(_OWORD *)&a1->Modules;
    *(_OWORD *)((char *)&a1->Heaps + v5) = *(_OWORD *)&a1->Heaps;
    *(_OWORD *)((char *)&a1->SpecificHeap + v5) = *(_OWORD *)&a1->SpecificHeap;
    *(_OWORD *)((char *)&a1->VerifierOptions + v5) = *(_OWORD *)&a1->VerifierOptions;
    *(_OWORD *)((char *)&a1->CriticalSectionHandle + v5) = *(_OWORD *)&a1->CriticalSectionHandle;
    *(_OWORD *)((char *)a1->Reserved + v5) = *(_OWORD *)a1->Reserved;
    *(_OWORD *)((char *)&a1->Reserved[2] + v5) = *(_OWORD *)&a1->Reserved[2];
    *(PVOID *)((char *)&a1->ViewBaseClient + v5) = *(PVOID *)((char *)&a1->ViewBaseTarget + v5);
    *(HANDLE *)((char *)&a1->SectionHandleClient + v5) = 0LL;
  }
  return 0;
}
