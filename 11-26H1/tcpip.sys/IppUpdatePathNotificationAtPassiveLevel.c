/*
 * XREFs of IppUpdatePathNotificationAtPassiveLevel
 * Callers:
 *     IppUpdatePathNotification
 *     IppUpdatePathNotificationWorker
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppDereferenceNlClient
 *     IppFillPathInformation
 *     IppGetNextHopFromPath
 *     memset
 *     RoReferenceEx
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 */

LONG __fastcall IppUpdatePathNotificationAtPassiveLevel(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdi
  __int64 v4; // rbp
  volatile signed __int32 *v5; // rsi
  PIO_WORKITEM *v6; // r15
  PIO_WORKITEM *i; // rbx
  PIO_WORKITEM v8; // rax
  volatile signed __int64 *v9; // rdi
  KIRQL v11[16]; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v12[18]; // [rsp+40h] [rbp-C8h] BYREF

  v3 = *(_QWORD *)(a1 + 40);
  v4 = *(_QWORD *)(*a2 + 8LL);
  memset(v12, 0, sizeof(v12));
  v11[0] = 0;
  KeWaitForSingleObject((PVOID)(v4 + 192), Executive, 0, 0, 0LL);
  v5 = (volatile signed __int32 *)(v3 + 464);
  v6 = (PIO_WORKITEM *)(v3 + 480);
  RtlAcquireReadLock((volatile signed __int32 *)(v3 + 464), v11);
  for ( i = *(PIO_WORKITEM **)(v3 + 480); i != v6; i = (PIO_WORKITEM *)*i )
  {
    v8 = i[3];
    if ( *((_QWORD *)v8 + 12)
      && RoReferenceEx((volatile signed __int32 *)*(i - 2) + 18 * *((unsigned __int16 *)v8 + 2) + 139) )
    {
      RtlReleaseReadLock((__int64)v5, v11[0]);
      v12[0] = i[2];
      v12[15] = IppGetNextHopFromPath(a2);
      v9 = (volatile signed __int64 *)v12[15];
      IppFillPathInformation((__int64)a2, 0LL, (__int64)&v12[1], 0LL);
      (*((void (__fastcall **)(_QWORD *))i[3] + 12))(v12);
      if ( v9 )
      {
        if ( *(_DWORD *)v9 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v9);
        }
        else if ( *(_DWORD *)v9 == 1701736521 )
        {
          IppDereferenceNeighbor(v9);
        }
      }
      RtlAcquireReadLock(v5, v11);
      IppDereferenceNlClient(i - 2);
    }
  }
  RtlReleaseReadLock((__int64)v5, v11[0]);
  return KeReleaseMutex((PRKMUTEX)(v4 + 192), 0);
}
