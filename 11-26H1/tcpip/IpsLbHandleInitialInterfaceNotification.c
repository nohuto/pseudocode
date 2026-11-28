/*
 * XREFs of IpsLbHandleInitialInterfaceNotification @ 0x1401C2524
 * Callers:
 *     IpsLbInterfaceChangeCallback @ 0x1401C2A00 (IpsLbInterfaceChangeCallback.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     WPP_SF_Dd @ 0x1400AE43C (WPP_SF_Dd.c)
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     GetInterfaceCompartmentId @ 0x1401B9004 (GetInterfaceCompartmentId.c)
 *     InternalGetIfEntry2Ex @ 0x1401B95E0 (InternalGetIfEntry2Ex.c)
 *     ConvertInterfaceGuidToLuid @ 0x1401B9E90 (ConvertInterfaceGuidToLuid.c)
 *     IpsLbFindAndPopulateLoopbackIfInfo @ 0x1401C22DC (IpsLbFindAndPopulateLoopbackIfInfo.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IpsLbHandleInitialInterfaceNotification(unsigned __int16 a1)
{
  int v1; // r9d
  NTSTATUS v2; // r9d
  PDEVICE_OBJECT v3; // rcx
  unsigned __int16 v4; // dx
  int InterfaceCompartmentId; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  int IfEntry2; // eax
  int v10; // [rsp+50h] [rbp-B0h] BYREF
  NET_LUID InterfaceLuid; // [rsp+58h] [rbp-A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v13[170]; // [rsp+80h] [rbp-80h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v1 = IpsLbFindAndPopulateLoopbackIfInfo(a1);
  if ( v1 < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_f93506edf7783430c0d4bf6c2389d606_Traceguids, v1);
  }
  InterfaceLuid.Value = 0LL;
  v2 = ConvertInterfaceGuidToLuid(&GelnicInterfaceGuid, &InterfaceLuid);
  if ( v2 >= 0 )
  {
    InterfaceCompartmentId = GetInterfaceCompartmentId((__int64)&InterfaceLuid);
    v10 = InterfaceCompartmentId;
    NsiSetParameter(1LL, 0LL, &NPI_MS_NDIS_MODULEID);
    memset(&v13[1], 0, 0x540uLL);
    v13[0] = InterfaceLuid.Value;
    IfEntry2 = InternalGetIfEntry2Ex(v7, v6, (__int64)v13);
    if ( IfEntry2 >= 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xEu,
          (__int64)&WPP_f93506edf7783430c0d4bf6c2389d606_Traceguids,
          InterfaceCompartmentId,
          LODWORD(v13[1]),
          0,
          0,
          &v10,
          4,
          0);
      }
      RtlAcquireWriteLock((__int64)&qword_140231E88, &LockHandle);
      *((_QWORD *)&xmmword_140231EA0 + 1) = v13[0];
      DWORD1(xmmword_140231EA0) = v13[1];
      LODWORD(xmmword_140231EA0) = InterfaceCompartmentId;
      memmove(&dword_140231EB0, (char *)&v13[132] + 4, LODWORD(v13[132]));
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    else
    {
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
      {
        v4 = 13;
        v2 = IfEntry2;
        goto LABEL_11;
      }
    }
  }
  else
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
    {
      v4 = 12;
LABEL_11:
      WPP_SF_d(*((_QWORD *)v3 + 3), v4, (__int64)&WPP_f93506edf7783430c0d4bf6c2389d606_Traceguids, v2);
    }
  }
  v10 = 0;
  return NsiSetParameter(1LL, 0LL, &NPI_MS_NDIS_MODULEID);
}
