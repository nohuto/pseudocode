/*
 * XREFs of UdpConnectRedirect
 * Callers:
 *     UdpIoControlEndpoint
 * Callees:
 *     __security_check_cookie
 *     AleInspectConnectRequest
 *     CreateUdpConnectRedirectCallbackContext
 *     Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledDeviceUsageNoInline
 *     INETADDR_SETSOCKADDR
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     memmove
 *     UdpConnectRedirectCallback
 *     UdpConnectRedirectObsolete
 *     UdpSetDestinationEndpoint
 */

__int64 __fastcall UdpConnectRedirect(__int64 a1, KSPIN_LOCK *a2)
{
  int IsEnabledDeviceUsageNoInline; // eax
  SOCKADDR *v6; // rsi
  unsigned int UdpConnectRedirectCallbackContext; // eax
  __int64 v8; // rdi
  unsigned int v9; // ebp
  int v10; // ecx
  size_t v11; // r8
  KSPIN_LOCK v12; // r8
  unsigned int *v13; // rbp
  int v14; // eax
  int v15; // esi
  signed __int64 v16; // rax
  bool v17; // cc
  signed __int64 v18; // rax
  void *v19; // rcx
  int v20[2]; // [rsp+28h] [rbp-A0h]
  __int64 v21; // [rsp+30h] [rbp-98h]
  __int64 v22; // [rsp+38h] [rbp-90h]
  __int64 v23; // [rsp+60h] [rbp-68h] BYREF
  __int64 v24; // [rsp+68h] [rbp-60h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-58h] BYREF
  GUID P; // [rsp+88h] [rbp-40h] BYREF

  if ( (Feature_TCPIP_Stack_Var_To_Heap_Fix__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_Stack_Var_To_Heap_Fix__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledDeviceUsageNoInline();
  }
  if ( !IsEnabledDeviceUsageNoInline )
  {
    return UdpConnectRedirectObsolete(a1, (unsigned __int64)a2);
  }
  v6 = *(SOCKADDR **)(a1 + 32);
  v24 = 0LL;
  LOBYTE(v23) = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  *(_QWORD *)&P.Data1 = 0LL;
  if ( *(_QWORD *)(a1 + 40) )
  {
    UdpConnectRedirectCallbackContext = CreateUdpConnectRedirectCallbackContext((__int64)&P, a1, (__int64)a2);
    v8 = *(_QWORD *)&P.Data1;
    v9 = UdpConnectRedirectCallbackContext;
    if ( !UdpConnectRedirectCallbackContext )
    {
      if ( (a2[3] & 0x20) == 0 || v6->sa_family != 23 )
      {
        v11 = 28LL;
        if ( v6->sa_family != 23 )
        {
          v11 = 16LL;
        }
        memmove((void *)(*(_QWORD *)&P.Data1 + 168LL), v6, v11);
        goto LABEL_21;
      }
      if ( !*(_WORD *)&v6->sa_data[6]
        && !*(_WORD *)&v6->sa_data[8]
        && !*(_WORD *)&v6->sa_data[10]
        && !*(_WORD *)&v6->sa_data[12]
        && !v6[1].sa_family
        && *(_WORD *)v6[1].sa_data == 0xFFFF )
      {
        v10 = *(_DWORD *)&v6[1].sa_data[2];
        *(_WORD *)(*(_QWORD *)&P.Data1 + 170LL) = *(_WORD *)v6->sa_data;
        *(_WORD *)(v8 + 168) = 2;
        *(_DWORD *)(v8 + 172) = v10;
        *(_QWORD *)(v8 + 176) = 0LL;
LABEL_21:
        KeAcquireInStackQueuedSpinLock(a2, &LockHandle);
        while ( *((_DWORD *)a2 + 2) )
        {
          ;
        }
        v12 = a2[13];
        v13 = (unsigned int *)a2[9];
        if ( v12 )
        {
          INETADDR_SETSOCKADDR(
            *(_WORD *)(a2[14] + 24),
            (PSOCKADDR)(v8 + 40),
            **(const void ***)(v12 + 16),
            *(SCOPE_ID *)(*(_QWORD *)(v12 + 16) + 8LL),
            *((_WORD *)a2 + 84));
        }
        else
        {
          *(_WORD *)(v8 + 40) = *(_WORD *)(v8 + 168);
          *(_WORD *)(v8 + 42) = *((_WORD *)a2 + 84);
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( _InterlockedIncrement64((volatile signed __int64 *)a2 + 2) <= 1 )
        {
          __fastfail(0xEu);
        }
        if ( _InterlockedIncrement64((volatile signed __int64 *)v8) <= 1 )
        {
          __fastfail(0xEu);
        }
        v14 = AleInspectConnectRequest(
                v13,
                0LL,
                0LL,
                (__int64)UdpConnectRedirectCallback,
                v8,
                17,
                0LL,
                (void *)(v8 + 40),
                (_WORD *)(v8 + 168),
                &v24,
                &v23,
                0LL);
        v15 = v14;
        if ( dword_14022C424 && (unk_14023682C & 8) != 0 )
        {
          LODWORD(v22) = v14;
          *(_QWORD *)P.Data4 = 0LL;
          *(_QWORD *)&P.Data1 = a2;
          LODWORD(v21) = v14 >= 0;
          v20[0] = 15;
          McTemplateK0ppqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &INET_INSPECT,
            &P,
            a2,
            v13,
            *(_QWORD *)v20,
            v21,
            v22);
        }
        v9 = 259;
        if ( v15 != 259 )
        {
          UdpConnectRedirectCallback(v8, v15, v23, v8 + 40, (SOCKADDR *)(v8 + 168));
        }
        goto LABEL_35;
      }
      v9 = -1073741305;
    }
LABEL_35:
    if ( v8 )
    {
      v16 = _InterlockedExchangeAdd64((volatile signed __int64 *)v8, 0xFFFFFFFFFFFFFFFFuLL);
      v17 = v16 <= 1;
      v18 = v16 - 1;
      if ( v17 )
      {
        if ( v18 )
        {
          __fastfail(0xEu);
        }
        v19 = *(void **)(v8 + 24);
        if ( v19 )
        {
          ExFreePoolWithTag(v19, 'truC');
        }
        ExFreePoolWithTag((PVOID)v8, 'truC');
      }
    }
    return v9;
  }
  return (unsigned int)UdpSetDestinationEndpoint(a2, v6, 1);
}
