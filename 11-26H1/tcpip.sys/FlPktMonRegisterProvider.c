/*
 * XREFs of FlPktMonRegisterProvider
 * Callers:
 *     TcpipPktMonRegistrationCallback
 * Callees:
 *     FlpAllocateMemory
 *     FlpDereferenceClientInterface
 *     FlpGetFirstClientInterface
 *     FlpGetNextClientInterface
 *     FlPktMonRegisterInterface
 *     memset
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 */

PVOID *__fastcall FlPktMonRegisterProvider(__int64 a1)
{
  __int64 v1; // r15
  _QWORD **v2; // r14
  _QWORD *i; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY j; // rax
  PVOID *Memory; // rax
  PVOID *v6; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v7; // rbx
  _QWORD *v8; // rcx
  PVOID *result; // rax
  __int64 v10; // rax
  __int64 v11; // rbx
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
    for ( j = FlpGetFirstClientInterface((__int64)(i - 2), &v14); ; j = FlpGetNextClientInterface(
                                                                          (__int64)(i - 2),
                                                                          &v14) )
    {
      v7 = j;
      if ( !j )
      {
        break;
      }
      Memory = (PVOID *)FlpAllocateMemory(0x18uLL);
      if ( Memory )
      {
        _InterlockedIncrement((volatile signed __int32 *)&v7[2]);
        Memory[2] = v7;
        v6 = p_P;
        if ( *p_P != &P )
        {
LABEL_15:
          __fastfail(3u);
        }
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
    {
      return result;
    }
    if ( *((PVOID **)P + 1) != &P )
    {
      goto LABEL_15;
    }
    v10 = *(_QWORD *)P;
    if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P )
    {
      goto LABEL_15;
    }
    P = *(PVOID *)P;
    *(_QWORD *)(v10 + 8) = &P;
    v11 = v8[2];
    ExFreePoolWithTag(v8, 0);
    memset((void *)(v11 + 152), 0, 0x40uLL);
    FlPktMonRegisterInterface(v11);
    FlpDereferenceClientInterface(v11);
  }
}
