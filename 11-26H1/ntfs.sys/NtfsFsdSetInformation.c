/*
 * XREFs of NtfsFsdSetInformation
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCheckpointForLogFileFull
 *     NtfsCommonSetInformation
 *     NtfsCommonSetInformationOnNewStack
 *     NtfsExceptionFilter
 *     NtfsGetVcbFromIrp
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIrpContextWithTopLevel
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
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned int v11; // eax
  NTSTATUS v12; // eax
  unsigned __int64 HighLimit; // [rsp+40h] [rbp-88h] BYREF
  _KEVENT Object; // [rsp+48h] [rbp-80h] BYREF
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
        NtfsCheckpointForLogFileFull((__int64)v4);
        if ( (unsigned int)++v5 >= 2 )
        {
          v4[1] |= 0x10u;
        }
      }
      else if ( v3 == -1073741608 )
      {
        v6 = 1;
      }
    }
    else
    {
      IsOperationSynchronous = IoIsOperationSynchronous(a2);
      NtfsInitializeIrpContextInternal(a2, IsOperationSynchronous, 1, (GUID **)&Context);
      v4 = Context;
      NtfsUpdateIrpContextWithTopLevel((__int64)Context, v8);
    }
    if ( v4 )
    {
      NtfsPreRequestProcessingExtend((__int64)v4, v3);
    }
    if ( !v6 )
    {
      CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
      if ( CurrentStackLocation->Parameters.Create.Options == 20 )
      {
        CurrentStackLocation[-1].Parameters.WMI.ProviderId = -1LL;
      }
    }
    *((_QWORD *)v4 + 27) = &Object;
    HighLimit = 0LL;
    LowLimit = 0LL;
    IoGetStackLimits(&LowLimit, &HighLimit);
    if ( (unsigned __int64)&HighLimit - LowLimit <= 0x3000 )
    {
      v11 = NtfsCommonSetInformationOnNewStack((__int64)v4, (__int64)a2);
    }
    else
    {
      v11 = NtfsCommonSetInformation((char *)v4, a2);
    }
    v3 = v11;
    if ( v11 == 871 )
    {
      a2->Tail.Overlay.CurrentStackLocation->Control &= ~1u;
      v12 = FsRtlCancellableWaitForSingleObject(&Object, 0LL, a2);
      if ( v12 == STATUS_THREAD_IS_TERMINATING || v12 == STATUS_CANCELLED )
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
