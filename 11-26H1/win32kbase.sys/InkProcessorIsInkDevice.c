/*
 * XREFs of InkProcessorIsInkDevice
 * Callers:
 *     ApiSetInkProcessorIsInkDevice
 *     RIMAllocateHidDesc
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall InkProcessorIsInkDevice(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3))(_QWORD, _QWORD, __int64, _QWORD)
{
  unsigned __int16 v5; // si
  __int64 (__fastcall *result)(_QWORD, _QWORD, __int64, _QWORD); // rax

  v5 = a1;
  result = *(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48)
                                                                     + 4240LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD))result(v5, a2, a3, 0LL);
  }
  return result;
}
