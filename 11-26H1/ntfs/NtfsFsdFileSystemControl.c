/*
 * XREFs of NtfsFsdFileSystemControl @ 0x1401D9FC0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsPostRequest @ 0x1400047D0 (NtfsPostRequest.c)
 *     NtfsVerifyVolumeRequest @ 0x14000B308 (NtfsVerifyVolumeRequest.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1400168C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsPreRequestProcessingExtend @ 0x140019110 (NtfsPreRequestProcessingExtend.c)
 *     NtfsGetVcbFromIrp @ 0x14001E520 (NtfsGetVcbFromIrp.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     NtfsCheckpointForLogFileFull @ 0x14014BBA0 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonFileSystemControl @ 0x1401DA1F0 (NtfsCommonFileSystemControl.c)
 */

__int64 __fastcall NtfsFsdFileSystemControl(__int64 a1, _IRP *a2)
{
  _QWORD *v3; // r14
  __int64 VcbFromIrp; // rax
  _DWORD *v5; // rdi
  __int64 v6; // rcx
  char v7; // al
  int v8; // eax
  unsigned int v9; // eax
  __int64 v10; // rax
  unsigned int v11; // esi
  ULONG_PTR v13; // [rsp+30h] [rbp-58h]
  _OWORD v14[2]; // [rsp+38h] [rbp-50h] BYREF
  __int64 v15; // [rsp+58h] [rbp-30h]
  BOOLEAN IsOperationSynchronous; // [rsp+A0h] [rbp+18h]
  PVOID StartContext; // [rsp+A8h] [rbp+20h] BYREF

  memset(v14, 0, sizeof(v14));
  v15 = 0LL;
  StartContext = 0LL;
  v3 = (_QWORD *)((char *)a2 + 184);
  if ( *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL) )
    IsOperationSynchronous = IoIsOperationSynchronous(a2);
  else
    IsOperationSynchronous = 1;
  KeEnterCriticalRegion();
  VcbFromIrp = NtfsGetVcbFromIrp((__int64)a2);
  v13 = NtfsInitializeTopLevelIrp((__int64)v14, 0, VcbFromIrp);
  NtfsInitializeIrpContextInternal(a2, IsOperationSynchronous, 1, (__int64 *)&StartContext);
  v5 = StartContext;
  NtfsUpdateIrpContextWithTopLevel((__int64)StartContext, v13);
  if ( v5 )
    NtfsPreRequestProcessingExtend((__int64)v5, 0);
  v6 = *v3;
  v7 = *(_BYTE *)(*v3 + 1LL);
  if ( v7 == 1 )
  {
    v9 = NtfsPostRequest(v5, (__int64)a2, 1, 0);
  }
  else if ( v7 == 2 )
  {
    v9 = NtfsVerifyVolumeRequest(v5, (__int64)a2);
  }
  else
  {
    v8 = *(_DWORD *)(v6 + 24);
    if ( v8 == 639040 || v8 == 639808 || v8 == 640032 )
    {
      *(_DWORD *)(v6 - 64) = -1;
      *(_DWORD *)(v6 - 56) = -1;
      *(_DWORD *)(v6 - 48) = 0;
    }
    if ( v8 == 590047 )
    {
      v10 = *v3;
      *(_DWORD *)(v10 - 64) = -1;
      *(_DWORD *)(v10 - 56) = -1;
      *(_DWORD *)(v10 - 48) = -1;
    }
    v9 = NtfsCommonFileSystemControl((_DWORD)v5);
  }
  v11 = v9;
  KeLeaveCriticalRegion();
  return v11;
}
