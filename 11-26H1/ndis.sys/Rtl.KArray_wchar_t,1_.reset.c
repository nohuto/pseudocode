/*
 * XREFs of ?reset@?$KArray@_W$00@Rtl@@AEAAXXZ
 * Callers:
 *     ndisEtwCaptureMiniportEventLog
 *     ndisEtwCaptureMiniportFilterList
 *     ndisEtwCaptureMiniportMatchingHardwareId
 *     ndisEtwCaptureMiniportProtocolList
 * Callees:
 *     <none>
 */

__int64 __fastcall Rtl::KArray<wchar_t,1>::reset(_QWORD *a1)
{
  void *v2; // rcx
  __int64 result; // rax

  v2 = (void *)a1[1];
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'rrAK');
    result = 0LL;
    a1[1] = 0LL;
    *a1 = 0LL;
  }
  return result;
}
