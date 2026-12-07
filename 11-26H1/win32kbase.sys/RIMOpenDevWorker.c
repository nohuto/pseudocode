/*
 * XREFs of RIMOpenDevWorker
 * Callers:
 *     RIMOpenDev
 * Callees:
 *     RimDeviceTypeToRimInputType
 *     rimSleep
 *     WPP_RECORDER_AND_TRACE_SF_qdDSd
 */

__int64 __fastcall RIMOpenDevWorker(
        __int64 a1,
        OBJECT_ATTRIBUTES *a2,
        ACCESS_MASK a3,
        ULONG a4,
        __int64 a5,
        unsigned int a6,
        HANDLE *FileHandle,
        _IO_STATUS_BLOCK *IoStatusBlock)
{
  ULONG ShareAccess; // eax
  ACCESS_MASK v9; // r10d
  unsigned __int32 v11; // ebp
  unsigned int v12; // r13d
  char v13; // r14
  NTSTATUS File; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  char v18; // r12
  ULONG_PTR v19; // r13
  __int64 v20; // rcx
  char v21; // r12
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 UserSessionState; // rax
  PLARGE_INTEGER AllocationSize; // [rsp+20h] [rbp-88h]
  __int64 FileAttributes; // [rsp+28h] [rbp-80h]
  __int64 CreateDisposition; // [rsp+38h] [rbp-70h]
  OBJECT_ATTRIBUTES *v33; // [rsp+B8h] [rbp+10h]
  char v36; // [rsp+D0h] [rbp+28h]

  v33 = a2;
  ShareAccess = a4;
  v9 = a3;
  v11 = 0;
  v12 = 0;
  v13 = 1;
  while ( v12 < a6 )
  {
    File = ZwCreateFile(FileHandle, v9, a2, IoStatusBlock, 0LL, 0, ShareAccess, FILE_OPEN_IF, 0, 0LL, 0);
    v11 = File;
    if ( File != STATUS_SHARING_VIOLATION && File != STATUS_ACCESS_DENIED )
    {
      break;
    }
    v20 = *(unsigned int *)(a1 + 184);
    if ( (v20 & 0x80u) == 0LL && !*(_DWORD *)(W32GetUserSessionState(v20, v15, v16) + 316) )
    {
      if ( v11 == -1073741757 || v11 == -1073741790 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v13 = 0;
        }
        v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v19 = a1 + 192;
          RimDeviceTypeToRimInputType(a1, *(_DWORD *)(a1 + 48));
          UserSessionState = W32GetUserSessionState(v27, v26, v28);
          WPP_RECORDER_AND_TRACE_SF_qdDSd(
            WPP_GLOBAL_Control->Logger,
            v13,
            v18,
            *(void **)(UserSessionState + 20504),
            (__int64)AllocationSize,
            FileAttributes,
            0x13u,
            CreateDisposition);
        }
        else
        {
          v19 = a1 + 192;
        }
        if ( (*(_DWORD *)(a1 + 184) & 0x80u) != 0 )
        {
          KeBugCheckEx(0x164u, 5uLL, v19, 0LL, 0LL);
        }
      }
      return v11;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v21 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v21 = 0;
    }
    v36 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      RimDeviceTypeToRimInputType(a1, *(_DWORD *)(a1 + 48));
      v25 = W32GetUserSessionState(v23, v22, v24);
      WPP_RECORDER_AND_TRACE_SF_qdDSd(
        WPP_GLOBAL_Control->Logger,
        v21,
        v36,
        *(void **)(v25 + 20504),
        (__int64)AllocationSize,
        FileAttributes,
        0x12u,
        CreateDisposition);
    }
    rimSleep();
    ShareAccess = a4;
    ++v12;
    v9 = a3;
    a2 = v33;
  }
  return v11;
}
