/*
 * XREFs of FsRtlPruneTunnelCache
 * Callers:
 *     FsRtlAddToTunnelCacheEx
 *     FsRtlFindInTunnelCacheEx
 * Callees:
 *     FsRtlFreeTunnelNode
 *     RtlDelete
 *     RtlDeleteNoSplay
 */

__int64 __fastcall FsRtlPruneTunnelCache(TUNNEL *a1, __int64 *a2)
{
  PRTL_SPLAY_LINKS *p_Cache; // r12
  LIST_ENTRY *p_TimerQueue; // r13
  char v5; // r15
  __int64 v6; // rbx
  struct _LIST_ENTRY *Flink; // rsi
  __int64 v8; // rax
  __int64 result; // rax
  RTL_SPLAY_LINKS *p_Blink; // rcx
  struct _LIST_ENTRY *v11; // rcx
  struct _LIST_ENTRY *Blink; // rax
  struct _LIST_ENTRY *v13; // rbx
  RTL_SPLAY_LINKS *v14; // rdi
  struct _LIST_ENTRY *v15; // rax
  struct _LIST_ENTRY *v16; // rcx

  p_Cache = &a1->Cache;
  p_TimerQueue = &a1->TimerQueue;
  v5 = 1;
  v6 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - (unsigned int)TunnelMaxAge;
  while ( 1 )
  {
    Flink = p_TimerQueue->Flink;
    if ( p_TimerQueue->Flink == p_TimerQueue )
    {
      break;
    }
    v8 = (__int64)Flink[1].Flink;
    if ( v8 >= v6 && v8 <= *(__int64 *)&SharedUserData.SystemTime.LowPart )
    {
      break;
    }
    p_Blink = (RTL_SPLAY_LINKS *)&Flink[-2].Blink;
    if ( v5 )
    {
      *p_Cache = RtlDelete(p_Blink);
      v5 = 0;
    }
    else
    {
      RtlDeleteNoSplay(p_Blink, p_Cache);
    }
    v11 = Flink->Flink;
    if ( Flink->Flink->Blink != Flink )
    {
      goto LABEL_18;
    }
    Blink = Flink->Blink;
    if ( Blink->Flink != Flink )
    {
      goto LABEL_18;
    }
    Blink->Flink = v11;
    v11->Blink = Blink;
    --a1->NumEntries;
    FsRtlFreeTunnelNode(&Flink[-2].Blink, a2);
  }
  result = a1->NumEntries;
  if ( (unsigned int)result > TunnelMaxEntries )
  {
    while ( 1 )
    {
      v13 = p_TimerQueue->Flink;
      v14 = (RTL_SPLAY_LINKS *)&p_TimerQueue->Flink[-2].Blink;
      if ( v5 )
      {
        *p_Cache = RtlDelete(v14);
        v5 = 0;
      }
      else
      {
        RtlDeleteNoSplay(v14, p_Cache);
      }
      v15 = v13->Flink;
      if ( v13->Flink->Blink != v13 )
      {
        break;
      }
      v16 = v13->Blink;
      if ( v16->Flink != v13 )
      {
        break;
      }
      v16->Flink = v15;
      v15->Blink = v16;
      --a1->NumEntries;
      FsRtlFreeTunnelNode(v14, a2);
      result = a1->NumEntries;
      if ( (unsigned int)result <= TunnelMaxEntries )
      {
        return result;
      }
    }
LABEL_18:
    __fastfail(3u);
  }
  return result;
}
