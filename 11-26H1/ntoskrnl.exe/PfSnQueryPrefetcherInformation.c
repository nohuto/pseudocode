/*
 * XREFs of PfSnQueryPrefetcherInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     PfLockSharedAcquire
 *     PfLockSharedRelease
 *     PfSnGetCompletedTrace
 *     ProbeForWrite
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall PfSnQueryPrefetcherInformation(
        __int64 a1,
        volatile void *a2,
        int a3,
        KPROCESSOR_MODE a4,
        unsigned int *a5)
{
  unsigned int v8; // ebx
  _OWORD *v10; // rdx
  int *v11; // rax
  __int64 v12; // r8
  __int128 Destination; // [rsp+20h] [rbp-1E8h] BYREF
  volatile void *Address[2]; // [rsp+30h] [rbp-1D8h]
  _BYTE Source[416]; // [rsp+40h] [rbp-1C8h] BYREF

  Destination = 0LL;
  *(_OWORD *)Address = 0LL;
  memset_0(Source, 0, 0x198uLL);
  if ( !SeSinglePrivilegeCheck(SeProfileSingleProcessPrivilege, a4) )
  {
    return (unsigned int)-1073741790;
  }
  if ( a3 != 32 )
  {
    v8 = -1073741820;
    *a5 = 32;
    return v8;
  }
  if ( a4 )
  {
    RtlCopyFromUser(&Destination, a2, 0x20uLL);
  }
  else
  {
    RtlCopyVolatileMemory(&Destination, a2, 0x20uLL);
  }
  if ( (_QWORD)Destination != 0x6B75684300000001LL )
  {
    return (unsigned int)-1073741811;
  }
  if ( DWORD2(Destination) == 1 )
  {
    return (unsigned int)PfSnGetCompletedTrace(Address[0], (unsigned int)Address[1], a5);
  }
  if ( DWORD2(Destination) != 2 )
  {
    return (unsigned int)-1073741821;
  }
  if ( LODWORD(Address[1]) != 408 )
  {
    return (unsigned int)-1073741811;
  }
  v8 = 0;
  PfLockSharedAcquire((struct _KTHREAD *)&qword_140E67448);
  v10 = Source;
  v11 = &dword_140E672B0;
  v12 = 3LL;
  do
  {
    *v10 = *(_OWORD *)v11;
    v10[1] = *((_OWORD *)v11 + 1);
    v10[2] = *((_OWORD *)v11 + 2);
    v10[3] = *((_OWORD *)v11 + 3);
    v10[4] = *((_OWORD *)v11 + 4);
    v10[5] = *((_OWORD *)v11 + 5);
    v10[6] = *((_OWORD *)v11 + 6);
    v10[7] = *((_OWORD *)v11 + 7);
    v10 += 8;
    v11 += 32;
    --v12;
  }
  while ( v12 );
  *v10 = *(_OWORD *)v11;
  *((_QWORD *)v10 + 2) = *((_QWORD *)v11 + 2);
  PfLockSharedRelease((volatile signed __int64 *)&qword_140E67448);
  if ( a4 )
  {
    ProbeForWrite(Address[0], 0x198uLL, 8u);
    RtlCopyToUser(Address[0], Source, 0x198uLL);
  }
  else
  {
    RtlCopyVolatileMemory(Address[0], Source, 0x198uLL);
  }
  *a5 = 408;
  return v8;
}
