/*
 * XREFs of UdpConnectRedirect @ 0x14009FFC0
 * Callers:
 *     UdpIoControlEndpoint @ 0x14009E3C0 (UdpIoControlEndpoint.c)
 * Callees:
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x140034870 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     INETADDR_SETSOCKADDR @ 0x140038960 (INETADDR_SETSOCKADDR.c)
 *     UdpSetDestinationEndpoint @ 0x14003C480 (UdpSetDestinationEndpoint.c)
 *     AleInspectConnectRequest @ 0x1400A5EC0 (AleInspectConnectRequest.c)
 *     UdpConnectRedirectCallback @ 0x1400B0290 (UdpConnectRedirectCallback.c)
 *     CreateUdpConnectRedirectCallbackContext @ 0x140141720 (CreateUdpConnectRedirectCallbackContext.c)
 *     Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledDeviceUsageNoInline @ 0x14016C098 (Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledDeviceUsageNoInline.c)
 *     UdpConnectRedirectObsolete @ 0x14016C4FC (UdpConnectRedirectObsolete.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall UdpConnectRedirect(__int64 a1, KSPIN_LOCK *a2)
{
  int IsEnabledDeviceUsageNoInline; // eax
  __int16 *v6; // rsi
  unsigned int UdpConnectRedirectCallbackContext; // eax
  _WORD *v8; // rdi
  unsigned int v9; // ebp
  int v10; // ecx
  size_t v11; // r8
  KSPIN_LOCK v12; // r8
  __int64 v13; // rbp
  int v14; // eax
  int v15; // esi
  signed __int64 v16; // rax
  bool v17; // cc
  signed __int64 v18; // rax
  void *v19; // rcx
  __int64 v20; // [rsp+60h] [rbp-68h] BYREF
  __int64 v21; // [rsp+68h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-58h] BYREF
  PVOID P[2]; // [rsp+88h] [rbp-40h] BYREF

  if ( (Feature_TCPIP_Stack_Var_To_Heap_Fix__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_Stack_Var_To_Heap_Fix__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledDeviceUsageNoInline();
  if ( !IsEnabledDeviceUsageNoInline )
    return UdpConnectRedirectObsolete(a1, a2);
  v6 = *(__int16 **)(a1 + 32);
  v21 = 0LL;
  LOBYTE(v20) = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  P[0] = 0LL;
  if ( *(_QWORD *)(a1 + 40) )
  {
    UdpConnectRedirectCallbackContext = CreateUdpConnectRedirectCallbackContext(P, a1, a2);
    v8 = P[0];
    v9 = UdpConnectRedirectCallbackContext;
    if ( !UdpConnectRedirectCallbackContext )
    {
      if ( (a2[3] & 0x20) == 0 || *v6 != 23 )
      {
        v11 = 28LL;
        if ( *v6 != 23 )
          v11 = 16LL;
        memmove((char *)P[0] + 168, v6, v11);
        goto LABEL_21;
      }
      if ( !v6[4] && !v6[5] && !v6[6] && !v6[7] && !v6[8] && v6[9] == -1 )
      {
        v10 = *((_DWORD *)v6 + 5);
        *((_WORD *)P[0] + 85) = v6[1];
        v8[84] = 2;
        *((_DWORD *)v8 + 43) = v10;
        *((_QWORD *)v8 + 22) = 0LL;
LABEL_21:
        KeAcquireInStackQueuedSpinLock(a2, &LockHandle);
        while ( *((_DWORD *)a2 + 2) )
          ;
        v12 = a2[13];
        v13 = a2[9];
        if ( v12 )
        {
          INETADDR_SETSOCKADDR(
            *(_WORD *)(a2[14] + 24),
            (__int64)(v8 + 20),
            **(__int128 ***)(v12 + 16),
            *(_DWORD *)(*(_QWORD *)(v12 + 16) + 8LL),
            *((_WORD *)a2 + 84));
        }
        else
        {
          v8[20] = v8[84];
          v8[21] = *((_WORD *)a2 + 84);
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( _InterlockedIncrement64((volatile signed __int64 *)a2 + 2) <= 1 )
          __fastfail(0xEu);
        if ( _InterlockedIncrement64((volatile signed __int64 *)v8) <= 1 )
          __fastfail(0xEu);
        v14 = AleInspectConnectRequest(
                (PKSPIN_LOCK)v13,
                (__int64)v8,
                17,
                0LL,
                (__int64)(v8 + 20),
                (__int64)(v8 + 84),
                (__int64)&v21,
                (__int64)&v20,
                0LL);
        v15 = v14;
        if ( dword_14022C424 && (byte_14023682C & 8) != 0 )
        {
          P[1] = 0LL;
          P[0] = a2;
          McTemplateK0ppqqq_EtwWriteTransfer(
            (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&INET_INSPECT,
            (__int64)P,
            (__int64)a2,
            v13,
            15,
            v14 >= 0,
            v14);
        }
        v9 = 259;
        if ( v15 != 259 )
          UdpConnectRedirectCallback(v8, (__int64)(v8 + 84));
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
          __fastfail(0xEu);
        v19 = (void *)*((_QWORD *)v8 + 3);
        if ( v19 )
          ExFreePoolWithTag(v19, 0x74727543u);
        ExFreePoolWithTag(v8, 0x74727543u);
      }
    }
    return v9;
  }
  return (unsigned int)UdpSetDestinationEndpoint(a2, v6, 1);
}
