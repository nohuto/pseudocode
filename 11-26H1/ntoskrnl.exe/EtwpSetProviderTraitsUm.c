/*
 * XREFs of EtwpSetProviderTraitsUm
 * Callers:
 *     NtTraceControl
 * Callees:
 *     EtwEventEnabled
 *     EtwpEventWriteRegistrationStatus
 *     EtwpSetProviderTraitsCommon
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForRead
 *     RtlCopyFromUser
 */

__int64 __fastcall EtwpSetProviderTraitsUm(ULONGLONG a1, unsigned int a2, unsigned int *a3)
{
  PVOID v6; // rsi
  int v7; // ebx
  __int16 v8; // ax
  _RTL_BALANCED_NODE *Pool2; // rax
  _RTL_BALANCED_NODE *v10; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  PRTL_BALANCED_NODE Node; // [rsp+20h] [rbp-68h]
  PVOID Object; // [rsp+A8h] [rbp+20h] BYREF

  v6 = 0LL;
  if ( KeGetCurrentThread()->PreviousMode )
  {
    if ( !*(_QWORD *)(a1 + 8) || !*(_WORD *)(a1 + 16) )
    {
      goto LABEL_17;
    }
    Object = 0LL;
    v7 = ObReferenceObjectByHandle(*(HANDLE *)a1, 0x800u, EtwpRegistrationObjectType, 1, &Object, 0LL);
    v6 = Object;
    if ( v7 < 0 )
    {
      goto LABEL_11;
    }
    v8 = *((_WORD *)Object + 49);
    if ( (v8 & 8) == 0 && (v8 & 2) != 0 )
    {
      if ( *((_QWORD *)Object + 14) )
      {
        v7 = -1073741823;
      }
      else
      {
        ProbeForRead(*(volatile void **)(a1 + 8), *(unsigned __int16 *)(a1 + 16), 1u);
        Pool2 = (_RTL_BALANCED_NODE *)ExAllocatePool2(POOL_FLAG_PAGED, *(unsigned __int16 *)(a1 + 16) + 28LL, 'TwtE');
        v10 = Pool2;
        if ( Pool2 )
        {
          RtlCopyFromUser((char *)&Pool2[1].Left + 4, *(volatile void **)(a1 + 8), *(unsigned __int16 *)(a1 + 16));
          v7 = EtwpSetProviderTraitsCommon(
                 a1,
                 a2,
                 a3,
                 (__int64)v6,
                 v10,
                 *(unsigned __int16 *)(a1 + 16),
                 &EtwpProviderTraitsUmMutex,
                 &EtwpProviderTraitsUmTree);
        }
        else
        {
          v7 = -1073741670;
        }
      }
    }
    else
    {
LABEL_17:
      v7 = -1073741811;
    }
  }
  else
  {
    v7 = -1073741637;
  }
LABEL_11:
  if ( v6 )
  {
    if ( v7 && EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_SET_TRAITS_FAILED) )
    {
      LODWORD(Node) = v7;
      EtwpEventWriteRegistrationStatus(v13, v12, v14, (__int64)v6, (__int64)Node);
    }
    ObfDereferenceObject(v6);
  }
  return (unsigned int)v7;
}
