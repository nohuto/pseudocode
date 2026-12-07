/*
 * XREFs of ApiSetEditionxxxBroadcastSPIChange
 * Callers:
 *     xxxSystemParametersInfo
 * Callees:
 *     _guard_dispatch_icall
 *     EditionxxxBroadcastSPIChange
 */

__int64 (__fastcall *__fastcall ApiSetEditionxxxBroadcastSPIChange(__int64 a1))(_QWORD, _QWORD, _QWORD)
{
  unsigned int v1; // ebx
  __int64 v2; // rdx
  __int64 (*v3)(void); // rax
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD); // rax

  v1 = a1;
  v2 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48);
  v3 = *(__int64 (**)(void))(v2 + 2840);
  if ( !v3 )
  {
    return EditionxxxBroadcastSPIChange(v1, v2, 1u);
  }
  result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))v3();
  if ( (int)result >= 0 )
  {
    return EditionxxxBroadcastSPIChange(v1, v2, 1u);
  }
  return result;
}
