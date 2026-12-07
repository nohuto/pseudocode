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

__int64 __fastcall FsRtlPruneTunnelCache(__int64 a1, __int64 *a2)
{
  PRTL_SPLAY_LINKS *v2; // r12
  _QWORD **v4; // r13
  char v5; // r15
  __int64 v6; // rbx
  _QWORD *v7; // rsi
  __int64 v8; // rax
  __int64 result; // rax
  RTL_SPLAY_LINKS *v10; // rcx
  __int64 v11; // rcx
  _QWORD *v12; // rax
  _QWORD *v13; // rbx
  RTL_SPLAY_LINKS *v14; // rdi
  __int64 v15; // rax
  _QWORD *v16; // rcx

  v2 = (PRTL_SPLAY_LINKS *)(a1 + 56);
  v4 = (_QWORD **)(a1 + 64);
  v5 = 1;
  v6 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - (unsigned int)TunnelMaxAge;
  while ( 1 )
  {
    v7 = *v4;
    if ( *v4 == v4 )
    {
      break;
    }
    v8 = v7[2];
    if ( v8 >= v6 && v8 <= *(__int64 *)&SharedUserData.SystemTime.LowPart )
    {
      break;
    }
    v10 = (RTL_SPLAY_LINKS *)(v7 - 3);
    if ( v5 )
    {
      *v2 = RtlDelete(v10);
      v5 = 0;
    }
    else
    {
      RtlDeleteNoSplay(v10, v2);
    }
    v11 = *v7;
    if ( *(_QWORD **)(*v7 + 8LL) != v7 )
    {
      goto LABEL_18;
    }
    v12 = (_QWORD *)v7[1];
    if ( (_QWORD *)*v12 != v7 )
    {
      goto LABEL_18;
    }
    *v12 = v11;
    *(_QWORD *)(v11 + 8) = v12;
    --*(_WORD *)(a1 + 80);
    FsRtlFreeTunnelNode(v7 - 3, a2);
  }
  result = *(unsigned __int16 *)(a1 + 80);
  if ( (unsigned int)result > TunnelMaxEntries )
  {
    while ( 1 )
    {
      v13 = *v4;
      v14 = (RTL_SPLAY_LINKS *)(*v4 - 3);
      if ( v5 )
      {
        *v2 = RtlDelete(v14);
        v5 = 0;
      }
      else
      {
        RtlDeleteNoSplay(v14, v2);
      }
      v15 = *v13;
      if ( *(_QWORD **)(*v13 + 8LL) != v13 )
      {
        break;
      }
      v16 = (_QWORD *)v13[1];
      if ( (_QWORD *)*v16 != v13 )
      {
        break;
      }
      *v16 = v15;
      *(_QWORD *)(v15 + 8) = v16;
      --*(_WORD *)(a1 + 80);
      FsRtlFreeTunnelNode(v14, a2);
      result = *(unsigned __int16 *)(a1 + 80);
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
