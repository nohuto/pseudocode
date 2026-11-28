/*
 * XREFs of RawCloseEndpoint @ 0x1C0094798
 * Callers:
 *     RawTlProviderMessage @ 0x1C0093C40 (RawTlProviderMessage.c)
 *     RawActivateEndpointBindRequestComplete @ 0x1C0094580 (RawActivateEndpointBindRequestComplete.c)
 *     RawTlProviderCloseEndpoint @ 0x1C0094790 (RawTlProviderCloseEndpoint.c)
 *     RawCreateEndpointWorkQueueRoutine @ 0x1C009CFD0 (RawCreateEndpointWorkQueueRoutine.c)
 *     RawCreateAndActivateEndpointCreateRequestComplete @ 0x1C0133F60 (RawCreateAndActivateEndpointCreateRequestComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     WfpAleEndpointDeactivationHandler @ 0x1C003F238 (WfpAleEndpointDeactivationHandler.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00584B0 (RtlAcquireReadLockAtDpcLevel.c)
 *     RawCleanupEndpoint @ 0x1C0094878 (RawCleanupEndpoint.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011A6A8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     WPP_SF_qd @ 0x1C012F3F4 (WPP_SF_qd.c)
 *     WPP_SF_qD_SOCKADDR_ @ 0x1C0134714 (WPP_SF_qD_SOCKADDR_.c)
 */

__int64 __fastcall RawCloseEndpoint(__int64 a1, _QWORD *a2)
{
  int v4; // edx
  int v5; // eax
  __int64 v6; // r8
  int v8; // eax
  int v9; // r8d
  __int128 v10; // [rsp+30h] [rbp-48h]
  __int128 v11; // [rsp+40h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-28h] BYREF

  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  if ( a2 )
  {
    *(_QWORD *)(a1 + 144) = *a2;
    *(_QWORD *)(a1 + 152) = a2[1];
  }
  else
  {
    *(_QWORD *)(a1 + 144) = 0LL;
  }
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&RawEndpointMrswLock);
  v4 = *(_DWORD *)(a1 + 24);
  if ( (v4 & 1) != 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      *(_QWORD *)&v10 = InetFormatLocalSockAddrAtDispatchLevel(
                          *(_QWORD *)(a1 + 56),
                          ((unsigned __int8)v4 >> 4) & 1,
                          *(_QWORD *)(a1 + 112),
                          0LL);
      WORD4(v10) = SOCKADDR_SIZE(*(_WORD *)v10);
      v8 = *(_DWORD *)(a1 + 64);
      v11 = v10;
      WPP_SF_qD_SOCKADDR_(*((_QWORD *)WPP_GLOBAL_Control + 3), 13, v9, a1, v8, (__int64)&v11);
    }
  }
  else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      14LL,
      &WPP_3032e1ab51f8cf76488e8940e89c7628_Traceguids,
      a1,
      *(_DWORD *)(a1 + 64));
  }
  v5 = *(_DWORD *)(a1 + 24);
  if ( (v5 & 2) != 0 )
  {
    *(_DWORD *)(a1 + 24) = v5 & 0xFFFFFFFD;
    _InterlockedDecrement(&dword_1C01C42F8);
    v6 = *(_QWORD *)(a1 + 88);
    if ( v6 )
      WfpAleEndpointDeactivationHandler(a1, 5u, v6);
  }
  else
  {
    _InterlockedDecrement(&dword_1C01C42F8);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFF) == 1 )
    RawCleanupEndpoint(a1);
  return 259LL;
}
