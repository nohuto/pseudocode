/*
 * XREFs of ntoskrnl_27
 * Callers:
 *     NtQueryLicenseValue
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PsGetCurrentServerSiloGlobals
 *     SLQueryLicenseValueInternal
 */

__int64 __fastcall ntoskrnl_27(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int *a5)
{
  _RTL_BALANCED_NODE *v5; // rdx
  __int64 v6; // rcx
  struct _KLOCK_ENTRIES *v7; // r8
  unsigned int v8; // r9d
  _RTL_BALANCED_NODE *v9; // r11

  v6 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 109);
  if ( qword_140FD7490 )
  {
    return guard_dispatch_icall_no_overrides(v6, v9, v5, v7, v8, a5);
  }
  else
  {
    return SLQueryLicenseValueInternal(v6, v9, v5, v7, v8, a5);
  }
}
