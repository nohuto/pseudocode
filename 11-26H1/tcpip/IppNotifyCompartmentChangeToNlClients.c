/*
 * XREFs of IppNotifyCompartmentChangeToNlClients @ 0x1401901E0
 * Callers:
 *     IppFindOrCreateCompartmentByIdEx @ 0x1400CCD68 (IppFindOrCreateCompartmentByIdEx.c)
 *     IppCleanupCompartmentWorkerRoutine @ 0x14018FCA0 (IppCleanupCompartmentWorkerRoutine.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     IppDereferenceNlClient @ 0x140067CF0 (IppDereferenceNlClient.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppNotifyCompartmentChangeToNlClients(int *a1, char a2)
{
  __int64 v2; // rax
  int v5; // esi
  volatile signed __int32 *v6; // rdi
  PIO_WORKITEM **v7; // r15
  PIO_WORKITEM *i; // rbx
  PIO_WORKITEM v9; // rax
  PIO_WORKITEM v10; // rax
  PIO_WORKITEM v12; // [rsp+20h] [rbp-38h] BYREF
  int v13; // [rsp+28h] [rbp-30h]
  int v14; // [rsp+2Ch] [rbp-2Ch]
  KIRQL v15; // [rsp+60h] [rbp+8h] BYREF

  v2 = *((_QWORD *)a1 + 5);
  v5 = 0;
  v15 = 0;
  v6 = (volatile signed __int32 *)(v2 + 464);
  v7 = (PIO_WORKITEM **)(v2 + 480);
  RtlAcquireReadLock((volatile signed __int32 *)(v2 + 464), &v15);
  for ( i = *v7; i != (PIO_WORKITEM *)v7; i = (PIO_WORKITEM *)*i )
  {
    if ( RoReferenceEx((volatile signed __int32 *)*(i - 2) + 18 * *((unsigned __int16 *)i[3] + 2) + 139) )
    {
      v9 = i[3];
      if ( *((_QWORD *)v9 + 16) && *((_QWORD *)v9 + 17) )
      {
        v12 = i[2];
        v13 = *a1;
        v14 = 0;
        RtlReleaseReadLock((__int64)v6, v15);
        v10 = i[3];
        if ( a2 )
          v5 = (*((__int64 (__fastcall **)(PIO_WORKITEM *))v10 + 16))(&v12);
        else
          (*((void (__fastcall **)(PIO_WORKITEM *))v10 + 17))(&v12);
        if ( v5 < 0 )
        {
          IppDereferenceNlClient(i - 2);
          return (unsigned int)v5;
        }
        RtlAcquireReadLock(v6, &v15);
      }
      IppDereferenceNlClient(i - 2);
    }
  }
  RtlReleaseReadLock((__int64)v6, v15);
  return (unsigned int)v5;
}
