/*
 * XREFs of NtfsAssociatedIrpCompletionRoutine
 * Callers:
 *     <none>
 * Callees:
 *     NtfsGetVcbFromDeviceObject
 *     NtfsIoFailurePostFileObjectError
 */

__int64 __fastcall NtfsAssociatedIrpCompletionRoutine(__int64 a1, __int64 a2, __int64 a3)
{
  _IRP *v3; // rdi
  int v5; // eax
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  __int64 v9; // r14
  __int64 v10; // rdx
  __int64 v11; // r9
  _WORD *VcbFromDeviceObject; // rax
  __int64 v13; // r8
  unsigned int v14; // r9d

  v3 = *(_IRP **)(a2 + 24);
  v5 = *(_DWORD *)(a2 + 48);
  CurrentStackLocation = v3->Tail.Overlay.CurrentStackLocation;
  if ( v5 < 0 || (unsigned int)(v5 - 1073741834) <= 1 )
  {
    v3->IoStatus.Information = *(_QWORD *)(a2 + 56);
    if ( *(_BYTE *)(a2 + 67) <= *(_BYTE *)(a2 + 66) )
    {
      v9 = *(_QWORD *)(a2 + 184);
      if ( !FsRtlIsTotalDeviceFailure(*(_DWORD *)(a2 + 48)) && (*(_BYTE *)v9 == 3 || *(_BYTE *)v9 == 4) )
      {
        v11 = *(unsigned int *)(a2 + 48);
        if ( (_DWORD)v11 != -2147483626 )
        {
          VcbFromDeviceObject = NtfsGetVcbFromDeviceObject(
                                  (__int64)CurrentStackLocation->DeviceObject,
                                  v10,
                                  *(unsigned int *)(v9 + 8),
                                  v11);
          NtfsIoFailurePostFileObjectError((__int64)VcbFromDeviceObject, v3, a3, *(LARGE_INTEGER *)(v9 + 24), v13, v14);
        }
      }
    }
  }
  IoSetMasterIrpStatus(v3, *(_DWORD *)(a2 + 48));
  return 0LL;
}
