/*
 * XREFs of HvpViewMapExtendStorage
 * Callers:
 *     HvpAddBin
 *     HvpPerformLogFileRecovery
 * Callees:
 *     CmSiExtendSection
 *     HvpViewMapCreateViewsForRegion
 *     HvpViewMapFindViewForFileOffset
 *     HvpViewMapMakeViewRangeValid
 */

int __fastcall HvpViewMapExtendStorage(ULONG_PTR a1, int a2)
{
  __int64 v2; // rbx
  __int64 v4; // r10
  _QWORD *ViewForFileOffset; // rax
  __int64 v6; // rsi
  __int64 v7; // r8
  int result; // eax

  v2 = (unsigned int)(a2 + 4096);
  if ( *(_QWORD *)(a1 + 8) >= v2 )
  {
    return 0;
  }
  if ( v2 > *(_QWORD *)(a1 + 16) )
  {
    result = CmSiExtendSection(*(void **)a1, (LARGE_INTEGER)(unsigned int)(a2 + 4096));
    if ( result < 0 )
    {
      return result;
    }
  }
  v4 = *(_QWORD *)(a1 + 8);
  if ( !v4
    || (ViewForFileOffset = (_QWORD *)HvpViewMapFindViewForFileOffset(a1, v4 - 1)) == 0LL
    || (v6 = ViewForFileOffset[4], v7 = ViewForFileOffset[6], v7 >= v6) )
  {
    v6 = v4;
LABEL_10:
    if ( v6 < v2 )
    {
      result = HvpViewMapCreateViewsForRegion(a1, v6, v2, 0);
      if ( result < 0 )
      {
        return result;
      }
      *(_QWORD *)(a1 + 8) = v2;
    }
    return 0;
  }
  if ( v6 > v2 )
  {
    v6 = v2;
  }
  result = HvpViewMapMakeViewRangeValid(a1, ViewForFileOffset, v7, v6, 0);
  if ( result >= 0 )
  {
    *(_QWORD *)(a1 + 8) = v6;
    goto LABEL_10;
  }
  return result;
}
