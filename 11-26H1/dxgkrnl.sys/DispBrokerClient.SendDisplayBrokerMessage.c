/*
 * XREFs of ?SendDisplayBrokerMessage@DispBrokerClient@@QEAAJKPEAU_PORT_MESSAGE@@PEAU_ALPC_MESSAGE_ATTRIBUTES@@0PEA_K1PEAT_LARGE_INTEGER@@@Z
 * Callers:
 *     ?DxgkSendDisplayBrokerMessage@@YAJKPEAU_PORT_MESSAGE@@PEAU_ALPC_MESSAGE_ATTRIBUTES@@0PEA_K1PEAT_LARGE_INTEGER@@@Z
 *     ?SendCachedAsyncRefreshOrientation@DXGSESSIONDATA@@QEAAJXZ
 *     ?SendCachedIddDisplayConfigRequest@DXGSESSIONDATA@@QEAAJXZ
 * Callees:
 *     ?Assign@DispBrokerClientReference@@QEAAXPEAVDispBrokerClientHandle@@@Z
 *     ?CacheAsyncRefreshOrientation@DXGSESSIONDATA@@QEAAXAEAU?$AlpcDatagram@$04@DispBroker@@@Z
 *     ?ReferencePort@DispBrokerClient@@AEAA?AVDispBrokerClientReference@@XZ
 *     _DXGKCALLONEXIT__lambda_4d2358d7a59f9862d39587a9c5c8147c____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 *     DXGKCALLONEXIT__lambda_fe0a1c8bb5d899668299a10802864297___
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DispBrokerClient::SendDisplayBrokerMessage(
        DispBrokerClient *this,
        ULONG a2,
        struct _PORT_MESSAGE *a3,
        struct _ALPC_MESSAGE_ATTRIBUTES *a4,
        PPORT_MESSAGE a5,
        PSIZE_T a6,
        struct _ALPC_MESSAGE_ATTRIBUTES *ReceiveMessageAttributes,
        PLARGE_INTEGER a8)
{
  int v10; // r8d
  __int64 TotalLength; // rax
  const wchar_t *v12; // r9
  _PORT_MESSAGE *v13; // r12
  ULONG_PTR *BufferLength; // r15
  unsigned int v15; // ebx
  ULONG Length; // ecx
  LARGE_INTEGER *Timeout; // r13
  __int64 v19; // rax
  const wchar_t *v20; // r9
  NTSTATUS v21; // eax
  NTSTATUS v22; // r14d
  unsigned int *v23; // rax
  unsigned int *v24; // rax
  __int64 ReceiveMessage; // [rsp+20h] [rbp-91h]
  HANDLE *v26; // [rsp+50h] [rbp-61h] BYREF
  ULONG *v27; // [rsp+58h] [rbp-59h] BYREF
  __int128 v28; // [rsp+60h] [rbp-51h] BYREF
  DispBrokerClient *v29; // [rsp+70h] [rbp-41h]
  ULONG **v30; // [rsp+78h] [rbp-39h]
  _BYTE v31[112]; // [rsp+80h] [rbp-31h] BYREF
  int v32; // [rsp+100h] [rbp+4Fh] BYREF
  ULONG Flags; // [rsp+108h] [rbp+57h]
  int v34; // [rsp+110h] [rbp+5Fh] BYREF
  PALPC_MESSAGE_ATTRIBUTES SendMessageAttributes; // [rsp+118h] [rbp+67h]

  SendMessageAttributes = a4;
  Flags = a2;
  v29 = this;
  *(_QWORD *)&v28 = &v32;
  v32 = -1073741811;
  *((_QWORD *)&v28 + 1) = &v34;
  v34 = 0;
  v30 = &v27;
  v27 = 0LL;
  DXGKCALLONEXIT__lambda_fe0a1c8bb5d899668299a10802864297_((__int64)v31, &v28);
  if ( !a3 )
  {
    WdLogSingleEntry0(2LL);
    TotalLength = 426LL;
    v12 = L"Caller did not specified the message to be sent to display broker.";
LABEL_8:
    WdLogGlobalForLineNumber = TotalLength;
    goto LABEL_9;
  }
  if ( a3->u1.s1.TotalLength < 0x50u )
  {
    WdLogSingleEntry1(2LL, a3->u1.s1.TotalLength);
    TotalLength = a3->u1.s1.TotalLength;
    v12 = L"The message is smaller than AlpcMessage (size = 0x%I64x).";
    WdLogGlobalForLineNumber = 436;
LABEL_9:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v12, TotalLength, 0LL, 0LL, 0LL, 0LL);
LABEL_10:
    v15 = v32;
    goto LABEL_11;
  }
  v13 = a5;
  BufferLength = a6;
  v27 = (ULONG *)a3;
  if ( a5 )
  {
    if ( !a6 )
    {
LABEL_7:
      WdLogSingleEntry0(2LL);
      TotalLength = 445LL;
      v12 = L"The parameters of the receiving message are not consistent.";
      goto LABEL_8;
    }
  }
  else if ( a6 || ReceiveMessageAttributes )
  {
    goto LABEL_7;
  }
  if ( !*((_BYTE *)this + 8) )
  {
    Length = a3[1].u1.Length;
    if ( ((Length - 1) & 0xFFFFFFF6) != 0 || Length == 2 )
    {
      WdLogSingleEntry1(2LL, a3[1].u1.Length);
      ReceiveMessage = v27[10];
      WdLogGlobalForLineNumber = 461;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DisplayBroker is disabled so failing type 0x%I64x",
        ReceiveMessage,
        0LL,
        0LL,
        0LL,
        0LL);
      v15 = -1073741637;
      goto LABEL_11;
    }
  }
  Timeout = a8;
  if ( (v10 & 0x20000) == 0 )
  {
    if ( a5 )
    {
      WdLogSingleEntry0(2LL);
      v19 = 472LL;
      v20 = L"Receiving message does not mean anything when senting async message.";
LABEL_21:
      WdLogGlobalForLineNumber = v19;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v20, v19, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_10;
    }
    if ( a8 )
    {
      WdLogSingleEntry0(2LL);
      v19 = 481LL;
      v20 = L"Timeout does not mean anything when senting async message.";
      goto LABEL_21;
    }
  }
  DispBrokerClient::ReferencePort((__int64)this, &v26);
  if ( v26 )
  {
    v34 |= 2u;
    v21 = ZwAlpcSendWaitReceivePort(
            v26[1],
            Flags,
            a3,
            SendMessageAttributes,
            v13,
            BufferLength,
            ReceiveMessageAttributes,
            Timeout);
    v22 = v21;
    v32 = v21;
    if ( v21 == STATUS_MESSAGE_LOST )
    {
      v32 = -1073741772;
      WdLogSingleEntry2(3LL, **(unsigned int **)this, -1073741772LL);
      WdLogGlobalForLineNumber = 556;
    }
    else if ( v21 == STATUS_TIMEOUT )
    {
      v34 |= 4u;
      v32 = -1073741505;
      WdLogSingleEntry3(2LL, **(unsigned int **)this, -1073741505LL, 0LL);
      v23 = *(unsigned int **)this;
      WdLogGlobalForLineNumber = 566;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Timeout to send ALPC message to display broker in session 0x%I64x, returning 0x%I64x.",
        *v23,
        v32,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      if ( v21 >= 0 )
      {
        DispBrokerClientReference::Assign(&v26, 0LL);
        v15 = v22;
        goto LABEL_11;
      }
      WdLogSingleEntry3(2LL, **(unsigned int **)this, v21, 1LL);
      v24 = *(unsigned int **)this;
      WdLogGlobalForLineNumber = 574;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to send ALPC message to display broker in session 0x%I64x (Status = 0x%I64x).",
        *v24,
        v32,
        1LL,
        0LL,
        0LL);
    }
  }
  else
  {
    if ( v27[10] == 5 && a3->u1.s1.TotalLength >= 0x60u )
    {
      DXGSESSIONDATA::CacheAsyncRefreshOrientation(*(_QWORD *)this, v27);
    }
    v32 = -1073741772;
    WdLogSingleEntry2(3LL, **(unsigned int **)this, -1073741772LL);
    WdLogGlobalForLineNumber = 532;
  }
  v15 = v32;
  DispBrokerClientReference::Assign(&v26, 0LL);
LABEL_11:
  DXGKCALLONEXIT__lambda_4d2358d7a59f9862d39587a9c5c8147c____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v31);
  return v15;
}
