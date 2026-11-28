/*
 * XREFs of NtfsSyncPagingFileCompletionRoutine @ 0x140032AC0
 * Callers:
 *     <none>
 * Callees:
 *     FsLibGetOriginatingProcessId @ 0x14001DA60 (FsLibGetOriginatingProcessId.c)
 *     NtfsGetVcbFromDeviceObject @ 0x1400395B0 (NtfsGetVcbFromDeviceObject.c)
 *     NtfsIoFailurePostFileObjectError @ 0x14003AEF8 (NtfsIoFailurePostFileObjectError.c)
 *     NtfsPostHotFix @ 0x1400465BC (NtfsPostHotFix.c)
 */

__int64 __fastcall NtfsSyncPagingFileCompletionRoutine(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  int v7; // eax
  NTSTATUS v8; // ecx
  char v9; // si
  __int64 v10; // rbx
  unsigned int OriginatingProcessId; // eax
  unsigned int v13; // ebp
  int VcbFromDeviceObject; // eax
  __int64 v15; // r8
  int v16; // r9d
  unsigned int v17; // [rsp+68h] [rbp+10h] BYREF
  int v18; // [rsp+70h] [rbp+18h] BYREF
  __int64 v19; // [rsp+78h] [rbp+20h] BYREF

  v4 = *(_DWORD *)(a3 + 24);
  v18 = *(_DWORD *)(a3 + 32);
  v7 = IoSetGenericIrpExtension(a2, &v18, 4LL, 0LL);
  v8 = *(_DWORD *)(a2 + 48);
  v9 = v4 | 4;
  v17 = 0;
  if ( v7 < 0 )
    v9 = v4;
  v10 = *(_QWORD *)(a2 + 184);
  if ( v8 < 0 )
  {
LABEL_7:
    if ( v8 == -1073741670 )
      ++NtfsFailedHandedOffPagingFileOps;
    goto LABEL_9;
  }
  if ( v8 != 1073741834 )
  {
    if ( v8 != 1073741835 )
      goto LABEL_6;
    goto LABEL_7;
  }
LABEL_9:
  if ( !FsRtlIsTotalDeviceFailure(v8) && *(_DWORD *)(a2 + 48) != -2147483626 && (v9 & 2) == 0 )
  {
    if ( (v9 & 4) != 0 && (int)IoGetGenericIrpExtension(a2, &v17, 4LL) >= 0 )
    {
      OriginatingProcessId = v17;
    }
    else
    {
      OriginatingProcessId = (unsigned int)FsLibGetOriginatingProcessId(a2);
      v17 = OriginatingProcessId;
    }
    v19 = *(unsigned int *)(v10 + 16);
    v13 = OriginatingProcessId;
    VcbFromDeviceObject = NtfsGetVcbFromDeviceObject(a1);
    NtfsIoFailurePostFileObjectError(VcbFromDeviceObject, a2, v13, v16, v15, *(_DWORD *)(a2 + 48));
    if ( *(_DWORD *)(a2 + 48) == 1073741834 )
      *(_DWORD *)(a2 + 48) = 0;
    if ( *(_BYTE *)v10 != 3 )
      NtfsPostHotFix(a2, v13, (unsigned int)&v19, *(_QWORD *)(v10 + 24), *(_DWORD *)(v10 + 8));
  }
  if ( (v9 & 1) != 0 )
    *(_OWORD *)(*(_QWORD *)(a2 + 24) + 48LL) = *(_OWORD *)(a2 + 48);
LABEL_6:
  KeSetEvent((PRKEVENT)a3, 1, 0);
  return 3221225494LL;
}
