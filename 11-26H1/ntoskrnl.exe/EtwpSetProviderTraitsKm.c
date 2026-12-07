/*
 * XREFs of EtwpSetProviderTraitsKm
 * Callers:
 *     EtwSetInformation
 * Callees:
 *     EtwEventEnabled
 *     EtwpEventWriteRegistrationStatus
 *     EtwpSetProviderTraitsCommon
 *     ExAllocatePool2
 *     memmove
 */

__int64 __fastcall EtwpSetProviderTraitsKm(__int64 a1, void *Src, unsigned __int16 a3)
{
  __int16 v3; // ax
  unsigned int v5; // esi
  _RTL_BALANCED_NODE *Pool2; // rax
  _RTL_BALANCED_NODE *v8; // rbx
  unsigned int v9; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  PRTL_BALANCED_NODE Node; // [rsp+20h] [rbp-38h]
  int v15; // [rsp+60h] [rbp+8h] BYREF

  v3 = *(_WORD *)(a1 + 98);
  v5 = a3;
  v15 = 0;
  if ( (v3 & 8) != 0 || (v3 & 1) == 0 )
  {
    v9 = -1073741811;
  }
  else if ( *(_QWORD *)(a1 + 112) )
  {
    v9 = -1073741823;
  }
  else
  {
    Pool2 = (_RTL_BALANCED_NODE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)a3 + 28, 'TwtE');
    v8 = Pool2;
    if ( Pool2 )
    {
      memmove((char *)&Pool2[1].Left + 4, Src, v5);
      v9 = EtwpSetProviderTraitsCommon(
             0LL,
             0,
             (unsigned int *)&v15,
             a1,
             v8,
             v5,
             &EtwpProviderTraitsKmMutex,
             &EtwpProviderTraitsKmTree);
      if ( !v9 )
      {
        return v9;
      }
    }
    else
    {
      v9 = -1073741670;
    }
  }
  if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_SET_TRAITS_FAILED) )
  {
    LODWORD(Node) = v9;
    EtwpEventWriteRegistrationStatus(v12, v11, v13, a1, (__int64)Node);
  }
  return v9;
}
