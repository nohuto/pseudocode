/*
 * XREFs of RtlAddDynamicEnforcedAddressRange
 * Callers:
 *     PspProcessDynamicEnforcedAddressRanges
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlAvlInsertNodeEx
 *     RtlpDynamicEnforcedAddressRangesTreeCompare
 */

__int64 __fastcall RtlAddDynamicEnforcedAddressRange(__int64 *a1, __int64 a2, __int64 a3)
{
  _QWORD *Pool2; // rax
  _QWORD *v7; // rdi
  bool v9; // r8
  _QWORD *v10; // rbx
  int v11; // eax
  _QWORD *v12; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, 0x28uLL, 'RAED');
  v7 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  Pool2[3] = a2;
  v9 = 0;
  Pool2[4] = a3;
  v10 = (_QWORD *)*a1;
  if ( !*a1 )
  {
LABEL_7:
    RtlAvlInsertNodeEx((LIST_ENTRY *)a1, (unsigned __int64)v10, v9, v7);
    return 0LL;
  }
  while ( 1 )
  {
    v11 = RtlpDynamicEnforcedAddressRangesTreeCompare((__int64)v7, (__int64)v10);
    if ( v11 > 0 )
    {
      v12 = (_QWORD *)v10[1];
      if ( !v12 )
      {
        v9 = 1;
        goto LABEL_7;
      }
      goto LABEL_10;
    }
    if ( v11 >= 0 )
    {
      break;
    }
    v12 = (_QWORD *)*v10;
    if ( !*v10 )
    {
      v9 = 0;
      goto LABEL_7;
    }
LABEL_10:
    v10 = v12;
  }
  ExFreePoolWithTag(v7, 0);
  return 3221225496LL;
}
