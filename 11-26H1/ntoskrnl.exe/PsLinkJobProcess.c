/*
 * XREFs of PsLinkJobProcess
 * Callers:
 *     MmLinkJobProcess
 * Callees:
 *     Feature_2564009272__private_IsEnabledDeviceUsageNoInline
 */

_QWORD *__fastcall PsLinkJobProcess(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rcx
  _QWORD *result; // rax

  Feature_2564009272__private_IsEnabledDeviceUsageNoInline();
  v4 = *(_QWORD **)(a1 + 48);
  if ( *v4 != a1 + 40 )
  {
    __fastfail(3u);
  }
  result = a2 + 107;
  a2[108] = v4;
  a2[107] = a1 + 40;
  *v4 = a2 + 107;
  *(_QWORD *)(a1 + 48) = a2 + 107;
  a2[84] = a1;
  return result;
}
