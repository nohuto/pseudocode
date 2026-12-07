/*
 * XREFs of AlpcpConnectPort
 * Callers:
 *     NtAlpcConnectPort
 *     NtAlpcConnectPortEx
 * Callees:
 *     __security_check_cookie
 *     AlpcpCreateClientPort
 *     AlpcpProcessConnectionRequest
 *     ExFreePoolWithTag
 *     KeLeaveCriticalRegion
 *     memset_0
 *     NtClose
 *     ObfDereferenceObject
 *     RtlCopyFromUser
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 *     SeCaptureSecurityDescriptor
 *     SeCaptureSid
 */

__int64 __fastcall AlpcpConnectPort(
        HANDLE *a1,
        __int64 a2,
        volatile void *a3,
        volatile void *a4,
        _OWORD *Source,
        int a6,
        PVOID a7,
        _BYTE *a8,
        char *a9,
        unsigned __int64 *a10,
        unsigned int *a11,
        unsigned int *a12,
        LARGE_INTEGER *a13)
{
  struct _KTHREAD *CurrentThread; // rax
  char PreviousMode; // r14
  __int64 ULong64FromUser; // rax
  __int64 v17; // r8
  __int64 v18; // r9
  int ClientPort; // ebx
  _QWORD *v21; // rdi
  int v22; // [rsp+20h] [rbp-168h]
  PVOID Object[5]; // [rsp+68h] [rbp-120h] BYREF
  HANDLE Handle; // [rsp+90h] [rbp-F8h] BYREF
  PVOID P; // [rsp+98h] [rbp-F0h] BYREF
  PVOID v26; // [rsp+A0h] [rbp-E8h] BYREF
  volatile void *v27; // [rsp+A8h] [rbp-E0h]
  volatile void *v28; // [rsp+B0h] [rbp-D8h]
  __int64 v29; // [rsp+B8h] [rbp-D0h]
  LARGE_INTEGER *v30; // [rsp+C0h] [rbp-C8h]
  unsigned int *v31; // [rsp+C8h] [rbp-C0h]
  unsigned int *v32; // [rsp+D0h] [rbp-B8h]
  unsigned __int64 *v33; // [rsp+D8h] [rbp-B0h]
  char *v34; // [rsp+E0h] [rbp-A8h]
  HANDLE *v35; // [rsp+E8h] [rbp-A0h]
  _OWORD Destination[4]; // [rsp+F0h] [rbp-98h] BYREF
  __int64 v37; // [rsp+130h] [rbp-58h]
  unsigned int v38; // [rsp+1B8h] [rbp+30h]

  v27 = a4;
  v28 = a3;
  v29 = a2;
  v35 = a1;
  Object[3] = a7;
  Object[4] = a8;
  v34 = a9;
  v33 = a10;
  v32 = a11;
  v31 = a12;
  v30 = a13;
  Object[0] = 0LL;
  Handle = 0LL;
  memset_0(Destination, 0, 0x48uLL);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  P = a8;
  v26 = a7;
  if ( !PreviousMode )
  {
    if ( Source )
    {
      Destination[0] = *Source;
      Destination[1] = Source[1];
      Destination[2] = Source[2];
      Destination[3] = Source[3];
      v37 = *((_QWORD *)Source + 8);
    }
    goto LABEL_10;
  }
  ULong64FromUser = RtlReadULong64FromUser((__int64)a1);
  RtlWriteULong64ToUser(a1, ULong64FromUser);
  if ( Source )
  {
    RtlCopyFromUser(Destination, Source, 0x48uLL);
  }
  if ( !a8 || (ClientPort = SeCaptureSid(a8, PreviousMode, v17, v18, v22, 1, &P), ClientPort >= 0) )
  {
    if ( !a7
      || (ClientPort = SeCaptureSecurityDescriptor(
                         (unsigned __int16 *)a7,
                         PreviousMode,
                         1,
                         0,
                         (unsigned __int16 **)&v26),
          ClientPort >= 0) )
    {
LABEL_10:
      v38 = a6 & 0xFFFF0000;
      ClientPort = AlpcpCreateClientPort(
                     (__int64 *)&Handle,
                     Object,
                     v38,
                     v29,
                     v28,
                     v27,
                     (int *)((unsigned __int64)Destination & -(__int64)(Source != 0LL)),
                     v26,
                     P,
                     0LL,
                     0);
      if ( ClientPort >= 0 )
      {
        v21 = Object[0];
        ClientPort = AlpcpProcessConnectionRequest((__int64)Object[0], v38, v34, v33, v32, v31, v30, PreviousMode);
        if ( ClientPort == -1073741759 && (v21[52] & 0x100) != 0 )
        {
          if ( PreviousMode )
          {
            RtlWriteULong64ToUser(a1, v21[7]);
          }
          else
          {
            *a1 = (HANDLE)v21[7];
          }
        }
        if ( !ClientPort )
        {
          if ( PreviousMode )
          {
            RtlWriteULong64ToUser(a1, (__int64)Handle);
          }
          else
          {
            *a1 = Handle;
          }
        }
        ObfDereferenceObject(v21);
        if ( ClientPort )
        {
          NtClose(Handle);
        }
      }
    }
  }
  if ( P && (unsigned __int8)PreviousMode <= 1u && P != a8 )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v26 && PreviousMode == 1 && v26 != a7 )
  {
    ExFreePoolWithTag(v26, 0);
  }
  KeLeaveCriticalRegion();
  return (unsigned int)ClientPort;
}
