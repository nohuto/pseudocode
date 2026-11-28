/*
 * XREFs of std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_HostedApplicationExperienceManager::HostedApplicationActivationContext_________lambda_d2fe8b30910e40e77afc18c5b34391b6___ @ 0x180147A60
 * Callers:
 *     ?GetContextForId@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@K@Z @ 0x18014AAB4 (-GetContextForId@HostedApplicationExperienceManager@@AEAA-AV-$shared_ptr@UHostedApplicationActiv.c)
 *     ?OnCallerProcessClose@HostedApplicationExperienceManager@@AEAAJI@Z @ 0x18014C5AC (-OnCallerProcessClose@HostedApplicationExperienceManager@@AEAAJI@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008BC9C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

int ***__fastcall std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_HostedApplicationExperienceManager::HostedApplicationActivationContext_________lambda_d2fe8b30910e40e77afc18c5b34391b6___(
        int ***a1,
        int **a2,
        int **a3,
        int a4)
{
  int **i; // rsi
  int *v8; // rax
  std::_Ref_count_base *v9; // rcx
  int v10; // ebp
  int ***result; // rax

  for ( i = a2; i != a3; i += 2 )
  {
    v8 = i[1];
    if ( v8 )
      _InterlockedIncrement(v8 + 2);
    v9 = (std::_Ref_count_base *)i[1];
    v10 = **i;
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
    if ( v10 == a4 )
      break;
  }
  result = a1;
  *a1 = i;
  return result;
}
