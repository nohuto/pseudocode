/*
 * XREFs of HalpIommuCreateDeviceInternal
 * Callers:
 *     HalpIommuCreateDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpIommuCreateDeviceInternal(__int64 a1, __int64 a2, _QWORD *a3, ULONG_PTR **a4)
{
  ULONG_PTR *v5; // rdi
  unsigned int v6; // ebx
  __int64 result; // rax
  unsigned int v11; // ebx

  *a3 = 0LL;
  v5 = (ULONG_PTR *)HalpIommuList;
  v6 = 16 * (*(_BYTE *)(a2 + 408) & 1);
  *a4 = 0LL;
  result = 3221226021LL;
  while ( v5 != &HalpIommuList )
  {
    if ( v5[11] )
    {
      result = guard_dispatch_icall_no_overrides(v5[2], a1, v6, a2, a3, 0LL);
      if ( (int)result >= 0 )
      {
LABEL_11:
        *a4 = v5;
        return result;
      }
    }
    v5 = (ULONG_PTR *)*v5;
  }
  v5 = (ULONG_PTR *)HalpIommuList;
  v11 = v6 | 1;
  while ( v5 != &HalpIommuList )
  {
    if ( v5[11] )
    {
      result = guard_dispatch_icall_no_overrides(v5[2], a1, v11, a2, a3, 0LL);
      if ( (int)result >= 0 )
      {
        goto LABEL_11;
      }
    }
    v5 = (ULONG_PTR *)*v5;
  }
  return result;
}
