/*
 * XREFs of RtlpFcUpdateUsageSubscriptions
 * Callers:
 *     RtlSubscribeForFeatureUsageNotification
 *     RtlUnsubscribeFromFeatureUsageNotifications
 * Callees:
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     ZwSetSystemInformation
 */

__int64 __fastcall RtlpFcUpdateUsageSubscriptions(__int64 a1, unsigned __int64 a2, unsigned __int8 a3)
{
  int v4; // ebp
  NTSTATUS v6; // ebx
  int v7; // r14d
  unsigned __int64 v8; // rax
  ULONG v9; // ebx
  _DWORD *Heap_0; // rax
  _DWORD *v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rcx

  v4 = a3;
  if ( a2 <= 0xFFFFFFFF )
  {
    v7 = a2;
    v8 = 20LL * (unsigned int)a2;
    if ( v8 > 0xFFFFFFFF )
    {
      return (unsigned int)-1073741675;
    }
    v9 = v8 + 4;
    if ( (unsigned int)v8 >= 0xFFFFFFFC )
    {
      return (unsigned int)-1073741675;
    }
    else
    {
      Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, v9);
      v11 = Heap_0;
      if ( Heap_0 )
      {
        v12 = 0LL;
        for ( *Heap_0 = v7; (unsigned int)v12 < a2; *(_OWORD *)&v11[v13 + 2] = *(_OWORD *)(a1 + 8 * v14) )
        {
          v13 = 5 * v12;
          v14 = 2LL * (unsigned int)v12;
          v11[v13 + 1] = v4;
          v12 = (unsigned int)(v12 + 1);
        }
        v6 = ZwSetSystemInformation(SystemFeatureUsageSubscriptionInformation, v11, v9);
        if ( v6 >= 0 )
        {
          v6 = 0;
        }
        RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v11);
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v6;
}
