/*
 * XREFs of HvpViewMapShrinkStorage
 * Callers:
 *     HvFreeHivePartial
 *     HvpAddBin
 * Callees:
 *     HvpViewMapFindViewForFileOffset
 *     HvpViewMapFreeView
 *     HvpViewMapMakeViewRangeInvalid
 *     RtlRbRemoveNode
 */

_QWORD *__fastcall HvpViewMapShrinkStorage(ULONG_PTR a1, int a2)
{
  __int64 v2; // r15
  __int64 v3; // rsi
  _QWORD *result; // rax
  __int64 i; // rdx
  _RTL_BALANCED_NODE *ViewForFileOffset; // rbx
  __int64 v8; // r14
  __int64 v9; // rdx
  _RTL_BALANCED_NODE **v10; // rax
  __int64 v11; // rcx
  _QWORD *v12; // [rsp+20h] [rbp-10h] BYREF
  _RTL_BALANCED_NODE *v13; // [rsp+28h] [rbp-8h]

  v2 = *(_QWORD *)(a1 + 8);
  v13 = (_RTL_BALANCED_NODE *)&v12;
  v3 = (unsigned int)(a2 + 4096);
  result = &v12;
  v12 = &v12;
  if ( v3 < v2 )
  {
    for ( i = (unsigned int)v3; ; i = v8 )
    {
      ViewForFileOffset = (_RTL_BALANCED_NODE *)HvpViewMapFindViewForFileOffset(a1, i);
      v8 = (__int64)ViewForFileOffset[2].Children[0];
      HvpViewMapMakeViewRangeInvalid(a1, ViewForFileOffset, v9, v8);
      if ( (_RTL_BALANCED_NODE *)ViewForFileOffset[1].ParentValue == ViewForFileOffset[2].Children[0] )
      {
        RtlRbRemoveNode((PRTL_RB_TREE)(a1 + 40), ViewForFileOffset);
        v10 = (_RTL_BALANCED_NODE **)v13;
        if ( v13->Children[0] != (_RTL_BALANCED_NODE *)&v12 )
        {
LABEL_15:
          __fastfail(3u);
        }
        ViewForFileOffset->Children[1] = v13;
        ViewForFileOffset->Children[0] = (_RTL_BALANCED_NODE *)&v12;
        *v10 = ViewForFileOffset;
        v13 = ViewForFileOffset;
      }
      if ( v8 >= v2 )
      {
        break;
      }
    }
    result = v12;
  }
  *(_QWORD *)(a1 + 8) = v3;
  while ( 1 )
  {
    if ( (_QWORD **)result[1] != &v12 )
    {
      goto LABEL_15;
    }
    v11 = *result;
    if ( *(_QWORD **)(*result + 8LL) != result )
    {
      goto LABEL_15;
    }
    v12 = (_QWORD *)*result;
    *(_QWORD *)(v11 + 8) = &v12;
    if ( result == &v12 )
    {
      return result;
    }
    HvpViewMapFreeView(a1, (__int64)result);
    result = v12;
  }
}
