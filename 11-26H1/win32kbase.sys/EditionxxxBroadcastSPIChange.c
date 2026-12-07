/*
 * XREFs of EditionxxxBroadcastSPIChange
 * Callers:
 *     ApiSetEditionxxxBroadcastSPIChange
 *     UnpackMouseSettings
 *     UnpackPenSettings
 *     UnpackTouchpadSettings
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall EditionxxxBroadcastSPIChange(
        __int64 a1,
        __int64 a2,
        unsigned int a3))(_QWORD, _QWORD, _QWORD)
{
  unsigned int v4; // edi
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD); // rax

  v4 = a1;
  result = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 2848LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))result(v4, 0LL, a3);
  }
  return result;
}
