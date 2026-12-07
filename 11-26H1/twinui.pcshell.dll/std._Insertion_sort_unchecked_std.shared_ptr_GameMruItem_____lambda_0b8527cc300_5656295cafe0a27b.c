/*
 * XREFs of std::_Insertion_sort_unchecked_std::shared_ptr_GameMruItem_____lambda_0b8527cc3003404473743c68e9f64d72___
 * Callers:
 *     std::_Sort_unchecked_std::shared_ptr_GameMruItem_____lambda_0b8527cc3003404473743c68e9f64d72___
 * Callees:
 *     ??4?$shared_ptr@UKBViewInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

std::_Ref_count_base **__fastcall std::_Insertion_sort_unchecked_std::shared_ptr_GameMruItem_____lambda_0b8527cc3003404473743c68e9f64d72___(
        __int64 a1,
        std::_Ref_count_base **a2)
{
  std::_Ref_count_base **i; // rbx
  std::_Ref_count_base *v5; // r15
  __int64 *v6; // r8
  std::_Ref_count_base *v7; // r14
  _QWORD *v8; // rcx
  __int64 v9; // rax
  __int64 *v10; // rbp
  __int64 *v11; // rcx
  std::_Ref_count_base *v12; // rcx
  __int64 *j; // r14
  std::_Ref_count_base *v15[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( (std::_Ref_count_base **)a1 != a2 )
  {
    for ( i = (std::_Ref_count_base **)(a1 + 16); i != a2; i += 2 )
    {
      v5 = *i;
      v6 = (__int64 *)i;
      v7 = i[1];
      *i = 0LL;
      i[1] = 0LL;
      v8 = *(_QWORD **)a1;
      v9 = *(_QWORD *)v5;
      v15[0] = v5;
      v15[1] = v7;
      if ( *v8 >= v9 )
      {
        for ( j = (__int64 *)i; ; v6 = j )
        {
          j -= 2;
          if ( *(_QWORD *)*j >= *(_QWORD *)v5 )
          {
            break;
          }
          std::shared_ptr<KBViewInfo>::operator=(v6, j);
        }
        std::shared_ptr<KBViewInfo>::operator=(v6, (__int64 *)v15);
        v12 = v15[1];
      }
      else
      {
        v10 = (__int64 *)i;
        if ( i != (std::_Ref_count_base **)a1 )
        {
          do
          {
            v11 = v10;
            v10 -= 2;
            std::shared_ptr<KBViewInfo>::operator=(v11, v10);
          }
          while ( v10 != (__int64 *)a1 );
        }
        *(_QWORD *)a1 = v5;
        v12 = *(std::_Ref_count_base **)(a1 + 8);
        *(_OWORD *)v15 = 0LL;
        *(_QWORD *)(a1 + 8) = v7;
      }
      if ( v12 )
      {
        std::_Ref_count_base::_Decref(v12);
      }
    }
  }
  return a2;
}
