/*
 * XREFs of FlPktMonRegisterProvider @ 0x1401AABB0
 * Callers:
 *     TcpipPktMonRegistrationCallback @ 0x14015AD00 (TcpipPktMonRegistrationCallback.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     FlpAllocateMemory @ 0x1400B4C7C (FlpAllocateMemory.c)
 *     FlpGetFirstClientInterface @ 0x1401053A0 (FlpGetFirstClientInterface.c)
 *     FlpGetNextClientInterface @ 0x140105B30 (FlpGetNextClientInterface.c)
 *     FlpDereferenceClientInterface @ 0x140105CB4 (FlpDereferenceClientInterface.c)
 *     FlPktMonRegisterInterface @ 0x14012DA28 (FlPktMonRegisterInterface.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

PVOID *__fastcall FlPktMonRegisterProvider(__int64 a1)
{
  __int64 v1; // r15
  _QWORD **v2; // r14
  _QWORD *i; // rdi
  __int64 j; // rax
  PVOID *Memory; // rax
  PVOID *v6; // rcx
  __int64 v7; // rbx
  _QWORD *v8; // rcx
  PVOID *result; // rax
  __int64 v10; // rax
  volatile signed __int32 *v11; // rbx
  PVOID P; // [rsp+20h] [rbp-48h] BYREF
  PVOID *p_P; // [rsp+28h] [rbp-40h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR v14; // [rsp+30h] [rbp-38h] BYREF
  KIRQL v15; // [rsp+A0h] [rbp+38h] BYREF

  v15 = 0;
  v1 = a1 + 440;
  p_P = &P;
  v2 = (_QWORD **)(a1 + 464);
  P = &P;
  memset(&v14, 0, sizeof(v14));
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 440), &v15);
  for ( i = *v2; i != v2; i = (_QWORD *)*i )
  {
    for ( j = FlpGetFirstClientInterface((__int64)(i - 2), &v14);
          ;
          j = (__int64)FlpGetNextClientInterface((__int64)(i - 2), &v14) )
    {
      v7 = j;
      if ( !j )
        break;
      Memory = (PVOID *)FlpAllocateMemory(24LL);
      if ( Memory )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 48));
        Memory[2] = (PVOID)v7;
        v6 = p_P;
        if ( *p_P != &P )
LABEL_15:
          __fastfail(3u);
        Memory[1] = p_P;
        *Memory = &P;
        *v6 = Memory;
        p_P = Memory;
      }
    }
  }
  RtlReleaseReadLock(v1, v15);
  while ( 1 )
  {
    v8 = P;
    result = &P;
    if ( P == &P )
      return result;
    if ( *((PVOID **)P + 1) != &P )
      goto LABEL_15;
    v10 = *(_QWORD *)P;
    if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P )
      goto LABEL_15;
    P = *(PVOID *)P;
    *(_QWORD *)(v10 + 8) = &P;
    v11 = (volatile signed __int32 *)v8[2];
    ExFreePoolWithTag(v8, 0);
    memset((void *)(v11 + 38), 0, 0x40uLL);
    FlPktMonRegisterInterface((__int64)v11);
    FlpDereferenceClientInterface(v11);
  }
}
