/*
 * XREFs of SmpApiCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     SmpEstablishClientSecurity
 *     SmpFinalizeClientContext
 *     SmpHandleConnectionRequest
 *     SmpMarkThreadBusy
 *     SmpMarkThreadFree
 *     SmpNotImplemented
 *     SmpUnhandledExceptionFilter
 */

void __fastcall SmpApiCallback(PTP_CALLBACK_INSTANCE Instance, _RTL_SRWLOCK *Context, PTP_ALPC Alpc)
{
  int v4; // r12d
  int v5; // r15d
  HANDLE v6; // r14
  _PORT_MESSAGE *p_Message; // rdi
  int v8; // ebx
  int *v9; // rsi
  unsigned int v10; // r8d
  _ALPC_CONTEXT_ATTR *MessageAttribute; // rax
  unsigned int v12; // edx
  unsigned int v13; // [rsp+44h] [rbp-1D4h]
  ULONG_PTR RequiredBufferSize; // [rsp+50h] [rbp-1C8h] BYREF
  _PORT_MESSAGE *v15; // [rsp+58h] [rbp-1C0h]
  _ALPC_MESSAGE_ATTRIBUTES Buffer[2]; // [rsp+60h] [rbp-1B8h] BYREF
  __int128 v17; // [rsp+70h] [rbp-1A8h]
  __int64 v18; // [rsp+80h] [rbp-198h]
  _PORT_MESSAGE Message; // [rsp+90h] [rbp-188h] BYREF
  unsigned int v20; // [rsp+B8h] [rbp-160h]
  int v21; // [rsp+BCh] [rbp-15Ch]

  memset_0(&Message, 0, 0x148uLL);
  v4 = 0;
  RequiredBufferSize = 0LL;
  v5 = 0;
  RtlSetThreadIsCritical(1u, 0LL, 1u);
  v6 = SmpApiConnectionPort;
  p_Message = 0LL;
  *(_OWORD *)&Buffer[0].AllocatedAttributes = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  AlpcInitializeMessageAttribute(0x20000000u, Buffer, 0x28uLL, &RequiredBufferSize);
  do
  {
    RequiredBufferSize = 328LL;
    Buffer[0].ValidAttributes |= 0x20000000u;
    v8 = NtAlpcSendWaitReceivePort(v6, 0x10000u, 0LL, 0LL, &Message, &RequiredBufferSize, Buffer, 0LL);
  }
  while ( v8 < 0 );
  v9 = *(int **)AlpcGetMessageAttribute(Buffer, 0x20000000u);
  v10 = *((_DWORD *)AlpcGetMessageAttribute(Buffer, 0x20000000u) + 4);
  v13 = v10;
  if ( LOBYTE(Message.u2.ZeroInit) != 1 )
  {
    if ( LOBYTE(Message.u2.ZeroInit) == 5 )
    {
      v4 = 1;
      goto LABEL_33;
    }
    if ( LOBYTE(Message.u2.ZeroInit) == 10 )
    {
      SmpHandleConnectionRequest(v6, &Message, Buffer, (unsigned __int16)(Message.u2.s2.Type & 0xFF00) >> 15);
    }
    else
    {
      if ( (Message.u2.s2.Type & 0x2000) == 0 )
      {
        goto LABEL_33;
      }
      MessageAttribute = (_ALPC_CONTEXT_ATTR *)AlpcGetMessageAttribute(Buffer, 0x20000000u);
      NtAlpcCancelMessage(v6, 0, MessageAttribute);
      p_Message = &Message;
      v15 = &Message;
    }
    goto LABEL_32;
  }
  p_Message = &Message;
  v15 = &Message;
  v12 = v20;
  if ( v20 >= 0xA )
  {
    v21 = -1073741822;
    goto LABEL_33;
  }
  if ( !dword_140020A48[4 * v20] )
  {
    goto LABEL_16;
  }
  v8 = SmpMarkThreadBusy(Context);
  if ( v8 >= 0 )
  {
    v5 = 1;
    v12 = v20;
LABEL_16:
    v21 = 259;
    switch ( v12 )
    {
      case 0u:
      case 1u:
      case 2u:
        if ( (*(_BYTE *)v9 & 0x10) != 0 )
        {
          goto LABEL_28;
        }
        v8 = -1073741811;
        goto LABEL_29;
      case 3u:
      case 4u:
LABEL_28:
        v8 = ((__int64 (__fastcall *)(_PORT_MESSAGE *, int *, HANDLE))*(&SmpApiDispatch + 2 * (int)v12))(
               &Message,
               v9,
               v6);
        goto LABEL_29;
      case 5u:
      case 6u:
      case 7u:
      case 8u:
      case 9u:
        if ( (*(_BYTE *)v9 & 6) == 0 )
        {
          v8 = SmpEstablishClientSecurity(&Message, (__int64)v9);
          v12 = v20;
        }
        if ( v8 >= 0 )
        {
          if ( (*(_BYTE *)v9 & 4) != 0 )
          {
            v8 = ((__int64 (__fastcall *)(_PORT_MESSAGE *, int *, HANDLE))*(&SmpApiDispatch + 2 * (int)v12))(
                   &Message,
                   v9,
                   v6);
            v12 = v20;
          }
          else
          {
            v8 = -1073741790;
          }
        }
        if ( ((v12 - 5) & 0xFFFFFFFB) != 0 || v8 != 259 )
        {
          goto LABEL_29;
        }
        p_Message = 0LL;
        v15 = 0LL;
        break;
      default:
LABEL_29:
        v21 = v8;
        break;
    }
    if ( v5 )
    {
      SmpMarkThreadFree((__int64)Context);
    }
    goto LABEL_32;
  }
  v21 = -1073741670;
LABEL_32:
  v10 = v13;
LABEL_33:
  if ( v9 )
  {
    SmpFinalizeClientContext(v9, v4, v10);
  }
  if ( p_Message )
  {
    NtAlpcSendWaitReceivePort(v6, 0x10000u, p_Message, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  RtlSetThreadIsCritical(0, 0LL, 1u);
}
