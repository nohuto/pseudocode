/*
 * XREFs of ??$_Assign_counted_range@PEBH@?$vector@HV?$allocator@H@std@@@std@@AEAAXPEBH_K@Z
 * Callers:
 *     _anonymous_namespace_::DashboardExtensionVersion::DashboardExtensionVersion
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::VerifyAndActivateAppAsync$_ResumeCoro$1
 * Callees:
 *     ??$_Copy_memmove_n@PEBHPEAH@std@@YAPEAHPEBH_KPEAH@Z
 *     ?_Clear_and_reserve_geometric@?$vector@HV?$allocator@H@std@@@std@@AEAAX_K@Z
 */

char *__fastcall std::vector<int>::_Assign_counted_range<int const *>(void **a1, char *a2, unsigned __int64 a3)
{
  char *v3; // rbx
  __int64 v4; // rdi
  char *v7; // rcx
  char *result; // rax
  unsigned __int64 v9; // rbp

  v3 = (char *)*a1;
  v4 = a3;
  if ( a3 <= ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 2 )
  {
    v9 = ((_BYTE *)a1[1] - v3) >> 2;
    if ( a3 > v9 )
    {
      std::_Copy_memmove_n<int const *,int *>(a2, ((_BYTE *)a1[1] - v3) >> 2, *a1);
      v3 = (char *)a1[1];
      v7 = &a2[4 * v9];
      v4 -= v9;
      goto LABEL_4;
    }
  }
  else
  {
    std::vector<int>::_Clear_and_reserve_geometric(a1, a3);
    v3 = (char *)*a1;
  }
  v7 = a2;
LABEL_4:
  std::_Copy_memmove_n<int const *,int *>(v7, v4, v3);
  result = &v3[4 * v4];
  a1[1] = result;
  return result;
}
