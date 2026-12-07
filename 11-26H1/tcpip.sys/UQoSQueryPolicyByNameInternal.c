/*
 * XREFs of UQoSQueryPolicyByNameInternal
 * Callers:
 *     EQoSDispatchIoctl
 *     UQoSQueryPolicyByName
 * Callees:
 *     EQoSAllocatePoolWithTagPriority
 *     EQoSQueryActiveStoreNetPolicy
 *     memmove
 *     WPP_SF_
 *     WPP_SF_dZZDDD
 */

__int64 __fastcall UQoSQueryPolicyByNameInternal(__int64 a1, const void **a2, int a3, __int64 a4, unsigned int *a5)
{
  unsigned __int16 *v5; // rbx
  char v6; // si
  unsigned int v11; // r12d
  unsigned __int16 *v12; // rax
  void *v13; // rcx
  unsigned int v14; // eax
  __int64 v15; // rdx
  unsigned int active; // edi
  __int64 v18; // [rsp+30h] [rbp-68h]

  v5 = 0LL;
  v6 = 0;
  v11 = *a5;
  if ( WPP_GLOBAL_Control->Level >= 5u && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
  {
    v12 = (unsigned __int16 *)EQoSAllocatePoolWithTagPriority(
                                POOL_FLAG_NON_PAGED,
                                *(unsigned __int16 *)a2 + 16LL,
                                0x51555145u);
    v5 = v12;
    if ( v12 )
    {
      v13 = v12 + 8;
      *((_QWORD *)v12 + 1) = v12 + 8;
      v14 = *(unsigned __int16 *)a2;
      v5[1] = v14;
      *v5 = v14;
      memmove(v13, a2[1], v14);
    }
    else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && WPP_GLOBAL_Control->Level >= 5u
           && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x32u, (__int64)&WPP_cd13e9c6b2de33b347947e0cd4a148bd_Traceguids);
    }
    v6 = 1;
  }
  active = EQoSQueryActiveStoreNetPolicy(0LL, a2, a1, (a3 & 2) != 0, (a3 & 4) != 0, a4, a5);
  if ( v6
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 5u
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
  {
    LODWORD(v18) = a3;
    WPP_SF_dZZDDD(WPP_GLOBAL_Control->Logger, v15, a1 + 40, active, (unsigned __int16 *)(a1 + 40), v5, v18, v11, *a5);
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 'QUQE');
  }
  return active;
}
