/*
 * XREFs of StorPortBusy
 * Callers:
 *     StorPortBusyVrfy
 * Callees:
 *     DbgLogRequest
 *     RaidAllocateDeferredItem
 *     RaidQueueDeferredItem
 *     WPP_SF_qD
 */

char __fastcall StorPortBusy(__int64 a1, unsigned int a2)
{
  _SLIST_HEADER **v2; // rax
  _SLIST_HEADER *v3; // rdi
  _SLIST_HEADER *v4; // r10
  __int64 v5; // rbp
  int Alignment; // edx
  __int64 v7; // r9
  __int64 v8; // rcx
  PSLIST_ENTRY DeferredItem; // rax
  __int64 v11; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v2 = *(_SLIST_HEADER ***)(a1 - 16);
  v3 = 0LL;
  v4 = 0LL;
  v5 = a2;
  if ( v2 && *v2 )
  {
    Alignment = (*v2)->Alignment;
    if ( ((_DWORD)v2[31] & 1) != 0 )
    {
      if ( Alignment == 1314275652 )
      {
        v4 = *v2;
      }
    }
    else if ( Alignment == 1094997074 )
    {
      v3 = *v2;
    }
  }
  if ( (qword_140177448 & 0x200) != 0 )
  {
    v7 = (__int64)v3;
    v8 = (__int64)v3;
    if ( !v3 )
    {
      v7 = (__int64)v4;
      v8 = (__int64)v4;
    }
    DbgLogRequest(v8, 18, retaddr, v7, v5, 0LL, 0LL);
  }
  if ( !v3 )
  {
    return 0;
  }
  ++*((_DWORD *)&v3[338].HeaderX64 + 3);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
    && WPP_GLOBAL_Control->Level >= 3u )
  {
    LODWORD(v11) = v5;
    WPP_SF_qD(WPP_GLOBAL_Control->Logger, 0x15u, (__int64)&WPP_54fadbb06787368b92097c992514f378_Traceguids, v3, v11);
  }
  DeferredItem = RaidAllocateDeferredItem(v3 + 67);
  if ( !DeferredItem )
  {
    _InterlockedIncrement(&RaidUnloggedErrors);
    if ( (qword_140177448 & 0x800) != 0 )
    {
      DbgLogRequest((__int64)v3, 22, retaddr, 1085LL, 0LL, 0LL, 0LL);
    }
    return 0;
  }
  LODWORD(DeferredItem[2].Next) = 7;
  *((_DWORD *)&DeferredItem[2].Next + 2) = v5;
  RaidQueueDeferredItem((char *)&v3[67], DeferredItem);
  return 1;
}
