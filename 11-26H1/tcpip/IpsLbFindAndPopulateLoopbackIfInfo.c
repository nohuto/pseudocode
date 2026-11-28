/*
 * XREFs of IpsLbFindAndPopulateLoopbackIfInfo @ 0x1401C22DC
 * Callers:
 *     IpsLbHandleInitialInterfaceNotification @ 0x1401C2524 (IpsLbHandleInitialInterfaceNotification.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     InternalGetIfEntry2Ex @ 0x1401B95E0 (InternalGetIfEntry2Ex.c)
 *     InternalGetIpInterfaceTable @ 0x1401B97E4 (InternalGetIpInterfaceTable.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IpsLbFindAndPopulateLoopbackIfInfo(unsigned __int16 a1)
{
  int v2; // esi
  __int64 v3; // rcx
  int IpInterfaceTable; // eax
  unsigned int *v5; // rbx
  unsigned int i; // edi
  __int64 v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rcx
  KIRQL v11[8]; // [rsp+50h] [rbp-B0h] BYREF
  int v12; // [rsp+58h] [rbp-A8h]
  PVOID P; // [rsp+60h] [rbp-A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v15[170]; // [rsp+80h] [rbp-80h] BYREF

  v11[0] = 0;
  P = 0LL;
  v2 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireReadLock((volatile signed __int32 *)&qword_140231E88, v11);
  if ( !DWORD1(xmmword_140231EB8) )
    v2 = -1073741275;
  RtlReleaseReadLock((__int64)&qword_140231E88, v11[0]);
  if ( v2 < 0 )
  {
    v12 = 1;
    NsiSetParameter(1LL, 0LL, &NPI_MS_NDIS_MODULEID);
    IpInterfaceTable = InternalGetIpInterfaceTable(v3, a1, &P);
    v5 = (unsigned int *)P;
    v2 = IpInterfaceTable;
    if ( IpInterfaceTable >= 0 )
    {
      v2 = -1073741275;
      for ( i = 0; i < *v5; ++i )
      {
        v7 = 42LL * i;
        memset(&v15[1], 0, 0x540uLL);
        v15[0] = *(_QWORD *)&v5[v7 + 4];
        if ( (int)InternalGetIfEntry2Ex(v9, v8, (__int64)v15) >= 0 && LODWORD(v15[141]) == 24 && LODWORD(v15[142]) == 17 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xAu,
              (__int64)&WPP_f93506edf7783430c0d4bf6c2389d606_Traceguids,
              v5[v7 + 6]);
          }
          v2 = 0;
          RtlAcquireWriteLock((__int64)&qword_140231E88, &LockHandle);
          LODWORD(xmmword_140231EB8) = 1;
          *((_QWORD *)&xmmword_140231EB8 + 1) = *(_QWORD *)&v5[v7 + 4];
          DWORD1(xmmword_140231EB8) = v5[v7 + 6];
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          break;
        }
      }
    }
    if ( v5 )
      ExFreePoolWithTag(v5, 0x70614C4Eu);
  }
  v12 = 0;
  NsiSetParameter(1LL, 0LL, &NPI_MS_NDIS_MODULEID);
  return (unsigned int)v2;
}
