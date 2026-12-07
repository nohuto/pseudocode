/*
 * XREFs of CmpRebuildKcbCache
 * Callers:
 *     CmpCloneHwProfile
 *     CmpCommitDiscardReplacePost
 *     CmpDoParseKey
 *     CmpRefreshHive
 *     CmpSaveBootControlSet
 *     CmpSyncKcbCacheForHive
 *     CmpTransMgrFreeVolatileData
 * Callees:
 *     CmpRebuildKcbCacheFromNode
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

char __fastcall CmpRebuildKcbCache(ULONG_PTR BugCheckParameter3, __int64 a2)
{
  int v3; // eax
  ULONG_PTR v5; // rcx
  unsigned int v6; // edx
  __int64 v7; // rax
  __int64 v8; // rcx
  unsigned int v10; // [rsp+30h] [rbp+8h] BYREF
  int v11; // [rsp+34h] [rbp+Ch]

  v11 = 0;
  v3 = *(_DWORD *)(BugCheckParameter3 + 8);
  v10 = -1;
  if ( (v3 & 0x10) != 0 || (*(_DWORD *)(BugCheckParameter3 + 184) & 0x400000) != 0 )
  {
    return 1;
  }
  v5 = *(_QWORD *)(BugCheckParameter3 + 32);
  if ( v5 )
  {
    v6 = *(_DWORD *)(BugCheckParameter3 + 40);
    if ( v6 != -1 )
    {
      v7 = (*(_BYTE *)(v5 + 140) & 1) != 0 ? HvpGetCellFlat(v5, v6, &v10) : HvpGetCellPaged(v5, v6, &v10);
      if ( v7 )
      {
        ++*(_QWORD *)(BugCheckParameter3 + 304);
        CmpRebuildKcbCacheFromNode(BugCheckParameter3, v7, a2, 1);
        v8 = *(_QWORD *)(BugCheckParameter3 + 32);
        if ( (*(_BYTE *)(v8 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(v8, (__int64)&v10);
        }
        else
        {
          HvpReleaseCellPaged(v8, &v10);
        }
        return 1;
      }
    }
  }
  return 0;
}
