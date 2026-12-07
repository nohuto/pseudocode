/*
 * XREFs of WmipSendEnableRequest
 * Callers:
 *     WmipEnableCollectOrEvent
 * Callees:
 *     WmipReferenceEntry
 *     WmipReleaseCollectionEnabled
 *     WmipSendEnableDisableRequest
 *     WmipUnreferenceEntry
 *     WmipWaitForCollectionEnabled
 */

__int64 __fastcall WmipSendEnableRequest(ULONG_PTR BugCheckParameter2, char a2)
{
  int v4; // ecx
  int v5; // ebp
  int v6; // r15d
  _DWORD *v7; // rdi
  unsigned int v8; // ebp
  unsigned __int64 v10; // r14

  if ( a2 )
  {
    v4 = *(_DWORD *)(BugCheckParameter2 + 88);
    v5 = 2;
    v6 = -3;
    *(_DWORD *)(BugCheckParameter2 + 88) = v4 + 1;
  }
  else
  {
    v4 = *(_DWORD *)(BugCheckParameter2 + 92);
    v5 = 4;
    v6 = -5;
    *(_DWORD *)(BugCheckParameter2 + 92) = v4 + 1;
  }
  v7 = (_DWORD *)(BugCheckParameter2 + 16);
  if ( v4 || (v5 & *v7) != 0 )
  {
    if ( !a2 && (v5 & *v7) != 0 )
    {
      WmipWaitForCollectionEnabled(BugCheckParameter2);
    }
    return 0;
  }
  else
  {
    WmipReferenceEntry(BugCheckParameter2);
    *v7 |= v5;
    v10 = -(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFFCuLL;
    do
    {
      v8 = WmipSendEnableDisableRequest(a2 != 0 ? 4 : 6, BugCheckParameter2, a2);
      if ( *(_DWORD *)(BugCheckParameter2 + v10 + 92) )
      {
        break;
      }
      v8 = WmipSendEnableDisableRequest(a2 != 0 ? 5 : 7, BugCheckParameter2, a2);
    }
    while ( *(_DWORD *)(BugCheckParameter2 + v10 + 92) );
    *v7 &= v6;
    if ( !a2 )
    {
      WmipReleaseCollectionEnabled(BugCheckParameter2);
    }
    WmipUnreferenceEntry((__int64)&WmipGEChunkInfo, (volatile signed __int64 *)BugCheckParameter2);
  }
  return v8;
}
