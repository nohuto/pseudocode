/*
 * XREFs of ?QueryCloneInfo@CCD_SET_STRING_ID@@QEBAJIPEAI00@Z
 * Callers:
 *     ?_ResolveCloneGroupOnAdapter@CCD_BTL_CLONE_GROUP_RESOLVER@@AEAAJPEAVDXGADAPTER@@IPEAVDMMVIDPN@@@Z
 *     ?SaveTopology@TOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@QEAAJPEBVCCD_TOPOLOGY@@_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CCD_SET_STRING_ID::QueryCloneInfo(
        CCD_SET_STRING_ID *this,
        unsigned int a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  __int64 v6; // rsi
  __int64 v9; // r10
  unsigned int v10; // r9d
  unsigned int v11; // edx
  __int64 i; // rcx

  v6 = a2;
  if ( a2 >= *((unsigned __int16 *)this + 16) || !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1600;
  }
  if ( (unsigned int)v6 >= *((unsigned __int16 *)this + 16) || !a3 )
  {
    return 3221225485LL;
  }
  v9 = *((_QWORD *)this + 3);
  v10 = *(unsigned __int16 *)(v9 + 8 * v6 + 2);
  *a3 = v10;
  if ( a5 || a4 )
  {
    v11 = 0;
    for ( i = (unsigned int)(v6 - 1); (int)i >= 0; i = (unsigned int)(i - 1) )
    {
      if ( *(_WORD *)(v9 + 8 * i + 2) != (_WORD)v10 )
      {
        break;
      }
      ++v11;
    }
    if ( a5 )
    {
      *a5 = v11;
    }
    if ( a4 )
    {
      *a4 = i + 1;
    }
  }
  return 0LL;
}
