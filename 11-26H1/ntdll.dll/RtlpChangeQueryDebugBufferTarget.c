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

NTSTATUS __fastcall RtlpChangeQueryDebugBufferTarget(__int64 a1, void *a2, int a3, HANDLE *a4)
{
  void *v4; // rax
  __int64 v5; // rdi
  __int64 v10; // rcx
  HANDLE v11; // rdx
  PVOID *v12; // rsi
  NTSTATUS result; // eax
  NTSTATUS v14; // eax
  NTSTATUS v15; // esi
  NTSTATUS v16; // r14d
  HANDLE v17; // rdx
  HANDLE ProcessHandle; // [rsp+50h] [rbp-59h] BYREF
  ULONG_PTR ViewSize; // [rsp+58h] [rbp-51h] BYREF
  LARGE_INTEGER SectionOffset; // [rsp+60h] [rbp-49h] BYREF
  _CLIENT_ID ClientId; // [rsp+68h] [rbp-41h] BYREF
  _CLIENT_ID v22; // [rsp+78h] [rbp-31h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-21h] BYREF
  HANDLE Handle; // [rsp+110h] [rbp+67h] BYREF

  v4 = *(void **)(a1 + 48);
  v5 = *(_QWORD *)(a1 + 88);
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ProcessHandle = 0LL;
  Handle = 0LL;
  SectionOffset.QuadPart = 0LL;
  ViewSize = 0LL;
  memset(&ObjectAttributes.RootDirectory, 0, 40);
  ClientId = 0LL;
  v22 = 0LL;
  if ( v4 )
  {
    ClientId.UniqueProcess = v4;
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
  v12 = (PVOID *)(a1 + 16);
  if ( v10 == -1 )
  {
    *v12 = (PVOID)(*(_QWORD *)(a1 + 8) + *(_QWORD *)(a1 + 88));
  }
  else
  {
    if ( *v12 )
    {
      NtUnmapViewOfSection((HANDLE)v10, *v12);
      v10 = (__int64)ProcessHandle;
      *v12 = 0LL;
    }
    NtClose((HANDLE)v10);
    v11 = Handle;
  }
  ViewSize = *(_QWORD *)(a1 + 88);
  SectionOffset.QuadPart = ViewSize;
  if ( v11 )
  {
    v16 = ZwMapViewOfSection(
            *(HANDLE *)a1,
            v11,
            (PVOID *)(a1 + 16),
            0LL,
            0LL,
            &SectionOffset,
            &ViewSize,
            ViewUnmap,
            0,
            4u);
    if ( v16 == STATUS_CONFLICTING_ADDRESSES )
    {
      v17 = Handle;
      *v12 = 0LL;
      v16 = ZwMapViewOfSection(
              *(HANDLE *)a1,
              v17,
              (PVOID *)(a1 + 16),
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
  *(_QWORD *)(a1 + 48) = a2;
  *(_QWORD *)(a1 + 24) = a1 - (_QWORD)*v12;
  if ( a3 == 1 )
  {
    *(_DWORD *)(v5 + a1) = 0;
    *(_DWORD *)(v5 + a1 + 4) = *(_DWORD *)v12;
    *(_DWORD *)(v5 + a1 + 8) = *(_DWORD *)v12;
    *(_DWORD *)(v5 + a1 + 12) = *(_DWORD *)(a1 + 24);
    *(_DWORD *)(v5 + a1 + 16) = *(_DWORD *)(a1 + 32);
    *(_DWORD *)(v5 + a1 + 20) = *(_DWORD *)(a1 + 40);
    *(_DWORD *)(v5 + a1 + 24) = *(_DWORD *)(a1 + 48);
    *(_DWORD *)(v5 + a1 + 28) = *(_DWORD *)(a1 + 56);
    *(_DWORD *)(v5 + a1 + 32) = *(_DWORD *)(a1 + 64);
    *(_DWORD *)(v5 + a1 + 36) = *(_DWORD *)(a1 + 72);
    *(_DWORD *)(v5 + a1 + 40) = *(_DWORD *)(a1 + 80);
    *(_DWORD *)(v5 + a1 + 44) = *(_DWORD *)(a1 + 88);
    *(_DWORD *)(v5 + a1 + 80) = *(_DWORD *)(a1 + 160);
  }
  else
  {
    *(_OWORD *)(v5 + a1) = *(_OWORD *)a1;
    *(_OWORD *)(v5 + a1 + 16) = *(_OWORD *)(a1 + 16);
    *(_OWORD *)(v5 + a1 + 32) = *(_OWORD *)(a1 + 32);
    *(_OWORD *)(v5 + a1 + 48) = *(_OWORD *)(a1 + 48);
    *(_OWORD *)(v5 + a1 + 64) = *(_OWORD *)(a1 + 64);
    *(_OWORD *)(v5 + a1 + 80) = *(_OWORD *)(a1 + 80);
    *(_OWORD *)(v5 + a1 + 96) = *(_OWORD *)(a1 + 96);
    *(_OWORD *)(v5 + a1 + 112) = *(_OWORD *)(a1 + 112);
    *(_OWORD *)(v5 + a1 + 128) = *(_OWORD *)(a1 + 128);
    *(_OWORD *)(v5 + a1 + 144) = *(_OWORD *)(a1 + 144);
    *(_OWORD *)(v5 + a1 + 160) = *(_OWORD *)(a1 + 160);
    *(_OWORD *)(v5 + a1 + 176) = *(_OWORD *)(a1 + 176);
    *(_OWORD *)(v5 + a1 + 192) = *(_OWORD *)(a1 + 192);
    *(_QWORD *)(v5 + a1 + 8) = *(_QWORD *)(v5 + a1 + 16);
    *(_QWORD *)(v5 + a1) = 0LL;
  }
  return 0;
}
