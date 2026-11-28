/*
 * XREFs of NtfsFsdSetInformation @ 0x140127E90
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1400168C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsPreRequestProcessingExtend @ 0x140019110 (NtfsPreRequestProcessingExtend.c)
 *     NtfsGetVcbFromIrp @ 0x14001E520 (NtfsGetVcbFromIrp.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     NtfsCommonSetInformationOnNewStack @ 0x1400B84D0 (NtfsCommonSetInformationOnNewStack.c)
 *     NtfsCommonSetInformation @ 0x1401281E0 (NtfsCommonSetInformation.c)
 *     NtfsCheckpointForLogFileFull @ 0x14014BBA0 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdSetInformation(__int64 a1, _IRP *a2)
{
  unsigned int v3; // edi
  _DWORD *v4; // rbx
  int v5; // r13d
  char v6; // r15
  __int64 VcbFromIrp; // rax
  ULONG_PTR v8; // r12
  BOOLEAN IsOperationSynchronous; // al
  __int64 v10; // rax
  unsigned int v11; // eax
  NTSTATUS v12; // eax
  unsigned __int64 HighLimit; // [rsp+40h] [rbp-88h] BYREF
  struct _KEVENT Object; // [rsp+48h] [rbp-80h] BYREF
  ULONG_PTR v16; // [rsp+60h] [rbp-68h]
  _OWORD v17[2]; // [rsp+68h] [rbp-60h] BYREF
  __int64 v18; // [rsp+88h] [rbp-40h]
  PVOID Context; // [rsp+E0h] [rbp+18h] BYREF
  unsigned __int64 LowLimit; // [rsp+E8h] [rbp+20h] BYREF

  memset(v17, 0, sizeof(v17));
  v18 = 0LL;
  v3 = 0;
  v4 = 0LL;
  Context = 0LL;
  v5 = 0;
  memset(&Object, 0, sizeof(Object));
  v6 = 0;
  KeInitializeEvent(&Object, NotificationEvent, 0);
  KeEnterCriticalRegion();
  VcbFromIrp = NtfsGetVcbFromIrp((__int64)a2);
  v8 = NtfsInitializeTopLevelIrp((__int64)v17, 0, VcbFromIrp);
  v16 = v8;
  do
  {
    if ( v4 )
    {
      if ( v3 == -1073741432 )
      {
        v6 = 1;
        NtfsCheckpointForLogFileFull(v4);
        if ( (unsigned int)++v5 >= 2 )
          v4[1] |= 0x10u;
      }
      else if ( v3 == -1073741608 )
      {
        v6 = 1;
      }
    }
    else
    {
      IsOperationSynchronous = IoIsOperationSynchronous(a2);
      NtfsInitializeIrpContextInternal(a2, IsOperationSynchronous, 1, (__int64 *)&Context);
      v4 = Context;
      NtfsUpdateIrpContextWithTopLevel((__int64)Context, v8);
    }
    if ( v4 )
      NtfsPreRequestProcessingExtend((__int64)v4, v3);
    if ( !v6 )
    {
      v10 = *((_QWORD *)a2 + 23);
      if ( *(_DWORD *)(v10 + 16) == 20 )
        *(_QWORD *)(v10 - 64) = -1LL;
    }
    *((_QWORD *)v4 + 27) = &Object;
    HighLimit = 0LL;
    LowLimit = 0LL;
    IoGetStackLimits(&LowLimit, &HighLimit);
    if ( (unsigned __int64)&HighLimit - LowLimit <= 0x3000 )
      v11 = NtfsCommonSetInformationOnNewStack((__int64)v4, (__int64)a2);
    else
      v11 = NtfsCommonSetInformation(v4);
    v3 = v11;
    if ( v11 == 871 )
    {
      *(_BYTE *)(*((_QWORD *)a2 + 23) + 3LL) &= ~1u;
      v12 = FsRtlCancellableWaitForSingleObject(&Object, 0LL, a2);
      if ( v12 == -1073741749 || v12 == -1073741536 )
      {
        IoCancelIrp(a2);
        KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
      }
      KeClearEvent(&Object);
    }
  }
  while ( v3 == -1073741608 || v3 == -1073741432 || v3 == 871 );
  KeLeaveCriticalRegion();
  return v3;
}
