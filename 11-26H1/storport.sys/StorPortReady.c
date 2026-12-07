/*
 * XREFs of StorPortReady
 * Callers:
 *     StorPortReadyVrfy
 * Callees:
 *     DbgLogRequest
 *     RaidAllocateDeferredItem
 *     RaidQueueDeferredItem
 *     WPP_SF_q
 */

char __fastcall StorPortReady(__int64 a1)
{
  _SLIST_HEADER **v1; // rax
  _SLIST_HEADER *v2; // rdi
  _SLIST_HEADER *v3; // r10
  int Alignment; // edx
  __int64 v5; // r9
  __int64 v6; // rcx
  PSLIST_ENTRY DeferredItem; // rax
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v1 = *(_SLIST_HEADER ***)(a1 - 16);
  v2 = 0LL;
  v3 = 0LL;
  if ( v1 && *v1 )
  {
    Alignment = (*v1)->Alignment;
    if ( ((_DWORD)v1[31] & 1) != 0 )
    {
      if ( Alignment == 1314275652 )
      {
        v3 = *v1;
      }
    }
    else if ( Alignment == 1094997074 )
    {
      v2 = *v1;
    }
  }
  if ( (qword_140177448 & 0x200) != 0 )
  {
    v5 = (__int64)v2;
    v6 = (__int64)v2;
    if ( !v2 )
    {
      v5 = (__int64)v3;
      v6 = (__int64)v3;
    }
    DbgLogRequest(v6, 19, retaddr, v5, 0LL, 0LL, 0LL);
  }
  if ( !v2 )
  {
    return 0;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
    && WPP_GLOBAL_Control->Level >= 3u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x16u, (__int64)&WPP_54fadbb06787368b92097c992514f378_Traceguids, v2);
  }
  DeferredItem = RaidAllocateDeferredItem(v2 + 67);
  if ( !DeferredItem )
  {
    _InterlockedIncrement(&RaidUnloggedErrors);
    if ( (qword_140177448 & 0x800) != 0 )
    {
      DbgLogRequest((__int64)v2, 22, retaddr, 1154LL, 0LL, 0LL, 0LL);
    }
    return 0;
  }
  LODWORD(DeferredItem[2].Next) = 8;
  RaidQueueDeferredItem((char *)&v2[67], DeferredItem);
  return 1;
}
