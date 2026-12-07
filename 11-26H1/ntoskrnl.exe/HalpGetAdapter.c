/*
 * XREFs of HalpGetAdapter
 * Callers:
 *     HalGetAdapter
 *     HaliGetDmaAdapter
 * Callees:
 *     ext_ms_win_ntos_tm_l1_1_0_TmIsKTMCommitCoordinator
 *     HalGetAdapterV2
 *     HalGetAdapterV3
 *     HalpAreDriversDmarCompatible
 */

_QWORD *__fastcall HalpGetAdapter(__int64 a1, struct _DEVICE_OBJECT *a2, int *a3)
{
  ULONG v3; // ebx
  char v4; // bp
  _QWORD *result; // rax
  unsigned int v9; // ecx

  v3 = 0;
  *a3 = 0;
  v4 = *(_BYTE *)(a1 + 10);
  if ( a2 )
  {
    if ( HalpAreDriversDmarCompatible(a2) )
    {
      v3 = 3;
    }
    else if ( ext_ms_win_ntos_tm_l1_1_0_TmIsKTMCommitCoordinator() )
    {
      v3 = 2;
    }
  }
  if ( (v4 & 4) != 0 && v3 != 3 )
  {
    return 0LL;
  }
  v9 = *(_DWORD *)a1;
  if ( *(_DWORD *)a1 > 2u )
  {
    if ( v9 == 3 )
    {
      return HalGetAdapterV3(a1, (struct _NAMED_PIPE_CREATE_PARAMETERS *)a2, v3, a3);
    }
  }
  else if ( !v3 )
  {
    return (_QWORD *)HalGetAdapterV2(a1, a2, a3);
  }
  result = 0LL;
  if ( v9 <= 2 && *(_BYTE *)(a1 + 4) && v3 )
  {
    return HalGetAdapterV3(a1, (struct _NAMED_PIPE_CREATE_PARAMETERS *)a2, v3, a3);
  }
  return result;
}
