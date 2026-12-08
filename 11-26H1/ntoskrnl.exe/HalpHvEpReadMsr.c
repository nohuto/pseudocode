/*
 * XREFs of HalpHvEpReadMsr
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpHvLpReadMcaStatusMsr
 */

unsigned __int64 __fastcall HalpHvEpReadMsr(__int64 a1, unsigned int a2, _QWORD *a3)
{
  unsigned __int64 result; // rax
  unsigned int v4; // ebx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = a2;
  v5 = 0LL;
  if ( (a1 & 0x100000000LL) != 0 )
  {
    return __readmsr(a2);
  }
  v4 = a1 & 0x7FFFFFFF;
  if ( !a3 || !HalpHvLpReadMcaStatusMsr(v4, a2, a3, &v5) )
  {
    result = qword_140FBC2F8;
    if ( !qword_140FBC2F8 )
    {
      return result;
    }
    guard_dispatch_icall_no_overrides(v4, 1LL, &v6, &v5);
  }
  return v5;
}
