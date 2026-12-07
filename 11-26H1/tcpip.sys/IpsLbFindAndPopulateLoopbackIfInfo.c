/*
 * XREFs of IpsLbFindAndPopulateLoopbackIfInfo
 * Callers:
 *     IpsLbHandleInitialInterfaceNotification
 * Callees:
 *     __security_check_cookie
 *     InternalGetIfEntry2Ex
 *     InternalGetIpInterfaceTable
 *     memset
 *     RtlAcquireReadLock
 *     RtlAcquireWriteLock
 *     RtlReleaseReadLock
 *     WPP_SF_d
 */

__int64 __fastcall IpsLbFindAndPopulateLoopbackIfInfo(__int16 a1)
{
  int v2; // esi
  __int64 v3; // rcx
  int IpInterfaceTable; // eax
  unsigned int *v5; // rbx
  unsigned int i; // edi
  __int64 v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v11; // [rsp+28h] [rbp-D8h]
  __int64 v12; // [rsp+30h] [rbp-D0h]
  __int64 v13; // [rsp+40h] [rbp-C0h]
  __int64 v14; // [rsp+48h] [rbp-B8h]
  KIRQL v15[8]; // [rsp+50h] [rbp-B0h] BYREF
  int v16; // [rsp+58h] [rbp-A8h] BYREF
  PVOID P; // [rsp+60h] [rbp-A0h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v19[170]; // [rsp+80h] [rbp-80h] BYREF

  v15[0] = 0;
  P = 0LL;
  v2 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireReadLock((volatile signed __int32 *)&qword_140231E88, v15);
  if ( !DWORD1(xmmword_140231EB8) )
  {
    v2 = -1073741275;
  }
  RtlReleaseReadLock((__int64)&qword_140231E88, v15[0]);
  if ( v2 < 0 )
  {
    LODWORD(v14) = 0;
    LODWORD(v13) = 4;
    LODWORD(v12) = 0;
    LODWORD(v11) = 0;
    v16 = 1;
    NsiSetParameter(1LL, 0LL, (__int64)&NPI_MS_NDIS_MODULEID, 8LL, 0LL, v11, v12, (__int64)&v16, v13, v14);
    IpInterfaceTable = InternalGetIpInterfaceTable(v3, a1, &P);
    v5 = (unsigned int *)P;
    v2 = IpInterfaceTable;
    if ( IpInterfaceTable >= 0 )
    {
      v2 = -1073741275;
      for ( i = 0; i < *v5; ++i )
      {
        v7 = 42LL * i;
        memset(&v19[1], 0, 0x540uLL);
        v19[0] = *(_QWORD *)&v5[v7 + 4];
        if ( (int)InternalGetIfEntry2Ex(v9, v8, (__int64)v19) >= 0 && LODWORD(v19[141]) == 24 && LODWORD(v19[142]) == 17 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 4u
            && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
          {
            WPP_SF_d(
              WPP_GLOBAL_Control->Logger,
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
    {
      ExFreePoolWithTag(v5, 'paLN');
    }
  }
  LODWORD(v14) = 0;
  LODWORD(v13) = 4;
  LODWORD(v12) = 0;
  LODWORD(v11) = 0;
  v16 = 0;
  NsiSetParameter(1LL, 0LL, (__int64)&NPI_MS_NDIS_MODULEID, 8LL, 0LL, v11, v12, (__int64)&v16, v13, v14);
  return (unsigned int)v2;
}
