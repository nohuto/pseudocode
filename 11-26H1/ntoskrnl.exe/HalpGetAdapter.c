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

_QWORD *__fastcall HalpGetAdapter(PDEVICE_DESCRIPTION a1, struct _DEVICE_OBJECT *a2, int *a3)
{
  ULONG v3; // ebx
  unsigned __int8 Reserved1; // bp
  _QWORD *result; // rax
  unsigned int Version; // ecx

  v3 = 0;
  *a3 = 0;
  Reserved1 = a1->Reserved1;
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
  if ( (Reserved1 & 4) != 0 && v3 != 3 )
  {
    return 0LL;
  }
  Version = a1->Version;
  if ( a1->Version > 2 )
  {
    if ( Version == 3 )
    {
      return HalGetAdapterV3((__int64)a1, (struct _NAMED_PIPE_CREATE_PARAMETERS *)a2, v3, a3);
    }
  }
  else if ( !v3 )
  {
    return (_QWORD *)HalGetAdapterV2((__int64)a1, a2, a3);
  }
  result = 0LL;
  if ( Version <= 2 && a1->Master && v3 )
  {
    return HalGetAdapterV3((__int64)a1, (struct _NAMED_PIPE_CREATE_PARAMETERS *)a2, v3, a3);
  }
  return result;
}
