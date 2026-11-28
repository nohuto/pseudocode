/*
 * XREFs of PciD3ColdSupportInterface_Reference @ 0x14001C3B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

__int64 (__fastcall *__fastcall PciD3ColdSupportInterface_Reference(__int64 a1))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  result = *(__int64 (__fastcall **)(_QWORD))(a1 + 1576);
  if ( result )
    result = (__int64 (__fastcall *)(_QWORD))result(*(_QWORD *)(a1 + 1568));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 1784));
  return result;
}
