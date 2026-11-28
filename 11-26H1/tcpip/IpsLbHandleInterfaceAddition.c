/*
 * XREFs of IpsLbHandleInterfaceAddition @ 0x1401C27C0
 * Callers:
 *     IpsLbInterfaceChangeCallback @ 0x1401C2A00 (IpsLbInterfaceChangeCallback.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     WPP_SF_Dd @ 0x1400AE43C (WPP_SF_Dd.c)
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     GetInterfaceCompartmentId @ 0x1401B9004 (GetInterfaceCompartmentId.c)
 *     InternalGetIfEntry2Ex @ 0x1401B95E0 (InternalGetIfEntry2Ex.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall IpsLbHandleInterfaceAddition(__int64 *a1)
{
  int InterfaceCompartmentId; // eax
  int v3; // edi
  __int64 v4; // rdx
  int IfEntry2; // r9d
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v7[170]; // [rsp+50h] [rbp-B0h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v7, 0, 0x548uLL);
  InterfaceCompartmentId = GetInterfaceCompartmentId((__int64)a1);
  v7[0] = *a1;
  v3 = InterfaceCompartmentId;
  IfEntry2 = InternalGetIfEntry2Ex(v7[0], v4, (__int64)v7);
  if ( IfEntry2 >= 0 )
  {
    if ( !memcmp((char *)&v7[1] + 4, &GelnicInterfaceGuid, 0x10uLL) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x10u,
          (__int64)&WPP_f93506edf7783430c0d4bf6c2389d606_Traceguids,
          v3,
          LODWORD(v7[1]));
      }
      RtlAcquireWriteLock((__int64)&qword_140231E88, &LockHandle);
      *((_QWORD *)&xmmword_140231EA0 + 1) = v7[0];
      DWORD1(xmmword_140231EA0) = v7[1];
      LODWORD(xmmword_140231EA0) = v3;
      memmove(&dword_140231EB0, (char *)&v7[132] + 4, LODWORD(v7[132]));
    }
    else
    {
      if ( LODWORD(v7[141]) != 24 || LODWORD(v7[142]) != 17 || v3 != 1 )
        return;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x11u,
          (__int64)&WPP_f93506edf7783430c0d4bf6c2389d606_Traceguids,
          v7[1]);
      }
      RtlAcquireWriteLock((__int64)&qword_140231E88, &LockHandle);
      *((_QWORD *)&xmmword_140231EB8 + 1) = v7[0];
      DWORD1(xmmword_140231EB8) = v7[1];
      LODWORD(xmmword_140231EB8) = 1;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xFu,
      (__int64)&WPP_f93506edf7783430c0d4bf6c2389d606_Traceguids,
      IfEntry2);
  }
}
