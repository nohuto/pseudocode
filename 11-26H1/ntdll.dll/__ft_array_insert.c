/*
 * XREFs of __ft_array_insert
 * Callers:
 *     __ft_marker_array_record_impression
 *     __ft_marker_array_set_flags
 *     RtlGetFeatureToggleConfiguration
 * Callees:
 *     memmove
 *     RtlAllocateHeap_0
 *     RtlpSysVolFree
 */

PVOID __fastcall _ft_array_insert(const void **a1, __int64 *a2, __int64 *a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbx
  __int64 v7; // rax
  __int64 v11; // rbp
  PVOID result; // rax
  PVOID v13; // r14
  char *v14; // rdi

  v5 = *a2;
  v7 = *a3;
  if ( *a2 < *a3 )
  {
LABEL_8:
    v14 = (char *)*a1 + a5 * a4;
    if ( a5 < v5 )
    {
      memmove(&v14[a4], v14, a4 * (v5 - a5));
    }
    result = v14;
    *a2 = v5 + 1;
    return result;
  }
  v11 = 2 * v7;
  if ( v7 <= 0 )
  {
    v11 = 20LL;
  }
  result = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, a4 * v11);
  v13 = result;
  if ( result )
  {
    if ( *a1 )
    {
      memmove(result, *a1, a4 * v5);
      RtlpSysVolFree((PVOID)*a1);
    }
    *a1 = v13;
    *a3 = v11;
    goto LABEL_8;
  }
  return result;
}
