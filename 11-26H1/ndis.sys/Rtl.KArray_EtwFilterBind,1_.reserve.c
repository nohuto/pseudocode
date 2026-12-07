/*
 * XREFs of ?reserve@?$KArray@UEtwFilterBind@@$00@Rtl@@QEAA_N_K@Z
 * Callers:
 *     ?resize@?$KArray@UEtwFilterBind@@$00@Rtl@@QEAA_N_K@Z
 *     ndisEtwCaptureMiniportFilterList
 * Callees:
 *     ?RtlULongLongMult@@YAJ_K0PEA_K@Z
 *     memmove
 */

char __fastcall Rtl::KArray<EtwFilterBind,1>::reserve(unsigned int *a1, unsigned __int64 a2)
{
  unsigned int v2; // edi
  char result; // al
  PVOID PoolWithTag; // rax
  PVOID v6; // rsi
  void *v7; // rcx
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  if ( *a1 >= a2 )
  {
    return 1;
  }
  if ( a2 >= 0xFFFFFFFF )
  {
    return 0;
  }
  NumberOfBytes = 0LL;
  if ( (int)RtlULongLongMult(0x2CuLL, a2, &NumberOfBytes) < 0 )
  {
    return 0;
  }
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, NumberOfBytes, 'rrAK');
  v6 = PoolWithTag;
  if ( !PoolWithTag )
  {
    return 0;
  }
  memmove(PoolWithTag, *((const void **)a1 + 1), 44LL * a1[1]);
  v7 = (void *)*((_QWORD *)a1 + 1);
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 'rrAK');
  }
  *a1 = v2;
  result = 1;
  *((_QWORD *)a1 + 1) = v6;
  return result;
}
