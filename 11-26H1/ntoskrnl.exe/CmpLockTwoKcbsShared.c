/*
 * XREFs of CmpLockTwoKcbsShared
 * Callers:
 *     CmEnumerateValueKeyFromMergedView
 *     CmQueryKey
 *     CmQueryMultipleValueKey
 *     CmSaveMergedKeys
 *     NtNotifyChangeMultipleKeys
 * Callees:
 *     CmpLockKcbShared
 */

void __fastcall CmpLockTwoKcbsShared(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rbx
  unsigned __int16 v3; // ax
  int v4; // ecx
  __int16 v5; // ax

  v2 = a1;
  if ( a1 )
  {
    if ( !a2 )
    {
      goto LABEL_4;
    }
    if ( a1 == a2 )
    {
LABEL_11:
      CmpLockKcbShared(v2);
      return;
    }
    v3 = *(_WORD *)(a2 + 12);
    if ( *(_WORD *)(a1 + 12) <= v3 )
    {
      if ( *(_WORD *)(a1 + 12) < v3 )
      {
LABEL_10:
        v2 = a2;
        CmpLockKcbShared(a1);
        goto LABEL_11;
      }
      v4 = *(_DWORD *)(a1 + 184);
      if ( (v4 & 0x40000) == 0 || (*(_DWORD *)(a2 + 184) & 0x20000) == 0 )
      {
        if ( (v4 & 0x20000) != 0 && (*(_DWORD *)(a2 + 184) & 0x40000) != 0
          || (v5 = *(_WORD *)(a2 + 66), *(__int16 *)(v2 + 66) <= v5) && (*(__int16 *)(v2 + 66) < v5 || v2 <= a2) )
        {
          a1 = v2;
          goto LABEL_10;
        }
      }
    }
    CmpLockKcbShared(a2);
    CmpLockKcbShared(v2);
    return;
  }
  if ( !a2 )
  {
    return;
  }
  a1 = a2;
LABEL_4:
  CmpLockKcbShared(a1);
}
