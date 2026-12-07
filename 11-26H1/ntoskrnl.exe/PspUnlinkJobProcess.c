/*
 * XREFs of PspUnlinkJobProcess
 * Callers:
 *     PspEstablishJobHierarchy
 *     PspRemoveProcessFromJobChain
 * Callees:
 *     Feature_2564009272__private_IsEnabledDeviceUsageNoInline
 */

__int64 *__fastcall PspUnlinkJobProcess(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rbx
  __int64 *v5; // rcx
  _QWORD *i; // r8
  __int64 *result; // rax
  __int64 **v8; // rdx

  Feature_2564009272__private_IsEnabledDeviceUsageNoInline();
  v4 = (_QWORD *)(a1 + 1320);
  v5 = (__int64 *)(a2 + 856);
  for ( i = (_QWORD *)*v4; i != v4; i = (_QWORD *)*i )
  {
    if ( (__int64 *)i[2] == v5 )
    {
      i[2] = *(_QWORD *)(a2 + 864);
    }
  }
  result = (__int64 *)*v5;
  if ( *(__int64 **)(*v5 + 8) != v5 || (v8 = *(__int64 ***)(a2 + 864), *v8 != v5) )
  {
    __fastfail(3u);
  }
  *v8 = result;
  result[1] = (__int64)v8;
  return result;
}
