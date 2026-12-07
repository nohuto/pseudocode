/*
 * XREFs of NtSecureConnectPort
 * Callers:
 *     DifNtSecureConnectPortWrapper
 *     NtConnectPort
 * Callees:
 *     __security_check_cookie
 *     AlpcpCreateClientPort
 *     AlpcpDereferenceBlobEx
 *     AlpcpDispatchConnectionRequest
 *     AlpcpFormatConnectionRequest
 *     AlpcpLogConnectFail
 *     AlpcpLogConnectRequest
 *     AlpcpLogConnectSuccess
 *     AlpcpReceiveLegacyConnectionReply
 *     AlpcpUnlockMessage
 *     KeLeaveCriticalRegion
 *     memset_0
 *     NtClose
 *     ObfDereferenceObject
 *     ProbeForWrite
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 *     SeCaptureSid
 *     SeReleaseSid
 */

NTSTATUS NtSecureConnectPort(
        PHANDLE PortHandle,
        PCUNICODE_STRING PortName,
        PSECURITY_QUALITY_OF_SERVICE SecurityQos,
        PPORT_VIEW ClientView,
        PSID RequiredServerSid,
        PREMOTE_PORT_VIEW ServerView,
        PULONG MaxMessageLength,
        PVOID ConnectionInformation,
        PULONG ConnectionInformationLength)
{
  struct _KTHREAD *CurrentThread; // rax
  char PreviousMode; // r14
  __int64 ULong64FromUser; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // eax
  NTSTATUS v17; // edi
  ULONG v18; // r12d
  void *v19; // r13
  _DWORD *v20; // r12
  __int64 v21; // rdx
  __int64 v22; // r8
  struct _KLOCK_ENTRIES *v23; // r9
  __int64 v24; // r13
  signed int v25; // eax
  volatile void *v26; // r13
  unsigned int v27; // eax
  int v28; // eax
  int v30; // [rsp+20h] [rbp-1C8h]
  unsigned __int64 v31; // [rsp+48h] [rbp-1A0h]
  unsigned int ULongFromUser; // [rsp+64h] [rbp-184h] BYREF
  int v33; // [rsp+68h] [rbp-180h]
  __int64 v34; // [rsp+70h] [rbp-178h] BYREF
  volatile void *Address; // [rsp+80h] [rbp-168h]
  _QWORD *v36; // [rsp+88h] [rbp-160h]
  PVOID Object; // [rsp+90h] [rbp-158h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+98h] [rbp-150h] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp-148h] BYREF
  __int64 v40; // [rsp+A8h] [rbp-140h]
  volatile void *v41; // [rsp+B0h] [rbp-138h]
  ULONG_PTR v42; // [rsp+B8h] [rbp-130h] BYREF
  unsigned int *v43; // [rsp+C0h] [rbp-128h]
  __int128 v44; // [rsp+C8h] [rbp-120h] BYREF
  __int64 v45; // [rsp+D8h] [rbp-110h]
  __int128 Source; // [rsp+E0h] [rbp-108h] BYREF
  __int128 v47; // [rsp+F0h] [rbp-F8h]
  __int128 v48; // [rsp+100h] [rbp-E8h]
  volatile void *Destination; // [rsp+110h] [rbp-D8h]
  PULONG v50; // [rsp+118h] [rbp-D0h]
  _OWORD v51[2]; // [rsp+120h] [rbp-C8h] BYREF
  __int64 v52; // [rsp+140h] [rbp-A8h]
  __int64 v53[6]; // [rsp+150h] [rbp-98h] BYREF
  int v54; // [rsp+180h] [rbp-68h]
  __int64 v55; // [rsp+190h] [rbp-58h] BYREF
  int v56; // [rsp+198h] [rbp-50h]

  v40 = (__int64)PortName;
  v36 = PortHandle;
  v41 = RequiredServerSid;
  Destination = ServerView;
  v43 = MaxMessageLength;
  Address = ConnectionInformation;
  v50 = ConnectionInformationLength;
  Object = 0LL;
  memset_0(v53, 0, 0x40uLL);
  Handle = 0LL;
  v42 = 0LL;
  memset(v51, 0, sizeof(v51));
  v52 = 0LL;
  ULongFromUser = 0;
  Source = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v55 = 0LL;
  v56 = 0;
  BugCheckParameter2 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v44 = 0LL;
  v45 = 0LL;
  Source = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( !PreviousMode )
  {
    if ( ConnectionInformationLength )
    {
      v18 = *ConnectionInformationLength;
      ULongFromUser = *ConnectionInformationLength;
    }
    else
    {
      LOWORD(v18) = ULongFromUser;
    }
    if ( ClientView )
    {
      Source = *(_OWORD *)&ClientView->Length;
      v47 = *(_OWORD *)&ClientView->SectionOffset;
      v48 = *(_OWORD *)&ClientView->ViewBase;
    }
    if ( SecurityQos )
    {
      v55 = *(_QWORD *)&SecurityQos->Length;
      v56 = *(_DWORD *)&SecurityQos->ContextTrackingMode;
    }
    v34 = (__int64)RequiredServerSid;
    goto LABEL_20;
  }
  ULong64FromUser = RtlReadULong64FromUser((__int64)v36);
  RtlWriteULong64ToUser(v36, ULong64FromUser);
  if ( ConnectionInformationLength )
  {
    ULongFromUser = RtlReadULongFromUser(ConnectionInformationLength);
    ProbeForWrite(Address, ULongFromUser, 1u);
  }
  if ( ClientView )
  {
    RtlCopyFromUser(&Source, ClientView, 0x30uLL);
    if ( (_DWORD)Source != 48 )
    {
      v17 = STATUS_INVALID_PARAMETER;
      v33 = -1073741811;
      goto LABEL_53;
    }
    ProbeForWrite(ClientView, 0x30uLL, 4u);
  }
  if ( ServerView )
  {
    if ( (unsigned int)RtlReadULongFromUser(&ServerView->Length) != 24 )
    {
      v17 = STATUS_INVALID_PARAMETER;
      v33 = -1073741811;
      goto LABEL_53;
    }
    ProbeForWrite(ServerView, 0x18uLL, 4u);
  }
  if ( v43 )
  {
    v16 = RtlReadULongFromUser(v43);
    RtlWriteULongToUser(v43, v16);
  }
  if ( SecurityQos )
  {
    RtlCopyFromUser(&v55, SecurityQos, 0xCuLL);
  }
  v34 = (__int64)v41;
  if ( !v41 || (v17 = SeCaptureSid(v41, PreviousMode, v14, v15, v30, 1, (PSID *)&v34), v33 = v17, v17 >= 0) )
  {
    LOWORD(v18) = ULongFromUser;
LABEL_20:
    v31 = (unsigned __int64)&v55 & -(__int64)(SecurityQos != 0LL);
    v19 = (void *)v34;
    v17 = AlpcpCreateClientPort((__int64 *)&Handle, &Object, 0, v40, 0LL, 0LL, 0LL, 0LL, (void *)v34, v31, 1);
    if ( v19 != v41 )
    {
      SeReleaseSid(v19, PreviousMode, 1);
    }
    if ( v17 >= 0 )
    {
      LOWORD(v51[0]) = v18;
      v40 = (unsigned __int64)&Source & -(__int64)(ClientView != 0LL);
      v20 = Object;
      v17 = AlpcpFormatConnectionRequest(
              &v42,
              0,
              (__int64)Object,
              (__int64)Address,
              (unsigned __int16 *)v51,
              0LL,
              v40,
              &BugCheckParameter2,
              1,
              PreviousMode);
      if ( v17 >= 0 )
      {
        v24 = v42;
        LODWORD(v34) = *(_DWORD *)(v42 + 264);
        if ( AlpcpLogEnabled )
        {
          AlpcpLogConnectRequest(v42);
        }
        v53[0] = (__int64)v20;
        v53[1] = v24;
        v54 = 0x20000;
        v25 = AlpcpDispatchConnectionRequest((__int64)v53, v21, v22, v23);
        v17 = v25;
        if ( v25 < 0 )
        {
          if ( AlpcpLogEnabled )
          {
            AlpcpLogConnectFail(v34, v25);
          }
          AlpcpUnlockMessage(v24);
        }
        else
        {
          v26 = Destination;
          v27 = AlpcpReceiveLegacyConnectionReply(
                  v53,
                  (char *)Address,
                  &ULongFromUser,
                  BugCheckParameter2,
                  v40,
                  (unsigned __int64)&v44 & -(__int64)(Destination != 0LL));
          v17 = v27;
          if ( v27 )
          {
            if ( AlpcpLogEnabled )
            {
              AlpcpLogConnectFail(v34, v27);
            }
          }
          else
          {
            if ( AlpcpLogEnabled )
            {
              AlpcpLogConnectSuccess(v34);
            }
            if ( PreviousMode )
            {
              RtlWriteULong64ToUser(v36, (__int64)Handle);
            }
            else
            {
              *v36 = Handle;
            }
            if ( ClientView )
            {
              if ( PreviousMode )
              {
                RtlCopyToUser(ClientView, &Source, 0x30uLL);
              }
              else
              {
                RtlCopyVolatileMemory(ClientView, &Source, 0x30uLL);
              }
            }
            if ( v26 )
            {
              if ( PreviousMode )
              {
                RtlCopyToUser(v26, &v44, 0x18uLL);
              }
              else
              {
                RtlCopyVolatileMemory(v26, &v44, 0x18uLL);
              }
            }
            if ( v50 )
            {
              if ( PreviousMode )
              {
                RtlWriteULongToUser(v50, ULongFromUser);
              }
              else
              {
                *v50 = ULongFromUser;
              }
            }
            if ( v43 )
            {
              v28 = v20[68];
              if ( PreviousMode )
              {
                RtlWriteULongToUser(v43, v28);
              }
              else
              {
                *v43 = v28;
              }
            }
          }
        }
      }
      ObfDereferenceObject(v20);
      if ( BugCheckParameter2 )
      {
        AlpcpDereferenceBlobEx(BugCheckParameter2, 1);
      }
      if ( v17 )
      {
        NtClose(Handle);
      }
    }
  }
LABEL_53:
  KeLeaveCriticalRegion();
  return v17;
}
