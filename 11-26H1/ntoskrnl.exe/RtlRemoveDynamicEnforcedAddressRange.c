/*
 * XREFs of RtlRemoveDynamicEnforcedAddressRange
 * Callers:
 *     PspProcessDynamicEnforcedAddressRanges
 * Callees:
 *     ExFreePoolWithTag
 *     RtlAvlRemoveNode
 *     RtlpDynamicEnforcedAddressRangesTreeCompare
 */

__int64 __fastcall RtlRemoveDynamicEnforcedAddressRange(__int64 *a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rbx
  int v7; // eax
  __int64 v9; // [rsp+20h] [rbp-58h] BYREF
  __int128 v10; // [rsp+28h] [rbp-50h]
  __int64 v11; // [rsp+38h] [rbp-40h]
  __int64 v12; // [rsp+40h] [rbp-38h]

  v3 = (_QWORD *)*a1;
  v9 = 0LL;
  v11 = a2;
  v12 = a3;
  v10 = 0LL;
  if ( !v3 )
  {
    return 3221226021LL;
  }
  do
  {
    v7 = RtlpDynamicEnforcedAddressRangesTreeCompare((__int64)&v9, (__int64)v3);
    if ( v7 >= 0 )
    {
      if ( v7 <= 0 )
      {
        break;
      }
      v3 = (_QWORD *)v3[1];
    }
    else
    {
      v3 = (_QWORD *)*v3;
    }
  }
  while ( v3 );
  if ( !v3 )
  {
    return 3221226021LL;
  }
  if ( v3[3] != a2 || v3[4] != a3 )
  {
    return 3221225496LL;
  }
  RtlAvlRemoveNode((struct _LIST_ENTRY *)a1, (__int64)v3);
  ExFreePoolWithTag(v3, 0);
  return 0LL;
}
